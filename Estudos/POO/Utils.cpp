#include "Utils.hpp"

Carro *newcar(const std::string &_Name ) {
	return new Carro(_Name);
}
