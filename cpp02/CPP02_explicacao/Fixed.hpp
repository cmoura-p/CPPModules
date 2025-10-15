#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream> // Necessário para std::ostream
#include <cmath>    // Necessário para roundf()

/*
 * A classe Fixed implementa números em ponto fixo com 8 bits de parte fracionária.
 * Ela permite representar valores decimais com precisão limitada e realizar
 * operações aritméticas, comparações e conversões entre int e float.
 */
class Fixed
{
	public:
		/* **************************
		 * CONSTRUTORES / DESTRUTOR *
		 * **************************/

		// Construtor padrão: inicializa o valor interno com zero
		Fixed();

		// Construtor com int: converte um inteiro para ponto fixo
		Fixed(const int fixedPointValue);

		// Construtor com float: converte um float para ponto fixo
		Fixed(const float fixedPointValue);

		// Construtor de cópia: copia o valor de outro objeto Fixed
		Fixed(const Fixed &copy);

		// Destrutor
		~Fixed();

		// Operador de atribuição
		Fixed& operator=(const Fixed &copy);

		/* **********************
		 * FUNÇÕES DE INSTÂNCIA *
		 * **********************/

		// Retorna o valor bruto armazenado internamente
		int getRawBits(void) const;

		// Define diretamente o valor bruto (sem conversão)
		void setRawBits(int const raw);

		// Converte o valor interno para float (com parte fracionária)
		float toFloat(void) const;

		// Converte o valor interno para int (descarta a parte fracionária)
		int toInt(void) const;

		// Retorna o valor absoluto do número (sem sinal)
		Fixed abs() const;

		/* ***************************
		 * FUNÇÕES ESTÁTICAS MIN/MAX *
		 * ***************************/

		// Retorna a menor entre duas referências (não const)
		static Fixed& min(Fixed &a, Fixed &b);

		// Retorna a menor entre duas referências constantes
		static const Fixed& min(const Fixed &a, const Fixed &b);

		// Retorna a maior entre duas referências (não const)
		static Fixed& max(Fixed &a, Fixed &b);

		// Retorna a maior entre duas referências constantes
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
		// Armazena o valor como inteiro em ponto fixo (parte fracionária embutida)
		int fixedPointValue;

		// Número de bits dedicados à parte fracionária
		static const int fractionalBits;
};

/* **************************************************
 * OPERADOR DE INSERÇÃO DE SAÍDA (std::ostream <<)  *
 * Permite imprimir diretamente objetos do tipo Fixed
 * Convertendo-os para float antes de enviar ao stream.
 ***************************************************/

std::ostream& operator<<(std::ostream &out, const Fixed &fixed);

#endif
