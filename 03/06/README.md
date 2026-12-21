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

# 3.8 - Using an integrated debugger: Watching variables
* Can hover over variables to see their value and some other useful info too
* See the Watch window when in debug mode! (in VS Code)
* Can make the program pause when a Watched variable changes!
* Can evaluate expressions in Watch window

# 3.9 - Using an integrated debugger: The call stack
* Calls accumulate
* In VS Code, see the call stack window when in debug mode
