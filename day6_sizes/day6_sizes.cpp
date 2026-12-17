#include <iostream>
// checking the sizes of types on this platform
int main()
{
    // The `sizeof` operator returns the size of a type in bytes.
    std::cout << "Size of char: " << sizeof(char) << '\n';
    std::cout << "Size of short: " << sizeof(short) << '\n';
    std::cout << "Size of int: " << sizeof(int) << '\n';
    std::cout << "Size of long: " << sizeof(long) << '\n';
    std::cout << "Size of long long: " << sizeof(long long) << '\n';
    std::cout << "Size of float: " << sizeof(float) << '\n';
    std::cout << "Size of double: " << sizeof(double) << '\n';
    std::cout << "Size of bool: " << sizeof(bool) << '\n';

    return 0;
}