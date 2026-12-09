#include <iostream>

double parallelR(double r1, double r2)
{
    return (r1 * r2) / (r1 + r2);
}

double dividerOut(double vin, double r1, double r2)
{
    return (vin * (r2 / (r1 + r2)));
}

double powerOn(double v, double r2)
{
    return (v * v) / r2;
}

int main()
{
    double r1 = 1000.0;
    double r2 = 3000.0;
    double vin = 8.0;
    std::cout << "Parallel: " << parallelR(r1, r2) << " Ohm\n";
    std::cout << "Vout: " << dividerOut(vin, r1, r2) << " V\n";
    std::cout << "P on R2: " << powerOn(dividerOut(vin, r1, r2), r2) << " W\n";
    return 0;
}
