#include "Fixed.hpp"

// Inicializa a variável estática fractionalBits
// fractionalBits é o número de bits dedicados à parte fracionária
// Isso significa que o valor total é dividido em 2^fractionalBits partes
// Por exemplo, se fractionalBits = 8, o valor total é dividido em 256 partes
// Isso permite representar números decimais com precisão

const int Fixed::fractionalBits = 8;

/*
 * CONSTRUTORES, DESTRUTOR E OPERADOR DE ATRIBUIÇÃO
 *
 * Esta classe representa números em ponto fixo.
 * O valor é armazenado internamente como um inteiro (fixedPointValue),
 * e interpretado com uma quantidade fixa de bits reservados para a parte fracionária.
 */

// Construtor padrão
// Inicializa o valor em ponto fixo com 0
Fixed::Fixed() : fixedPointValue(0) {
	std::cout << "fractionalBits constante: " << Fixed::fractionalBits << std::endl;
	// O valor padrão é 0, o que significa que não há parte fracionária.
	// Isso é útil para inicializar objetos sem valores específicos.
	std::cout << "Construtor padrão chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
}

// Construtor com int
// Este construtor converte um valor inteiro para a representação de ponto fixo.
// '<< fractionalBits' desloca os bits do número inteiro para a esquerda,
// o que equivale a multiplicar por 2^fractionalBits (ou 256, se fractionalBits = 8).
// Isso posiciona o valor corretamente na escala de ponto fixo.
Fixed::Fixed(const int integerValue)
{
	std::cout << "fractionalBits constante: " << Fixed::fractionalBits << std::endl;
	std::cout << "Construtor com int chamado: integerValue = " << integerValue << std::endl;
	// Exemplo: se fractionalBits = 8, e fixedPointValue = 5,
	// o resultado será 5 << 8 = 1280 (ou seja, 5.0 em ponto fixo).
	// 0000 0000 0000 0000 0000 0000 0101 (5)
	// 0000 0000 0000 0000 0101 0000 0000 (5 << 8) = 1280
	// Movimentou os bits 8 vezes para a esquerda, o que equivale a multiplicar por 256.
	this->fixedPointValue = integerValue << fractionalBits;
	std::cout << "Valor em ponto fixo após conversão: fixedPointValue = " << this->fixedPointValue << std::endl;
}

// Construtor com float
// Converte um número em ponto flutuante para a representação de ponto fixo.
// '1 << fractionalBits' calcula o fator de escala (2^fractionalBits).
// Multiplicamos o float por esse fator para ajustar a casa decimal.
// Em seguida, usamos 'roundf' para arredondar o resultado para o inteiro mais próximo,
// assegurando maior precisão na conversão.
Fixed::Fixed(const float floatValue)
{
	std::cout << "fractionalBits constante: " << Fixed::fractionalBits << std::endl;
	std::cout << "Construtor com float chamado: floatValue = " << floatValue << std::endl;
	// Exemplo: se fractionalBits = 8, e fixedPointValue = 5.5,
	// o resultado será roundf(5.5 * 256) = 1408 (ou seja, 5.5 em ponto fixo).
	// 000 0000 0000 0000 0000 0000 0000 0101 (5)
	// 000 0000 0000 0000 0101 1000 0000 0000 (5.5 * (1 << 8))
	// Incluiu um bit significativo a mais e movimentou os bits 8 vezes para a esquerda,
	// o que equivale a multiplicar por 256.
	this->fixedPointValue = roundf(floatValue * (1 << fractionalBits));
	std::cout << "Valor em ponto fixo após conversão: fixedPointValue = " << this->fixedPointValue << std::endl;
}

// Construtor de cópia
// Cria um novo objeto copiando os dados de outro objeto Fixed.
// Usa o operador de atribuição para reutilizar a lógica e evitar repetição de código.
Fixed::Fixed(const Fixed &copy)
{
	*this = copy;
	std::cout << "Construtor de cópia chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
}

// Destrutor
// Não há recursos dinâmicos a liberar, então o destrutor está vazio.
// Ainda assim, é necessário declará-lo para seguir as regras de boas práticas em C++,
// especialmente quando implementamos construtores personalizados.
Fixed::~Fixed()
{
	std::cout << "Destrutor chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
	// O valor em ponto fixo é liberado automaticamente quando o objeto sai do escopo.
	// Não há necessidade de liberar memória manualmente, pois não usamos alocação dinâmica.
}

// Operador de atribuição (=)
// Permite copiar o conteúdo de um objeto Fixed para outro.
// Verifica se não estamos tentando copiar o objeto para ele mesmo (self-assignment),
// e então usa getRawBits() para acessar o valor bruto e copiá-lo.
// Retorna *this para permitir encadeamento de atribuições (ex: a = b = c).
Fixed& Fixed::operator=(const Fixed &copy)
{
	if (this != &copy)
		this->fixedPointValue = copy.getRawBits();
	std::cout << "Operador de atribuição chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
	// Se o objeto atual não for o mesmo que o objeto a ser copiado,
	return *this;
}

