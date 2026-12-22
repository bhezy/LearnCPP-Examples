#include <iostream>

// For Option 2:
int charAsInt(char c)
{
    return c;
}

// For Option 3:
int getInt(int c)
{
    return c;
}

int main()
{
    // Option 1 for implicit type conversion instead of explicit type conversion:
    /*
    std::cout << "Enter a single character: ";
    char ch {};
    std::cin >> ch;

    int ascii{ ch };
    std::cout << "You entered \'" << ch << "\', which has ASCII code " << ascii << ".\n";

    return 0;
    */

    // Option 2:
    /*
    std::cout << "Enter a single character: ";
    char ch {};
    std::cin >> ch;

    std::cout << "You entered \'" << ch << "\', which has ASCII code " << charAsInt(ch) << ".\n";

    return 0;
    */

    // Option 3:
    // /*
    std::cout << "Enter a single character: ";
    char ch {};
    std::cin >> ch;

    std::cout << "You entered \'" << ch << "\', which has ASCII code " << getInt(ch) << ".\n";

    return 0;
    // */
}
