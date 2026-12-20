#include <iostream>

using namespace std;

int main()
{
    // Request user inputs:
    cout << "Enter and integer: ";
    int x{};
    cin >> x;

    cout << "Enter another integer: ";
    int y{};
    cin >> y;

    // Print the operations and outcomes to screen:
    cout << x << " + " << y
         << " is " << x + y << ".\n";
    
    cout << x << " - " << y
         << " is " << x - y << ".\n";
    
    return 0;
}
