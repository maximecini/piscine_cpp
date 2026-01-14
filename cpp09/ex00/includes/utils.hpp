/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 15:10:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/26 19:08:38 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HPP
# define UTILS_HPP

# include <string>
# include <stdexcept>
# include <iostream>
# include "common.hpp"
# include "Fixed.hpp"

bool validateDate(const string &date, string &errorMessage);
bool validateBitcoinValue(float value, string &errorMessage);
bool validateBitcoinValueDb(float value, string &errorMessage);
template <typename T, typename Validator>
bool valideData(const T &value, Validator validator)
{
    string errorMessage;

    if (!validator(value, errorMessage))
    {
        std::cerr << errorMessage << std::endl;
        return false;
    }
    return true;
}

#endif
