#include "receipt_funcs.h"
#include <iostream>

int main()
{ // Пользователь вводит цену товара, количество, скидку в процентах и налог в процентах. Программа выводит стоимость на каждом шаге

    printLine("Receipt");

    double price{readNumber("Enter item price: ")}; // readNumber читает число(имя функции должно говорить о том, что она делает)
    double quantity{readNumber("Enter quantity: ")};
    double discount{readNumber("Enter discount(%): ")};
    double tax{readNumber("Enter tax(%): ")};

    double finalPrice{calcFinalPrice(price, quantity, discount, tax)};

    std::cout << "Subtotal: " << calcSubtotal(price, quantity) << '\n';
    std::cout << "After discount: " << applyDiscount(calcSubtotal(price, quantity), discount) << '\n';
    std::cout << "After tax: " << applyTax(applyDiscount(calcSubtotal(price, quantity), discount), tax) << '\n';
    std::cout << "Final price: " << finalPrice << '\n';

    printLine("Thank you");

    return 0;
}
