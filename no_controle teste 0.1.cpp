#include <iostream>
#include <locale.h>
#include <stdlib.h>
#include <string> 
#include <limits>
#include <iomanip>
using namespace std;

int main() {
	setlocale(LC_ALL, "");
	float energia = 0, p_energia = 0;
	float agua = 0, p_agua = 0;
	float mercado = 0, p_mercado = 0;
	float gas = 0, p_gas = 0;
	float racao = 0, p_racao = 0;
	float credito = 0, p_credito = 0;
	float total = 0, p_total = 0;
	float renda = 0, sobra = 0;
	int resposta, repetir, retorno;
	
	
    cout << "====================== CADASTRO DE GASTOS ===============================" << endl;
    cout << endl;

    cout << " primeiro passo é iformar sua randa liguida: ( digitar em formato .00 ) " << endl;
    cin >> renda;
    cout << endl;
    cout << endl;
    cout << "==========================================================================" << endl;
   
// lista de opções -
	
    cout << "\n 1- energia." << "\n 2- agua." << "\n 3- mercado." << "\n 4- gas." << "\n 5- ração." 
	<< "\n 6- cartao de credito." << "\n 0- todas as opçoes." << endl; 
    cin >> resposta;
    
    if ( resposta == 1){
    	cout << " digite o valor da energia: " << endl;
    	cin >> energia;


	} else if ( resposta == 2){
		cout << " digite o valor da agua: " << endl;
		cin >> agua;


	} else if ( resposta == 3){
		cout << " digite o valor do mercado: " << endl;
		cin >> mercado;


	} else if ( resposta == 4){
		cout << " digite o valor do gas: " << endl;
		cin >> gas;


	} else if ( resposta == 5){
		cout << " digite o valor da ração: " << endl;
		cin >> racao;


	} else if ( resposta == 6){
		cout << " digite o valor do cartao de credito: "<< endl;
		cin >> credito;
	
	
	} else if ( resposta == 0){
		cout << endl;
		cout << endl;
		cout << "==========================================================================" << endl; 
		cout << endl;
		cout << " vamos lançar todos os valores da sua lista:" << endl;
		cout << endl;
		cout << " valor de energia:" << endl;
		cin >> energia;
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		cout << " valor de agua:" << endl;
		cin >> agua;
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		cout << " valor de mercado:" << endl;
		cin >> mercado;
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		cout << " valor de gas:" << endl;
		cin >> gas;
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		cout << " valor de ração:" << endl;
		cin >> racao;
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		cout << " valor de cartao de credito:" << endl;
		cin >> credito;
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		
// formulas
  
		total = energia + agua + mercado + gas + racao + credito;
		p_energia = ( energia * 100) / renda;
		p_agua = ( agua * 100) / renda;
		p_mercado = ( mercado * 100) / renda;
		p_gas = ( gas *100) / renda;
		p_racao = ( racao * 100) / renda;
		p_credito = ( credito * 100) / renda;
		p_total = ( total * 100) / renda;
		sobra = renda - total;
    
	
	
cout << "========================= PLANILHA REAL =====================================" << endl;
cout << endl;
    cout << fixed << setprecision(2);
cout << "- DISPESAS -  -----------   VALOR    ----------   PORC/RENDA." << endl;
cout << endl;
cout << "* ENERGIA  *  ----------- R$ "<< energia << "  ----------  "<< p_energia << "% " << endl;
cout << endl;
cout << "* AGUA      * ----------- R$ "<< agua    << "  ----------  "<< p_agua    << "% " << endl;
cout << endl;
cout << "* MERCADO  *  ----------- R$ "<< mercado << "  ----------  "<< p_mercado << "% " << endl;
cout << endl;
cout << "* GAS       * ----------- R$ "<< gas     << "  ----------  "<< p_gas     << "% " << endl;
cout << endl; 
cout << "* RAÇÃO    *  ----------- R$ "<< racao   << "  ----------  "<< p_racao   << "% " << endl;
cout << endl;
cout << "* C.CREDITO * ----------- R$ "<< credito << "  ----------  "<< p_credito << "% " << endl;
cout << endl;
cout << "==========================================================================" << endl;
cout << endl;
cout << "-VALOR TOTAL- ----------- R$ "<< total   << " ---------- " << p_total  << "% " << endl;
cout << endl;
cout << "-RENDA ATUAL- ----------- R$ "<< renda   << endl;
cout << endl;
cout << "-SOBRA      - ----------- R$ "<< sobra   << endl;
cout << endl;
cout << endl;
cout << "==========================================================================" << endl;
} else {
	cout << " opção invalida! " << endl;
}

 return 0;
}
