#include <cctype>
#include <iostream>
#include <string>

#include "iter.hpp"

template <typename T>
void printValue(const T &value)
{
    std::cout << value << ' ';
}

void increment(int &value)
{
    ++value;
}

struct ToUpper
{
    void operator()(char &c) const
    {
        c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    }
};

int main()
{
    int numbers[] = {0, 1, 2, 3, 4};
    std::cout << "Original ints: ";
    iter(numbers, 5, printValue<int>);
    std::cout << '\n';

    iter(numbers, 5, increment);
    std::cout << "Incremented ints: ";
    iter(numbers, 5, printValue<int>);
    std::cout << "\n\n";

    const std::string words[] = {"template", "iter", "rocks"};
    std::cout << "Words: ";
    iter(words, 3, printValue<std::string>);
    std::cout << "\n\n";

    char letters[] = {'a', 'b', 'c', 'd', 0};
    std::cout << "Before upper: " << letters << '\n';
    iter(letters, 4, ToUpper());
    std::cout << "After upper:  " << letters << '\n';

    return 0;
}
