#include <iostream>
#include <string>

#include "whatever.hpp"

template <typename T>
void printSwap(const T &a, const T &b)
{
    std::cout << "min(" << a << ", " << b << ") = " << ::min(a, b) << '\n';
    std::cout << "max(" << a << ", " << b << ") = " << ::max(a, b) << '\n';
}

int main()
{
    int x = 42;
    int y = 21;

    std::cout << "Before swap: x=" << x << ", y=" << y << '\n';
    swap(x, y);
    std::cout << "After swap:  x=" << x << ", y=" << y << '\n';
    printSwap(x, y);

    std::string first = "alpha";
    std::string second = "omega";

    std::cout << "\nBefore swap: first=" << first << ", second=" << second << '\n';
    swap(first, second);
    std::cout << "After swap:  first=" << first << ", second=" << second << '\n';
    printSwap(first, second);

    return 0;
}
