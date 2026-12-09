/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replaceStream.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 19:25:15 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/28 18:09:54 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACESTREAM_HPP
#define REPLACESTREAM_HPP
#include <fstream>
#include <iostream>
#include <string>
#include <cstring>
#include <cerrno>

bool	replaceStream(std::ifstream &fileIn, const std::string &fileName, const std::string &s1, const std::string &s2);

#endif
