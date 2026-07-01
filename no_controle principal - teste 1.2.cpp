#include <iostream>
#include <locale.h>
#include <stdlib.h>
#include <string> 
#include <limits>
#include <iomanip>
#include <windows.h>

using namespace std;

int main() {
	setlocale(LC_ALL, "");
	float energia = 0, p_energia = 0, gd_energia = 0, gg_energia =0;
	float agua = 0, p_agua = 0, gd_agua = 0, gg_agua = 0;
	float mercado = 0, p_mercado = 0, gd_mercado = 0, gg_mercado = 0;
	float gas = 0, p_gas = 0, gd_gas = 0, gg_gas = 0;
	float racao = 0, p_racao = 0, gd_racao = 0, gg_racao = 0;
	float credito = 0, p_credito = 0, gd_credito = 0, gg_credito = 0;
	float total = 0, p_total = 0;
	float renda = 0, soma_renda=0, sobra = 0;
	int resposta, repetir, retorno, opcao_renda,  opcao;
	string restart;
	
	
		
    cout << "=============== PRIMEIRO PASSO É INFORMAR SUA RENDA LIQUIDA: =============" << endl;
    cin >> renda;
    
    cout << "==========================================================================" << endl;
    
    bool rodando = true; 
    bool aviso_vermelho = false;
    bool aviso_azul = true;
   // bool repetidor_gastos = false;
    
   do{
   	
    cout << "============================ MENU PRINCIPAL ===============================" << endl;
    cout << endl;
   
	
   
// lista de opções -
    cout << fixed << setprecision(2);
    	sobra = renda - total;
    
    cout << "===== RENDA ATUAL  R$ " << renda << endl; 
    
    cout << "===== SALDO ATUAL  R$ " << sobra << endl; 
    
    cout << "===== GASTOS ATUAL R$ " << total << endl;
	 
    Sleep(1000);
    
    
// FILTRO VERMELHO
    if( total > renda && !aviso_vermelho){
    	system("cls");
    	
    	cout << "!!!!!! VOÇÊ ULTRAPASSOU SUA RENDA, VAI TER QUE DEIXAR DE PAGAR ALGUMA COISA !!!!!!" << endl;
    	cout << "!!!!!!                    ENCAMINHADO PARA O SERASA   :(                    !!!!!!" << endl;
    	cout << "\a" ;
    	 Sleep(1000);

    	 cout << "==========================================================================" << endl;
    	 cout << endl;
    cout << "===== RENDA ATUAL  R$ " << renda << endl; 
    
    cout << "===== SALDO ATUAL  R$ " << sobra << endl; 
    
    cout << "===== GASTOS ATUAL R$ " << total << endl;
    
    aviso_vermelho = true;
    
     } else if(renda >= total){
     	
     	aviso_vermelho = false;
	}
	
// FILTRO AZUL	
	if ( renda > total && !aviso_azul){
		
		
     	cout << "\n********** PARABENS, VOÇÊ SAIU DO VERMELHO **********" << endl;
    	cout << "!!!!!!!!!!      NÃO ESQUEÇA OS ATRASOS     !!!!!!!!!!" <<
		        "\n!!!!!!!!!!   POR QUE O SERASA NAO ESQUECE  !!!!!!!!!!" << endl;
		        cout << "\a" ;
     
     aviso_azul = true;
	} else if( renda < total){
		
		aviso_azul = false;
	}
	
	cout << endl;
    cout << "\n 1- ACESSAR PLANILHA."
		 << "\n 2- ATUALIZAR RENDA."
		 << "\n 3- AREA DE GASTOS. "
		 << "\n " << endl; 
		 
     cout << " ESCOLHA A OPÇÃO DESEJADA: " << endl;
     cin >> opcao;
     system("cls");
     switch(opcao){ 
     
     case 1: 
     
        total = energia + agua + mercado + gas + racao + credito;
		p_energia = ( energia * 100) / renda;
		p_agua = ( agua * 100) / renda;
		p_mercado = ( mercado * 100) / renda;
		p_gas = ( gas *100) / renda;
		p_racao = ( racao * 100) / renda;
		p_credito = ( credito * 100) / renda;
		p_total = ( total * 100) / renda;
		sobra = renda - total;
	
	
	// FILTRO LIMITES DE GASTOS	
     if (p_energia >= 5){
       
	   	cout << " !!!!! SUA ENERGIA ESTA ULTRAPASSANDO A MEDIA PRE ESTABELECIDA DE 5% !!!!! " << endl;
		cout << endl;	
    } if (p_agua >= 3){
    	
    	cout << " !!!!! SUA AGUA ULTRAPASSANDO A MEDIA PRE ESTABELECIDA DE 3% !!!!! " << endl;
    	cout << endl;
   	
	} if (p_mercado >= 25){
    	
    	cout << " !!!!! SUAS COMPRAS ESTAO ULTRAPASSANDO A MEDIA PRE ESTABELECIDA DE 25% !!!!! " << endl;
    	cout << endl;
    	
   	} if (p_racao >= 4){
    	
    	cout << " !!!!! A COMIDA DO PET ESTA ULTRAPASSANDO A MEDIA PRE ESTABELECIDA DE 4% !!!!! " << endl;
    	cout << endl;
    	
    } if (p_credito >= 15){
    	
    	cout << " !!!!! SEU CARTAO ESTA ULTRAPASSANDO A MEDIA PRE ESTABELECIDA DE 15% !!!!! " << endl;
    	cout << endl;
    }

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
cout << "===========================================================================" << endl;
cout << endl;
cout << "-VALOR TOTAL- ----------- R$ "<< total   << " ---------- " << p_total  << "% " << endl;
cout << endl;
cout << "-RENDA ATUAL- ----------- R$ "<< renda   << " ---------- " << endl;
cout << endl;
cout << "-SOBRA      - ----------- R$ "<< sobra   << " ---------- " << endl;
cout << endl;
cout << endl;
cout << "===========================================================================" << endl;
	//	Sleep(2000);
    	break;
    	
     case 2: 
		
	cout << "===============================================" << endl;   
	cout << " RENDA ATUAL: R$ " << renda << endl;
	cout << "\n 1- ALTERAR VALOR DA RENDA."
	     << "\n 2- SOMAR VALOR A RENDA. " << endl;
     cin >> opcao_renda;
    
		system("cls");
	cout << "===============================================" << endl;
   
    switch(opcao_renda){
    	
    	case 1:
    		
		cout << "===============================================" << endl;
		cout << " RENDA ATUAL: R$ " << renda << endl; 
    	cout << " INFORMAR RENDA ATUALIZADA: " << endl;
    	cin >> renda;
    	
		cout << " RENDA CORRIGIDA: R$ " << renda << endl;
		cout << "===============================================" << endl;
    	Sleep(1000);
    	break;
    	
    	case 2: 
    	
    	cout << "===============================================" << endl;
		cout << " RENDA ATUAL: R$ " << renda << endl;
    	cout << " VALOR A SOMAR COM A RENDA: " << endl;
		cin >> soma_renda; 
		renda = renda + soma_renda;
	
		cout << " RENDA ATUAL: R$ " << renda << endl;
		cout << "===============================================" << endl;
		
		Sleep(1000);
		break;
		
		default:
                cout << "OPÇÃO INVALIDA, TENTE NOVAMENTE: ." << endl;
    }

	   	break;
		
	 case 3: 
	
	bool repetidor_gastos = true;
	while (repetidor_gastos == true){
	
 cout << "\n 1- ENERGIA." 
	  << "\n 2- AGUA." 
      << "\n 3- MERCADO." 
	  << "\n 4- GAS." 
	  << "\n 5- RAÇÃO." 
	  << "\n 6- CARTAO DE CREDITO."
	  << "\n 7- TODOS AS OPÇÕES. " 
	  << "\n 0- VOLTAR PARA O MENU ANTERIOR. " 
	  << endl;
 
 cout << " ESCOLHA A OPÇÃO DESEJADA: " << endl;
     cin >> resposta;
     system("cls");
     
     switch(resposta){ 
     
     case 1: 
     
     	cout << " INFORME O VALOR DA ENERGIA: " << endl;
    	cin >> gd_energia;
    	energia = energia + gd_energia;
    	
    	break;
    	
     case 2: 
	    
		cout << " INFORME O VALOR DA AGUA: " << endl;
		cin >> gd_agua;
		agua = agua + gd_agua;
		
		break;
		
	 case 3: 
	 
	    cout << " INFORME O VALOR DO MERCADO: " << endl;
		cin >> gd_mercado;
		mercado = mercado + gd_mercado;
		
		break;
		
	 case 4: 
	 
	    cout << " INFORME O VALOR DO GAS: " << endl;
		cin >> gd_gas;
		gas = gas + gd_gas;	
	 	
	 	
	    break;
	    
	 case 5: 
	 
	    cout << " INFORME O VALOR DA RAÇÃO: " << endl;
		cin >> gd_racao;
		racao = racao + gd_racao;
		
		break;
		
	 case 6:
	 
	    cout << " INFORME O VALOR DO CARTAO DE CREDITO: "<< endl;
		cin >> gd_credito;
		credito = credito + gd_credito;	
		
		break;
		
     case 7: 
	 
	    cout << endl;
		cout << endl;
		cout << "==========================================================================" << endl; 
		cout << endl;
	
		cout << " VAMOS REGISTRAR O VALOR DE TODOS OS GASTOS DA LISTA: " << endl;
		cout << endl;
	
		cout << " INFORME O VALOR DA ENERGIA: " << endl; // energia
		cin >> gg_energia;
		energia = energia + gg_energia;
		
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		
		cout << " INFORME O VALOR DA AGUA: " << endl; // agua
		cin >> gg_agua;
		agua = agua + gg_agua;
		
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		
	// mercado	
		cout << " INFORME O VALOR DO MERCADO: " << endl; // mercado
		cin >> gg_mercado;
		mercado = mercado + gg_mercado;
		
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		
	// gas	
		cout << " INFORME O VALOR DO GAS: " << endl; 
		cin >> gg_gas;
		gas = gas + gg_gas;
	
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		
	// ração
		cout << " INFORME O VALOR DA RAÇÃO: " << endl; 
		cin >> gg_racao;
		racao = racao + gg_racao;
	
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
		
	// cartao de credito
		cout << " INFORME O VALOR DO CARTAO DE CREDITO: " << endl; 
		cin >> gg_credito;
		credito = credito + gg_credito;
	
		cout << endl;
		cout << "==========================================================================" << endl;
		cout << endl;
	
		break;
		
		case 0: 
		
		repetidor_gastos = false;
		
	//	default:
               // cout << "OPÇÃO INVALIDA, TENTE NOVAMENTE: " << endl;
                
}
}
break;
}
total = energia + agua + mercado + gas + racao + credito;
		p_energia = ( energia * 100) / renda;
		p_agua = ( agua * 100) / renda;
		p_mercado = ( mercado * 100) / renda;
		p_gas = ( gas *100) / renda;
		p_racao = ( racao * 100) / renda;
		p_credito = ( credito * 100) / renda;
		p_total = ( total * 100) / renda;
		sobra = renda - total;

 }while (rodando);
 
return 0;
}
	    
	    
	
