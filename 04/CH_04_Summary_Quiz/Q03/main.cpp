#include <iomanip>
#include <iostream>

double getInitHeight()
{
    // std::cout << std::setprecision(2);
    std::cout << "Input the height of the tower (meters) as a float: ";
    double h0{};
    std::cin >> h0;
    h0 = static_cast<double>(h0);

    return h0;
}

double calcDistFallen(double h0, double t)
{
    // Calculate distance fallen after time t (seconds):
    double g{ 9.8 }; // gravity, m/s2
    double d{ g * (t*t) / 2.0 }; // distance fallen, m

    // Cap distance fallen at height of tower:
    if (d > h0)
    {
        return h0;
    }

    // Otherwise, return the current distance fallen:
    return d;
}

void showHeightAtTime(double h0, double t)
{
    double ht = h0 - calcDistFallen(h0, t);
    if (ht > 0)
    {
        std::cout << "At " << t << " seconds, the ball is at height: " << ht << " meters\n";
    }
    else
    {
        std::cout << "At " << t << " seconds, the ball on the ground.\n";
    }
    return;
}

int main()
{
    double h0{ getInitHeight() };

    // Show the height at the given times:
    showHeightAtTime(h0, 0.0);
    showHeightAtTime(h0, 1.0);
    showHeightAtTime(h0, 2.0);
    showHeightAtTime(h0, 3.0);
    showHeightAtTime(h0, 4.0);
    showHeightAtTime(h0, 5.0);

    return 0;
}
