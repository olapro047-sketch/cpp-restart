#include <iostream>

int main()
{
    std::cout << "Enter a single character: " << '\n';
    char ch;
    std::cin >> ch;
    std::cout << "You entered: '" << ch << "', which have ASCII code " << static_cast<int>(ch) << '\n';

    return 0;
}