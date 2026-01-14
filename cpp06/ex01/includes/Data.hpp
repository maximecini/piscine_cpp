#ifndef DATA_HPP
#define DATA_HPP

#include <string>

struct Data
{
    int         id;
    std::string name;
    double      rating;

    Data() : id(0), name(""), rating(0.0) {}
    Data(int idValue, const std::string &nameValue, double ratingValue)
        : id(idValue), name(nameValue), rating(ratingValue) {}
};

#endif
