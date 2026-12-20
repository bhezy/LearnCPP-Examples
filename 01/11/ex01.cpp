#include <iostream>

using namespace std;

int main()
{
    cout << "Enter an integer : ";

    int x{};
    cin >> x;

    cout << "Program received : " << x << "\n";

    // Use an expression to multiply num by 2 at
    // the point at which we are going to print it.
    cout << "2 times the input: " << 2 * x << "\n";

    return 0;
}
