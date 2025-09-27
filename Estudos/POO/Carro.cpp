#include "Carro.hpp"
#include <iostream>

Carro::Carro(std::string n) : _Name(n), _Speed(0){
}

std::string Carro::getName() const {
	return _Name;
}

int	Carro::getSpeed() const {
	return _Speed;
}
void Carro::acelerar(int value){
	_Speed += value;
	std::cout << "Speed up to " << _Speed << " km/h" << std::endl;
}
void Carro::frear(int value){
	_Speed -= value;
	if (_Speed < 0)
		_Speed = 0;
	std::cout << "Slowing down to " << _Speed << " km/h" << std::endl;

}
