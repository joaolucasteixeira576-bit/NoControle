#include <iostream>
#include <iomanip>  // precisa desta biblioteca
using namespace std;

int main() {
    cout << left << setw(20) << " "   // 20 caracteres reservados para a coluna "Nome"
         << right << setw(10) << "Valor" // 10 caracteres reservados para a coluna "Valor"
         << endl;

    cout << left << setw(20) << "Arroz"
         << right << setw(10) << 10.5
         << endl;

    cout << left << setw(20) << "Feijao"
         << right << setw(10) << 7.3
         << endl;

    cout << left << setw(20) << "MacarraoIntegral"
         << right << setw(10) << 12.8
         << endl;

    return 0;
}

