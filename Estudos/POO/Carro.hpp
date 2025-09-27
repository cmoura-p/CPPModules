#ifndef CARRO_HPP
#define CARRO_HPP

#include <string>

class Carro
{
	private:
		std::string _Name;
		std::string _Color;
		int _Speed;

	public:
		Carro(std::string n, std::string c = "prata");	//Construtor

		void changeColor(const std::string &newColor);	//Metodos
		std::string getColor();
		std::string getName() const;
		int	getSpeed() const;
		void acelerar(int value);
		void frear(int value);
};

#endif
