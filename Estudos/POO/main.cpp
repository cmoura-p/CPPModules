#include "Carro.hpp"
#include "Utils.hpp"
#include <iostream>

int main()
{
	// criando o primeiro carro
	Carro c1("Ferrari");
	c1.acelerar(80);
	c1.frear(15);

	//imprimido os resultados
	std::cout << "Final speed of " << c1.getName() << " is ";
	std::cout << c1.getSpeed() << " Km/h" << std::endl;

	Carro c2("Mercedes");
	c2.acelerar(100);
	c2.frear(40);

	//imprimido os resultados
	std::cout << "Final speed of " << c2.getName() << " is ";
	std::cout << c2.getSpeed() << " Km/h" << std::endl;

	std::cout << "O veiculo mais rapido foi o ";
	if (c1.getSpeed() > c2.getSpeed())
		std::cout << c1.getName() << std::endl;
	else
		std::cout << c2.getName() << std::endl;

}
