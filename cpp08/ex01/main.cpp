#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

#include "Span.hpp"

static void basicDemo()
{
    Span sample(5);
    sample.addNumber(6);
    sample.addNumber(3);
    sample.addNumber(17);
    sample.addNumber(9);
    sample.addNumber(11);

    std::cout << "[Basic] shortest span: " << sample.shortestSpan() << '\n';
    std::cout << "[Basic] longest  span: " << sample.longestSpan() << '\n';
}

static void exceptionDemo()
{
    Span small(2);
    try
    {
        small.shortestSpan();
    }
    catch (const std::exception &e)
    {
        std::cout << "[Exceptions] shortestSpan on empty: " << e.what() << '\n';
    }

    small.addNumber(42);
    try
    {
        small.longestSpan();
    }
    catch (const std::exception &e)
    {
        std::cout << "[Exceptions] longestSpan with one element: " << e.what() << '\n';
    }

    small.addNumber(84);
    try
    {
        small.addNumber(168);
    }
    catch (const std::exception &e)
    {
        std::cout << "[Exceptions] addNumber overflow: " << e.what() << '\n';
    }
}

static void rangeDemo()
{
    std::vector<int> values;
    values.push_back(5);
    values.push_back(10);
    values.push_back(15);
    values.push_back(20);
    values.push_back(25);

    Span ranged(10);
    ranged.addRange(values.begin(), values.end());
    ranged.addNumber(-5);
    ranged.addNumber(100);

    std::cout << "[Range] stored " << ranged.size() << '/' << ranged.capacity() << " values\n";
    std::cout << "[Range] shortest span: " << ranged.shortestSpan() << '\n';
    std::cout << "[Range] longest  span: " << ranged.longestSpan() << '\n';
}

static void largeDatasetDemo()
{
    const unsigned int sampleSize = 20000;
    Span large(sampleSize);

    std::vector<int> data;
    data.reserve(sampleSize);
    for (unsigned int i = 0; i < sampleSize; ++i)
        data.push_back(std::rand());

    large.addRange(data.begin(), data.end());

    // Thousands of values ensure we cover heavy scenarios.
    std::cout << "[Large] inserted " << large.size() << " numbers" << '\n';
    std::cout << "[Large] shortest span: " << large.shortestSpan() << '\n';
    std::cout << "[Large] longest  span: " << large.longestSpan() << '\n';
}

int main()
{
    std::srand(static_cast<unsigned int>(std::time(NULL)));

    try
    {
        basicDemo();
        exceptionDemo();
        rangeDemo();
        largeDatasetDemo();
    }
    catch (const std::exception &e)
    {
        std::cerr << "Unexpected failure: " << e.what() << '\n';
        return 1;
    }

    return 0;
}
