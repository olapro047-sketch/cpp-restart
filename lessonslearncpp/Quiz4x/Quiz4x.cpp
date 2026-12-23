#include <iostream>
// Если введенное число является простым (2, 3, 5 или 7), выведите сообщение «The digit is prime».
// В противном случае выведите сообщение «The digit is not prime».

int main()
{
    std::cout << "Enter a number from 0 to 9: ";
    int x{};
    std::cin >> x;

    // Using the logical "OR" (||) operator for comparison
    // if user entered 2 or 3 or 5 or 7 the digit is prime
    if (x == 2 || x == 3 || x == 5 || x == 7)
        std::cout << "The digit is prime\n";
    else
        std::cout << "The digit is not prime\n";

    return 0;
}