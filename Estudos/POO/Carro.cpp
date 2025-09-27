#include "Carro.hpp"
#include <iostream>

Carro::Carro(std::string n, std::string c) : _Name(n), _Color(c), _Speed(0){
}

std::string Carro::getName() const {
	return _Name;
}

void Carro::changeColor(const std::string &newColor) {
	_Color = newColor;
}

std::string Carro::getColor() {
	return _Color;
}

int	Carro::getSpeed() const {
	return _Speed;
}
void Carro::acelerar(int value){
	_Speed += value;
	std::cout << _Name << " " << _Color << std::endl;
	std::cout << "Speed up to " << _Speed << " km/h" << std::endl;
}
void Carro::frear(int value){
	_Speed -= value;
	if (_Speed < 0)
		_Speed = 0;
	std::cout << _Name << " " << _Color << std::endl;
	std::cout << "Slowing down to " << _Speed << " km/h" << std::endl;

}
