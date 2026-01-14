#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <set>
#include <string>

#include "easyfind.hpp"

template <typename Container>
void fillSequence(Container &container)
{
    for (int value = 0; value < 10; ++value)
        container.push_back(value * 3);
}

template <typename Container>
void probe(const std::string &label, Container &container, int value)
{
    std::cout << '[' << label << "] searching " << value << ": ";
    try
    {
        typename Container::iterator found = easyfind(container, value);
        std::cout << "found -> " << *found << '\n';
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << '\n';
    }
}

template <typename Container>
void probeConst(const std::string &label, const Container &container, int value)
{
    std::cout << '[' << label << " (const)] searching " << value << ": ";
    try
    {
        typename Container::const_iterator found = easyfind(container, value);
        std::cout << "found -> " << *found << '\n';
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << '\n';
    }
}

int main()
{
    std::vector<int> vec;
    vec.reserve(10);
    for (int i = 0; i < 10; ++i)
        vec.push_back(i * 5);

    std::list<int> lst;
    fillSequence(lst);

    std::deque<int> deq;
    fillSequence(deq);

    std::set<int> unique;
    for (int value = 0; value < 10; ++value)
        unique.insert(value * 4);

    probe("vector", vec, 25);
    probe("vector", vec, 7);
    probe("list", lst, 9);
    probe("deque", deq, 27);
    probeConst("set", unique, 21);

    const std::vector<int> constVec(vec);
    probeConst("vector", constVec, 0);
    probeConst("vector", constVec, 42);

    return 0;
}
