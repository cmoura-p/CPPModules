#include <iostream>
using namespace std;

// Classe com operator== como MÉTODO MEMBRO
class PontoM {
public:
    int x, y;
    PontoM(int x, int y) : x(x), y(y) {}

    // operator== é método membro: tem 'this' implícito
    bool operator==(const PontoM& outro) const {
        // Mostramos os endereços para ver quem é 'this' e quem é 'outro'
        cout << "[PontoM::operator==] this = " << (void*)this
             << ", &outro = " << (const void*)&outro << '\n';
        return (x == outro.x) && (y == outro.y);
    }
};

// Classe com operator== como FUNÇÃO NÃO-MEMBRO (livre)
// Note que os membros são públicos para simplificar o acesso.
class PontoF {
public:
    int x, y;
    PontoF(int x, int y) : x(x), y(y) {}
};

// operator== não-membro recebe dois parâmetros explícitos
bool operator==(const PontoF& a, const PontoF& b) {
    cout << "[operator== (não-membro)] &a = " << (const void*)&a
         << ", &b = " << (const void*)&b << '\n';
    return (a.x == b.x) && (a.y == b.y);
}

int main() {
    cout << "=== Exemplo com operador MEMBRO ===\n";
    PontoM pm1(1,2);
    PontoM pm2(1,2);
    cout << "Endereço pm1 = " << (const void*)&pm1 << '\n';
    cout << "Endereço pm2 = " << (const void*)&pm2 << '\n';
    // Chamada sintática: pm1 == pm2
    bool igualM = (pm1 == pm2);
    cout << "Resultado (membro): " << (igualM ? "true" : "false") << "\n\n";

    cout << "=== Exemplo com operador NÃO-MEMBRO ===\n";
    PontoF pf1(3,4);
    PontoF pf2(3,4);
    cout << "Endereço pf1 = " << (const void*)&pf1 << '\n';
    cout << "Endereço pf2 = " << (const void*)&pf2 << '\n';
    // Chamada sintática: pf1 == pf2  (mas isso chama operator==(pf1, pf2))
    bool igualF = (pf1 == pf2);
    cout << "Resultado (não-membro): " << (igualF ? "true" : "false") << "\n\n";

    // Observação: você também pode chamar explicitamente a forma 'método' (para membro)
    cout << "Chamada explícita da forma membro (pm1.operator==(pm2)):\n";
    pm1.operator==(pm2); // demonstração: igual ao pm1 == pm2

    // E para não-membro você poderia chamar operator==(pf1, pf2) explicitamente:
    cout << "Chamada explícita da forma não-membro (operator==(pf1, pf2)):\n";
    operator==(pf1, pf2);

    return 0;
}
