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



---

### ✅ Project Structure Overview

```
TaskScheduler/
├── src/
│   └── main.cpp
├── include/
│   └── ThreadPool.h
├── .vscode/
│   ├── tasks.json
│   └── launch.json
```

---

### 📁 Root Folder — `TaskScheduler/`

This is your **project root**. Everything related to your project lives here. Later it might include files like:

* `README.md` — explain how to build and run
* `Makefile` or `CMakeLists.txt` — build system
* `build/` — compiled binaries
* `tests/` — test files

---

### 📁 `src/` Folder

This contains all your **.cpp implementation files**, which hold executable code.

#### `main.cpp`

This is the **entry point of your program** — where execution begins.
You use `main.cpp` to **run and test the ThreadPool**. Eventually, you'll write code like:

```cpp
#include "ThreadPool.h"

int main() {
    ThreadPool pool(4); // Create 4 worker threads
    pool.enqueue([] { std::cout << "Hello from pool\n"; });
    return 0;
}
```

Role:
✅ Runs your application
✅ Calls your thread pool
✅ Good place for demos/tests

---

### 📁 `include/` Folder

This folder contains your **header files (.h or .hpp)** — used to declare classes and functions.

#### `ThreadPool.h`

This file **declares the ThreadPool class** used for multithreading scheduling.

So `ThreadPool.h` tells the compiler:
✅ What functions exist
✅ What members the class has
✅ How to use the class (the interface)
❌ But NOT how functions work internally — that goes in `.cpp`

Example of content:

```cpp
class ThreadPool {
public:
    ThreadPool(int threads);
    void enqueue(...);
    ~ThreadPool();
};
```

---

### 📁 `.vscode/` Folder

This folder configures how **Visual Studio Code builds and debugs** your project.
It's not part of your logic, but makes development easier.

#### `tasks.json`

Automates the **build step**.

This tells VS Code **how to compile your code**—so instead of typing long `g++` commands manually, you press **Ctrl + Shift + B**, and VS Code runs them for you.

Example:

```json
"command": "g++",
"args": ["-std=c++17", "-pthread", "src/*.cpp", "-o", "build/TaskScheduler"]
```

✅ Helps compile automatically
✅ Saves time

---

#### `launch.json`

Configures the **debugging environment**.

This enables you to:
✅ Set breakpoints
✅ Step line by line
✅ Inspect variables
✅ Debug like a pro

Example:

```json
"program": "${workspaceFolder}/build/TaskScheduler"
```

So hitting **F5** runs and debugs your program.

---

### ✅ Summary Table

| File           | Purpose                                               |
| -------------- | ----------------------------------------------------- |
| `main.cpp`     | Program starts here, used to test ThreadPool          |
| `ThreadPool.h` | Class declaration (API) – tells how to use ThreadPool |
| `tasks.json`   | Compile/build configuration for VS Code               |
| `launch.json`  | Debug configuration for VS Code                       |
| `src/`         | Source code (.cpp files) live here                    |
| `include/`     | Public headers (.h files) live here                   |
| `.vscode/`     | Editor settings for building/debugging                |

