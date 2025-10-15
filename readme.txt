Multithreaded Task Scheduler (Mini OS Project)

Skills Covered: Threads, mutexes, condition variables, data structures, OOP design, performance tuning
Description:
Build a lightweight task scheduler that can queue and execute multiple tasks concurrently using a thread pool.

Implement your own ThreadPool class with a fixed number of worker threads.

Tasks can be lambdas or function pointers.

Add scheduling policies (e.g., FIFO, priority-based).

Optional: Track performance metrics like average task time or CPU utilization.

Relevance to AMD: Demonstrates OS-level understanding and multithreading — exactly what AMD’s software and driver teams value.

TaskScheduler/
├── src/
│   └── main.cpp
├── include/
│   └── ThreadPool.h
├── .vscode/
│   ├── tasks.json
│   └── launch.json
└── Makefile  (optional)