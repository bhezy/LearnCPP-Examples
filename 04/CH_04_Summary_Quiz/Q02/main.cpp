#include <iostream>
// #include <cstdint>
// #include <cstddef>


double getDouble()
{
    std::cout << "Enter a double value: ";
    double d{};
    std::cin >> d;
    return d;
}

void runCalc()
{
    // Get the doubles:
    double d1{ getDouble() };
    double d2{ getDouble() };

    // Get the operand:
    std::cout << "Enter +, -, *, or /: ";
    char op{};
    std::cin >> op;

    // If else to run operation and return value:
    double ans{};

    if (op == '+')
    {
        ans = d1 + d2;
    }
    else if (op == '-')
    {
        ans = d1 - d2;
    }
    else if (op == '*')
    {
        ans = d1 * d2;
    }
    else if (op == '/')
    {
        ans = d1 / d2;
    }
    else
    {
        return;
    }
    
    // Return output:
    std::cout << d1 << " " << op << " " << d2 << " is " << ans << "\n";

    // Returns if proper:
    return;
}

int main()
{
    runCalc();
    return 0;
}
