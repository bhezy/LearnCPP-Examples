This is based on resolving and following:

https://www.learncpp.com/

## Build and run in VS Code (macOS or WSL)

Open the repository root in VS Code. On Windows, open it in a **WSL window** so the build and debugger run inside Linux. Make sure `clang++` is on `PATH` and supports `-std=c++23`.

- **Build one exercise:** Open its `.cpp` file and run **Tasks: Run Build Task** (`Ctrl+Shift+B` on Windows/Linux, `Cmd+Shift+B` on macOS). The default [build task](.vscode/tasks.json) compiles only the active file and writes the executable next to it. It does not run the program.
- **Build a multi-file lesson:** Run **Tasks: Run Task** and select **C/C++: clang++ build multi-file lesson**. Use this only when the `.cpp` files in the active directory form one program. For example, the [chapter 4 quiz exercise](04/CH_04_Summary_Quiz/Q02/main.cpp) and its [solution](04/CH_04_Summary_Quiz/Q02/soln.cpp) each define `main` and must be built separately.
- **Run or debug:** To run the executable directly, open a terminal in the exercise directory and enter `./main` (or use the active file’s name without `.cpp`). To build and debug the active file, install CodeLLDB in the current VS Code environment, select **C++ Debug (CodeLLDB)** from the [launch configurations](.vscode/launch.json), and press `F5`.

VS Code reuses the task terminal, so an earlier linker error can remain visible after a later successful build. Check the most recent command: for an exercise such as `main.cpp`, it should compile `./main.cpp`, not `./*.cpp`.
