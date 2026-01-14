/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   common.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 00:00:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/11/28 15:01:38 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMMON_HPP
# define COMMON_HPP

# include "Fixed.hpp"
# include <cstdlib>
# include <fstream>
# include <map>
# include <sstream>
# include <string>
# include <vector>

typedef std::string string;
typedef std::map<string, Fixed> map_fixed;
typedef map_fixed::const_iterator map_fixed_const_iterator;
typedef std::string::const_iterator string_const_iterator;
typedef std::ifstream ifstream;
typedef std::stringstream stringstream;
typedef std::vector<std::pair<string, float> > exchange_entries;

#endif
