#ifndef RECEIPT_FUNCS_H
#define RECEIPT_FUNCS_H

void printLine(const char *text);
double readNumber(const char *prompt);
double calcSubtotal(double price, double quantity);
double applyDiscount(double subtotal, double discount);
double applyTax(double subtotal, double tax);
double calcFinalPrice(double price, double quantity, double discount, double tax);

#endif