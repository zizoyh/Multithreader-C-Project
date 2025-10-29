#pragma once
#include <vector>
#include <thread>
#include <queue>
#include <mutex>
#include <condition_variable>
#include <functional>
#include <future>
#include <type_traits>

class ThreadPool {
public:
    explicit ThreadPool(size_t numThreads);
    ~ThreadPool();

    // Submit any callable + args, get a future for its return value.
    template <class F, class... Args>
    auto enqueue(F&& f, Args&&... args)
        -> std::future<typename std::invoke_result<F, Args...>::type>;

    // (Optional) forbid copying; allow moving if you later need it
    ThreadPool(const ThreadPool&) = delete;
    ThreadPool& operator=(const ThreadPool&) = delete;

private:
    // worker threads
    std::vector<std::thread> workers_;

    // task queue (void() callables)
    std::queue<std::function<void()>> tasks_;

    // sync
    std::mutex queueMutex_;
    std::condition_variable cv_;
    bool stop_ = false;
};

// -------------------- Template implementation --------------------

template <class F, class... Args>
auto ThreadPool::enqueue(F&& f, Args&&... args)
    -> std::future<typename std::invoke_result<F, Args...>::type>
{
    using ReturnT = typename std::invoke_result<F, Args...>::type;

    auto taskPtr = std::make_shared<std::packaged_task<ReturnT()>>(
        std::bind(std::forward<F>(f), std::forward<Args>(args)...)
    );

    std::future<ReturnT> fut = taskPtr->get_future();
    {
        std::unique_lock<std::mutex> lock(queueMutex_);
        if (stop_) {
            throw std::runtime_error("enqueue on stopped ThreadPool");
        }
        tasks_.emplace([taskPtr]() { (*taskPtr)(); });
    }
    cv_.notify_one();
    return fut;
}
