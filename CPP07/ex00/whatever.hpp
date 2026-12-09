/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmoura-p <cmoura-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 00:40:28 by cmoura-p          #+#    #+#             */
/*   Updated: 2026/04/13 15:26:19 by cmoura-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template <typename T>
T max(const T &a, const T &b) {
	return (a > b ? a : b);
}

template <typename T>
T min(const T &a, const T &b) {
	return (a < b ? a : b);
}

template <typename T>
T dif(const T &a, const T &b) {
	return (a != b ? "YES" : "NO");
}

template <typename T>
void swap(T &a, T &b) {
	T temp = a;
	a = b;
	b = temp;
}

#endif
