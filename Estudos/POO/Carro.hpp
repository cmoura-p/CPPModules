#ifndef CARRO_HPP
#define CARRO_HPP

#include <string>

class Carro
{
	private:
		std::string _Name;
		int _Speed;

	public:
		Carro(std::string n);				//Construtor

		std::string getName() const;		//Metodos
		int	getSpeed() const;
		void acelerar(int value);
		void frear(int value);
};

#endif
