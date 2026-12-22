#include <iomanip>
#include <iostream>

// The isEqual function compares two floating-point numbers. We use this function to understand that comparing floating-point numbers using == is unreliable.
bool isEqual(double x, double y)
{
    return x == y;
}

int main()
{

    std::cout << " Enter a number: ";
    double x{};
    std::cin >> x;

    std::cout << " Enter another number: ";
    double y{};
    std::cin >> y;

    // The std::setprecision stream manipulator allows you to display more digits.
    std::cout << std::setprecision(17);
    std::cout << "x + y = " << x + y << "\n";

    std::cout << std::boolalpha; // print bools as true or false;

    std::cout << " Enter number for comparing numbers : ";
    double z{};
    std::cin >> z;

    std::cout << x + y << " == " << z << " " << isEqual(x + y, z) << '\n';

    // an example of division whose result cannot be stored exactly to demonstrate that the `float` type has lower precision than `double`
    std::cout << "1.0 / 3.0 = " << 1.0 / 3.0 << '\n';

    std::cout << std::setprecision(9);
    std::cout << "1.0f / 3.0f = " << 1.0f / 3.0f << '\n';

    return 0;
}