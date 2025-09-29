#include "Carro.hpp"
#include "Utils.hpp"
#include <iostream>

int main()
{
	// criando o primeiro carro
	Carro c1("Ferrari");					// c1 e c2 sao os objetos da classe
	c1.changeColor("Vermelha");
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

	std::cout << "O veiculo mais lento foi ";
	if (c1.getSpeed() < c2.getSpeed())
	{
		std::cout << c1.getName() << " ";
		std::cout << c1.getColor() << std::endl;
	}
	else
	{
		std::cout << c2.getName() << " ";
		std::cout << c2.getColor() << std::endl;
	}

	std::cout << std::endl;

	// Classe* ponteiro = new Classe(parâmetros);

	// criando novos carros (usando new - tenho uma funcao newcar)
	Carro *c3 = newcar("Fuscao");		// c3, c4 e c5 nao sao objetos da classe como c1 e c2
	Carro *c4 = newcar("Citroin");		// eles sao ponteiros que apontam para o endereco de
	Carro *c5 = newcar("Fiat");			// memoria onde esta o objeto
	c3->acelerar(55);
	c4->acelerar(20);					// e por serem ponteiros acessamos os membros com "->""
	c5->changeColor("Preto");			// c3->acelerar(55)

	// Vamos imprimir
	std::cout << c3->getName() << " " << c3->getColor();
	std::cout << " velocidade de " << c3->getSpeed() << std::endl;
	std::cout << c4->getName() << " " << c4->getColor();
	std::cout << " velocidade de " << c4->getSpeed() << std::endl;
	std::cout << c5->getName() << " " << c5->getColor();
	std::cout << " velocidade de " << c5->getSpeed() << std::endl;

	delete c3;			// a compilacao aceita delete c3, c4, c5;
	delete c4;			// mas so libera a memoria de c3
	delete c5;			// da leak em c4 e c5 - tem que ser um em cada linha
}
/*
	Minha maior consideracao com o GPT era como essas informacoes eram estruturadas
	Nao eh banco de dados nem lista encadeada, entao
	Como eu faco para imprimir todos os objetos do tipo "Carro"?

	Tem que ser um arranjo manual e a sugestao que ele deu de std::vector com
	emplace_back que nao eh contemplado no c++98

	oh well, fiamos por aqui, por enquanto
*/
/*
Ponteiros para funcoes globais

void hello() {
    std::cout << "Hello\n";
}

int main() {
    void (*f)() = &hello; // ponteiro para função global
    f(); // chama direto
}

Ponteiros para metodos de classe
class Harl {
public:
    void debug() {
        std::cout << "Debugging...\n";
    }
};

int main() {
    Harl harl;

    void (Harl::*f)() = &Harl::debug; // ponteiro para método
    (harl.*f)();   // precisa do objeto
    ( (&harl)->*f )(); // ou via ponteiro de objeto
}

 */
