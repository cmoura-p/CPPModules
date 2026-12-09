/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@students.42porto.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 23:21:33 by cmoura-p          #+#    #+#             */
/*   Updated: 2025/09/06 11:08:53 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef UTILS_HPP
#define UTILS_HPP

#include <string>
#include <csignal>
#include <cstdlib>
#include <iostream>

void		handle_sigquit(int);
int			safeAtoi(const std::string& s, bool &ok);
void		EOFexit();
std::string formatField(const std::string& field);

#endif
