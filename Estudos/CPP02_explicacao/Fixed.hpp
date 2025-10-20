#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

/*
 * A classe Fixed implementa números em ponto fixo com 8 bits de parte fracionária.
 * Ela permite representar valores decimais com precisão limitada e realizar
 * operações aritméticas, comparações e conversões entre int e float.
 */
class Fixed
{
	public:
		Fixed();
		~Fixed();
		Fixed(const int intValue);
		Fixed(const float floatValue);
		Fixed(const Fixed &other);
		Fixed& operator=(const Fixed &rhs);

		/* **********************
		 * FUNÇÕES DE INSTÂNCIA *
		 * **********************/
		int getRawBits(void) const;
		void setRawBits(int const raw);

		float toFloat(void) const;
		int toInt(void) const;

		Fixed abs() const;

		/* ***************************
		 * FUNÇÕES ESTÁTICAS MIN/MAX *
		 * ***************************/
		static Fixed& min(Fixed &a, Fixed &b);
		static const Fixed& min(const Fixed &a, const Fixed &b);
		static Fixed& max(Fixed &a, Fixed &b);
		static const Fixed& max(const Fixed &a, const Fixed &b);

		/* *******************************
		 * OPERADORES DE COMPARAÇÃO (<>) *
		 * *******************************/
		bool operator>(const Fixed &other) const;
		bool operator<(const Fixed &other) const;
		bool operator>=(const Fixed &other) const;
		bool operator<=(const Fixed &other) const;
		bool operator==(const Fixed &other) const;
		bool operator!=(const Fixed &other) const;

		/* *********************************
		 * OPERADORES ARITMÉTICOS (+ - * / *
		 * *********************************/
		Fixed operator+(const Fixed &other) const;
		Fixed operator-(const Fixed &other) const;
		Fixed operator*(const Fixed &other) const;
		Fixed operator/(const Fixed &other) const;

		/* *************************************
		 * OPERADORES DE INCREMENTO/DECREMENTO *
		 * *************************************/
		Fixed& operator++();     // Pré-incremento (++a)
		Fixed operator++(int);   // Pós-incremento (a++)
		Fixed& operator--();     // Pré-decremento (--a)
		Fixed operator--(int);   // Pós-decremento (a--)

	private:
		int fixedPointValue;
		static const int fractionalBits;
};

/* **************************************************
 * OPERADOR DE INSERÇÃO DE SAÍDA (std::ostream <<)  *
 * Permite imprimir diretamente objetos do tipo Fixed
 * Convertendo-os para float antes de enviar ao stream.
 ***************************************************/

std::ostream& operator<<(std::ostream &out, const Fixed &fixed);

#endif
