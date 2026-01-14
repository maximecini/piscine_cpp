#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>

class Span
{
public:
    explicit Span(unsigned int n);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    void addNumber(int value);

    template <typename InputIt>
    void addRange(InputIt first, InputIt last)
    {
        std::vector<int> buffer(first, last);
        if (_values.size() + buffer.size() > _capacity)
            throw std::overflow_error("Span is full");
        _values.insert(_values.end(), buffer.begin(), buffer.end());
    }

    unsigned int shortestSpan() const;
    unsigned int longestSpan() const;

    unsigned int size() const;
    unsigned int capacity() const;

private:
    unsigned int _capacity;
    std::vector<int> _values;
};

#endif
