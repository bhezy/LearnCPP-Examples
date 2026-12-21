# 3.6 - Using an integrated debugger: Stepping

Program state/state - information at a given step in the program execution.

## Debuggers:
e.g., gdb or turbo debugger

Always prefer an integrated debugger (i.e., no name, part of e.g. VS Code).

## Stepping
* Step into
    * VS Code: ...
* Step over
    * VS Code: F10
* Step out
    * VS Code: Shift+F11
* Step back
    * ... some programs have this, e.g., Visual Studio Enterprise Edition

# 3.7 - Using an integrated debugger: Running and breakpoints
## Run to
* Run to cursor
    * In VS Code, when already debugging, right click on a desired line and select "Run to Cursor"
* Continue
    * Continue command! F5 in VS Code
* Start
    * Starts from the beginning of a program, but must not already be in a debug session
    * In VS Code, F5 (maybe without stopAtEntry: true?)
* Breakpoints
    * A pausing point for a debug run, in VS Code, F9 on a selected line or by clicking to the left of the line number

## Set next statement
* Used to skip to a different line, without executing what is inbetween!
    * Right click on statement, and choose "Jump to cursor"