/*
 * FUNÇÕES MEMBROS
 * Estas funções fornecem acesso direto ou interpretado ao valor interno
 * em ponto fixo (fixedPointValue), além de permitir conversões entre
 * representações internas e externas (float/int).
 */

// Retorna o valor bruto armazenado internamente
// Este valor é a representação em ponto fixo, sem conversão.
// É útil para depuração ou manipulação direta do número em seu formato interno.
int Fixed::getRawBits(void) const
{
	std::cout << "Método getRawBits chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
	return this->fixedPointValue;
}

// Define diretamente o valor bruto em ponto fixo
// Permite alterar o conteúdo interno do objeto manualmente.
// Isso deve ser usado com cuidado, pois ignora as conversões automáticas
// que os construtores e conversores fazem.
void Fixed::setRawBits(int const raw)
{
	std::cout << "Método setRawBits chamado: raw = " << raw << std::endl;
	this->fixedPointValue = raw;
}

// Converte o valor de ponto fixo para ponto flutuante (float)
// Divide o valor interno pelo fator de escala (2^fractionalBits),
// o que reverte o deslocamento feito durante a construção.
// É a operação inversa do construtor que recebe float.
float Fixed::toFloat(void) const
{
	std::cout << "Método toFloat chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
	std::cout << "Valor convertido para float: " << (float)this->fixedPointValue / (1 << fractionalBits) << std::endl;
	return (float)this->fixedPointValue / (1 << fractionalBits);
}

// Converte o valor de ponto fixo para um inteiro (int)
// Realiza um deslocamento à direita, descartando os bits fracionários,
// que é o oposto do deslocamento à esquerda feito no construtor com int.
// Isso recupera apenas a parte inteira do valor.
int Fixed::toInt(void) const
{
	std::cout << "Método toInt chamado: fixedPointValue = " << this->fixedPointValue << std::endl;
	std::cout << "Valor convertido para int: " << this->fixedPointValue << fractionalBits << std::endl;
	return this->fixedPointValue >> fractionalBits;
}

// Método que retorna o valor absoluto do número
Fixed Fixed::abs() const
{

	// Se o valor de rawBits for negativo, retornamos o valor oposto, caso contrário, retornamos o valor normal.
	if (this->getRawBits() < 0)
		return Fixed(-this->getRawBits()); // Cria um novo objeto Fixed com o valor negativo invertido
	return *this; // Se o valor não for negativo, retornamos o objeto atual
}

/*
 * FUNÇÕES MEMBROS ESTÁTICAS
 *
 * Estas funções permitem comparar dois objetos Fixed e retornar o menor ou o maior.
 * Como são estáticas, podem ser chamadas sem a necessidade de instanciar um objeto da classe.
 * Elas operam diretamente sobre os parâmetros fornecidos.
 *
 * Há duas versões de cada função: uma que aceita referências normais,
 * e outra que aceita referências constantes. Isso permite flexibilidade para
 * trabalhar tanto com objetos modificáveis quanto com constantes.
 */

// Retorna uma referência para o menor dos dois objetos Fixed (versão não-constante).
// Usa o operador < (deve estar sobrecarregado) para realizar a comparação.
// Retorna uma referência para permitir modificações no objeto retornado, se necessário.
Fixed& Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return a;
	else
		return b;
}

// Retorna uma referência para o maior dos dois objetos Fixed (versão não-constante).
// Funciona da mesma forma que a função min, mas usando o operador >.
Fixed& Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return a;
	else
		return b;
}

// Versão constante da função min.
// Aceita referências constantes e também retorna uma referência constante.
// Isso é útil quando queremos garantir que nenhum dos objetos seja modificado.
const Fixed& Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return a;
	else
		return b;
}

// Versão constante da função max.
// Permite comparar objetos constantes, garantindo segurança e compatibilidade.
const Fixed& Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return a;
	else
		return b;
}

/*
 * OPERADORES DE COMPARAÇÃO
 *
 * Estes operadores são sobrecarregados para permitir que objetos da classe Fixed
 * sejam comparados usando os operadores padrão: >, <, >=, <=, == e !=.
 * A comparação é feita diretamente entre os valores internos em ponto fixo
 * (fixedPointValue), que preservam a ordem original dos valores reais
 * graças ao formato de representação.
 *
 * As funções retornam `true` ou `false` dependendo do resultado da comparação.
 */

// Retorna true se o valor atual for maior que o outro
bool Fixed::operator>(const Fixed &other) const
{
	return this->fixedPointValue > other.fixedPointValue;
}

// Retorna true se o valor atual for menor que o outro
bool Fixed::operator<(const Fixed &other) const
{
	return this->fixedPointValue < other.fixedPointValue;
}

