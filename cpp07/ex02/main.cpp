#include <iostream>
#include <string>

#include "Array.hpp"

template <typename T>
void dumpArray(const Array<T> &arr, const std::string &label)
{
    std::cout << label << " (size=" << arr.size() << ")" << '\n';
    for (std::size_t i = 0; i < arr.size(); ++i)
        std::cout << "  [" << i << "] = " << arr[i] << '\n';
}

int main()
{
    Array<int> ints(5);
    for (std::size_t i = 0; i < ints.size(); ++i)
        ints[i] = static_cast<int>(i * 2);
    dumpArray(ints, "ints");

    Array<std::string> words(3);
    words[0] = "Piscine";
    words[1] = "CPP";
    words[2] = "Module07";
    dumpArray(words, "words");

    Array<std::string> copy = words;
    copy[1] = "Templates";
    dumpArray(copy, "copy");
    dumpArray(words, "words (original)");

    try
    {
        std::cout << ints[10] << '\n';
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception: " << e.what() << '\n';
    }

    return 0;
}
