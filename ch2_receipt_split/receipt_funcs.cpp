#include <iostream>

void printLine(const char *text)
{
    std::cout << "=== " << text << " ===" << '\n';
}

double readNumber(const char *prompt)
{
    double value = 0.0;
    std::cout << prompt;
    std::cin >> value;
    return value;
}

double calcSubtotal(double price, double quantity)
{
    return price * quantity;
}

double applyDiscount(double subtotal, double discount)
{
    return subtotal - (subtotal * discount / 100);
}

double applyTax(double subtotal, double tax)
{
    return subtotal + (subtotal * tax / 100);
}

double calcFinalPrice(double price, double quantity, double discount, double tax)
{
    double calcPrice{calcSubtotal(price, quantity)};
    double calcAfterDiscount{applyDiscount(calcPrice, discount)};
    return applyTax(calcAfterDiscount, tax);
}