// Retorna true se o valor atual for maior ou igual ao outro
bool Fixed::operator>=(const Fixed &other) const
{
	return this->fixedPointValue >= other.fixedPointValue;
}

// Retorna true se o valor atual for menor ou igual ao outro
bool Fixed::operator<=(const Fixed &other) const
{
	return this->fixedPointValue <= other.fixedPointValue;
}

// Retorna true se os valores forem exatamente iguais
bool Fixed::operator==(const Fixed &other) const
{
	return this->fixedPointValue == other.fixedPointValue;
}

// Retorna true se os valores forem diferentes
bool Fixed::operator!=(const Fixed &other) const
{
	return this->fixedPointValue != other.fixedPointValue;
}

/*
 * OPERADORES ARITMÉTICOS
 *
 * Estes métodos sobrecarregam os operadores aritméticos básicos (+, -, *, /)
 * para permitir operações matemáticas diretas entre objetos da classe Fixed.
 *
 * Em operações com ponto fixo, é necessário ajustar o resultado manualmente
 * para manter a precisão correta — especialmente em multiplicação e divisão —
 * utilizando deslocamento de bits (bit shifting).
 *
 * Todos os operadores retornam um novo objeto Fixed com o resultado.
 */

// Soma dois objetos Fixed
// Basta somar os valores internos, pois ambos já estão na forma de ponto fixo
Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed result;
	result.setRawBits(this->fixedPointValue + other.fixedPointValue);
	return result;
}

// Subtrai o segundo objeto Fixed do primeiro
// Assim como na soma, a subtração direta dos valores em ponto fixo é segura
Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed result;
	result.setRawBits(this->fixedPointValue - other.fixedPointValue);
	return result;
}

// Multiplica dois objetos Fixed
// Quando multiplicamos dois números em ponto fixo, o resultado tem escala dobrada (2^16)
// Por isso, precisamos ajustar o resultado dividindo (deslocando para a direita)
// pelo número de bits fracionários para restaurar a escala correta
Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed result;
	result.setRawBits((this->fixedPointValue * other.fixedPointValue) >> fractionalBits);
	return result;
}

// Divide um objeto Fixed pelo outro
// Para preservar a precisão, antes de fazer a divisão,
// multiplicamos o numerador por 2^fractionalBits (shift à esquerda)
// Isso compensa o deslocamento de escala causado pela divisão
Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed result;
	result.setRawBits((this->fixedPointValue << fractionalBits) / other.fixedPointValue);
	return result;
}

/*
 * OPERADORES DE INCREMENTO E DECREMENTO
 *
 * Estes operadores permitem aumentar ou diminuir o valor do objeto Fixed em 1 unidade.
 * Como estamos lidando com ponto fixo, "1 unidade" representa 1 / 2^fractionalBits (ex: 1/256).
 *
 * Existem duas versões para cada operador:
 * - Prefixo (++a ou --a): modifica o valor e retorna a referência para o objeto já modificado.
 * - Sufixo (a++ ou a--): faz uma cópia do objeto original, modifica o valor, e retorna a cópia anterior.
 */

// Operador de pré-incremento (++a)
// Incrementa o valor interno e retorna uma referência para o objeto atual
Fixed& Fixed::operator++()
{
	this->fixedPointValue++;
	return *this;
}

// Operador de pós-incremento (a++)
// Faz uma cópia do objeto atual, incrementa o valor interno e retorna a cópia original
Fixed Fixed::operator++(int)
{
	Fixed temp = *this;
	this->fixedPointValue++;
	return temp;
}

// Operador de pré-decremento (--a)
// Decrementa o valor interno e retorna uma referência para o objeto atual
Fixed& Fixed::operator--()
{
	this->fixedPointValue--;
	return *this;
}

// Operador de pós-decremento (a--)
// Faz uma cópia do objeto atual, decrementa o valor interno e retorna a cópia original
Fixed Fixed::operator--(int)
{
	Fixed temp = *this;
	this->fixedPointValue--;
	return temp;
}

/*
 * OPERADOR DE INSERÇÃO DE SAÍDA (<<)
 *
 * Esta função sobrecarrega o operador << para que possamos imprimir objetos do tipo Fixed diretamente com std::cout.
 *
 * Exemplo:
 * Fixed a(3.14f);
 * std::cout << a; // irá imprimir "3.14" no terminal
 *
 * Parâmetros:
 * - std::ostream &out: uma referência para o stream de saída (normalmente std::cout)
 * - const Fixed &fixed: uma referência constante para o objeto Fixed que será impresso
 *
 * A função converte o valor de ponto fixo para float com fixed.toFloat()
 * e envia esse valor para o stream de saída.
 *
 * Retorna:
 * - Uma referência para o stream de saída, permitindo encadeamento de chamadas como:
 *   std::cout << a << " " << b << std::endl;
 */
std::ostream& operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return out;
}




1    5    9
102  101 100
100	 10 	1


