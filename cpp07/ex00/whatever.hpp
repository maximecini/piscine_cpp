#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template <typename T>
void swap(T &lhs, T &rhs)
{
    T tmp = lhs;
    lhs = rhs;
    rhs = tmp;
}

template <typename T>
const T &min(const T &lhs, const T &rhs)
{
    return (rhs < lhs) ? rhs : lhs;
}

template <typename T>
const T &max(const T &lhs, const T &rhs)
{
    return (lhs < rhs) ? rhs : lhs;
}

#endif  
