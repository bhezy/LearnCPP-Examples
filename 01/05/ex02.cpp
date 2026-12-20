#include <iostream>

using namespace std;

// Asks the user to enter three values and then print those values as a sentence.
int main()
{
    cout << "Enter three numbers: ";

    int a{};
    int b{};
    int c{};
    cin >> a >> b >> c;

    cout << "You entered " << a << ", " << b << ", and " << c << ".\n";

    return 0;
}
