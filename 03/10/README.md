# 3.10 - Finding issues before they become problems
* Refactoring
    * Breaking down a large function into multiple smaller functions
        * Best practice: < 5 line code, should be less than 1 screen length, ideally less than 10 lines
        * Goal is to maximize comprehension and maintainability, not to minimize function length!  Do not abandon best practices to save on lines
* Defensive programming
    * Error handling and such on way to prevent misuse
* Testing functions
    * Unit testing - small units of source code are tested to determine whether or not they are correct
* Constraints
    * e.g., non-negativity
* Shotgunning
    * Linters/static analysis tools
        * Tools to ID semantic issues in source code
        * e.g., compiler
