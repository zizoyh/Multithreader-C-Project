#include <iostream>
#include <thread>

void say_hello(int id) {
    std::cout << "Hello from thread " << id << std::endl;
}

int main() {
    std::thread t1(say_hello, 1);
    std::thread t2(say_hello, 2);

    t1.join();
    t2.join();

    std::cout << "Threads finished!" << std::endl;
    return 0;
}
