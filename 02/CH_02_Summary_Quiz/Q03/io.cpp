#include "io.h"
#include <iostream>

int readNumber()
{
    std::cout << "Insert an integer: ";
    int x;
    std::cin >> x;
    return x;
}

void writeAnswer(int x)
{
    std::cout << "The sum is: " << x << "\n";
}
