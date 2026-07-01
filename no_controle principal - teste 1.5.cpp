




// CORRIGIR O NAN% USANDO FUNÇÃO.
// filtro tela na planilha: caso os limites estejam zerados, aparece mensagem avisando que ainda nao foi registrado limites para o gasto.

//SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);  
//SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
//SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY); 
//SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE); RETORNO COR NORMAL





#include <iomanip>
#include <cmath>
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
	float energia = 0, p_energia = 0, gd_energia = 0, gg_energia =0;   // EMERGIA
	float agua = 0, p_agua = 0, gd_agua = 0, gg_agua = 0;                 // AGUA
	float mercado = 0, p_mercado = 0, gd_mercado = 0, gg_mercado = 0;  // MERCADO
	float gas = 0, p_gas = 0, gd_gas = 0, gg_gas = 0;                      // GAS
	float racao = 0, p_racao = 0, gd_racao = 0, gg_racao = 0;            // RAÇÃO
	float credito = 0, p_credito = 0, gd_credito = 0, gg_credito = 0;  // CREDITO
	float total = 0, p_total = 0, ltda_total=0;
	float renda = 0, soma_renda=0, sobra = 0;
	int ltda_energia=0, ltda_agua=0, ltda_mercado=0, ltda_gas=0, ltda_racao=0, ltda_credito=0;
	int resposta, repetir, retorno, opcao_renda,  opcao, escolha_limite=0, nao_aplicado;
	string restart;
	
	
    bool rodando = true; 
    bool aviso_vermelho = false;
    bool aviso_azul = true;
    bool repetir_limite = true;
    
   // bool repetidor_gastos = false;
   	cout << "@@@ PRIMEIRO VOCE ADICIONA SUA RENDA, DEPOIS VAI VOLTAR PARA O MENU INICIAL @@@ "<< endl;  
  
   do{
   	
   total = energia + agua + mercado + gas + racao + credito;
		p_energia = ( energia * 100) / renda;
		p_agua = ( agua * 100) / renda;
		p_mercado = ( mercado * 100) / renda;
		p_gas = ( gas *100) / renda;
		p_racao = ( racao * 100) / renda;
		p_credito = ( credito * 100) / renda;
		p_total = ( total * 100) / renda;
		sobra = renda - total;
		
   	
    cout << "============================ MENU PRINCIPAL ===============================" << endl;
    cout << endl;
   
	
   
// lista de opções -
    cout << fixed << setprecision(2);
    	sobra = renda - total;
    
    cout << "===== RENDA ATUAL  R$ " << renda << endl; 
    
    cout << "===== SALDO ATUAL  R$ " << sobra << endl; 
    
    cout << "===== GASTOS ATUAL R$ " << total << endl;
	 
    Sleep(100);
    
    
// FILTRO VERMELHO
    if( total > renda && !aviso_vermelho){
    	system("cls");
    	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);
    	cout << "!!!!!! VOÇÊ ULTRAPASSOU SUA RENDA, VAI TER QUE DEIXAR DE PAGAR ALGUMA COISA !!!!!!" << endl;
    	cout << "!!!!!!                    ENCAMINHADO PARA O SERASA   :(                    !!!!!!" << endl;
    	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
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
		
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY);

     	cout << "\n********** PARABENS, VOÇÊ SAIU DO VERMELHO **********" << endl;
    	cout << "!!!!!!!!!!      NÃO ESQUEÇA OS ATRASOS     !!!!!!!!!!" <<
		        "\n!!!!!!!!!!   POR QUE O SERASA NAO ESQUECE  !!!!!!!!!!" << endl;
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);       
			   
			    cout << "\a" ;
     
     aviso_azul = true;
	} else if( renda < total){
		
		aviso_azul = false;
	}
	
	cout << endl;
    cout << "\n 1- ACESSAR PLANILHA."
		 << "\n 2- ADICIONAR/ATUALIZAR RENDA."
		 << "\n 3- AREA DE GASTOS. "
		 << "\n " << endl; 
		 
     cout << " ESCOLHA A OPÇÃO DESEJADA: " << endl;
     cin >> opcao;
     system("cls");
     switch(opcao){ 
     
     case 1: 
     
		
	 cout << "   SEUS GASTOS TEM LIMITE PRE DETERMINADO PARA QUE VOÇÊ NÃO ACABE ENTRE EM RJ. " << endl;
     cout << fixed << setprecision(2);
	        cout << "\n * ENERGIA: " 
			     << ltda_energia << "%"
				 << "\n * AGUA:    " 
				 << ltda_agua << "%"
				 << "\n * MERCADO: " 
				 <<  ltda_mercado << "%"
				 << "\n * GAS:     " 
				 << ltda_gas << "%"
				 << "\n * RAÇÃO:   " 
				 << ltda_racao << "%"
				 << "\n * CREDITO: "
				 << ltda_credito << "%"
				 << endl;
            cout << endl;
	
	
	
        
		
	// FILTRO LIMITES DE GASTOS
	
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY); // ALERTA COR VERMELHO
	
     if (p_energia > ltda_energia && ltda_energia != 0){
       
	   	cout << " !!!!! ALERTA VERMELHO - ENERGIA ULTRAPASSOU " << p_energia - ltda_energia << "% DO LIMITE !!!!! " << endl;
		cout << endl;
			
    } if (p_agua > ltda_agua && ltda_agua != 0){
    	
    	cout << " !!!!! ALERTA VERMELHO - AGUA ULTRAPASSOU " << p_agua - ltda_agua << "% DO LIMITE !!!!! " << endl;
    	cout << endl;
   	
	} if (p_mercado > ltda_mercado && ltda_mercado != 0){
    	
    	cout << " !!!!! ALERTA VERMELHO - MERCADO ULTRAPASSOU " << p_mercado - ltda_mercado << "% DO LIMITE !!!!! " << endl;
    	cout << endl;
    	
   	} if (p_gas > ltda_gas && ltda_gas != 0){
    	
    	cout << " !!!!! ALERTA VERMELHO - GAS ULTRAPASSOU " << p_gas - ltda_gas << "% DO LIMITE !!!!! " << endl;
    	cout << endl;
    	
   	}  if (p_racao > ltda_racao && ltda_racao != 0){
    	
    	cout << " !!!!! ALERTA VERMELHO - RAÇÃO ULTRAPASSOU " << p_racao - ltda_racao << "% DO LIMITE !!!!! " << endl;
    	cout << endl;
    	
    } if (p_credito > ltda_credito && ltda_credito!= 0){
    	
    	cout << " !!!!! ALERTA VERMELHO - CREDITO ULTRAPASSOU " << p_credito - ltda_credito << "% DO LIMITE !!!!! " << endl;
    	cout << endl;
    }
    
  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE); // RETORNO COR NORMAL

      	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
 
cout << "========================= PLANILHA REAL =====================================" << endl;
cout << endl;


     if( total == 0 ){
     	cout << "# AINDA NAO FOI INSERIDO NENHUM GASTO OU CONTROLE DE DISPESA #" <<"\n" << endl;
     }
	 
//cout << fixed << setprecision(2);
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
cout << "-RENDA ATUAL- ----------- R$ "<< renda   << endl;
cout << endl;
cout << "-SOBRA      - ----------- R$ "<< sobra   << endl;
cout << endl;
cout << endl;
cout << "========================= LIMITE DE GASTOS =====================================" << endl;
cout << endl;
SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
cout << "===========================================================================" << endl;
	//	Sleep(2000);
    	break;
    	
     case 2: 
		
	cout << "===============================================" << endl;   
	cout << " RENDA ATUAL: R$ " << renda << endl;
	cout << "\n 1- ATUALIZAR RENDA."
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
    	cout << " USE + OU - PARA ADICIONAR OU RETIRAR VALOR DA RENDA: " << endl;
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
	 
	 cout << "@@@ PRIMEIRO PASSO É DEFINIR O LIMITADOR DE GASTOS @@@" << endl;
	
	bool repetidor_gastos = true;
	while (repetidor_gastos == true){
	
 cout << "\n 1- ENERGIA." 
	  << "\n 2- AGUA." 
      << "\n 3- MERCADO." 
	  << "\n 4- GAS." 
	  << "\n 5- RAÇÃO." 
	  << "\n 6- CARTAO DE CREDITO."
	  << "\n 7- TODOS AS OPÇÕES. " 
      << "\n"
	  << "\n          --          "
	  << "\n"
	  << "\n 8- LIMITADOR DE GASTOS."
	  << "\n 0- VOLTAR PARA O MENU. " 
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
		
		
	
		case 8: // LIMITADOR DE GASTOS	
			repetir_limite = true;
			while(repetir_limite == true){
			ltda_total =ltda_energia + ltda_agua + ltda_mercado + ltda_gas + ltda_racao + ltda_credito;
			
				
				
			if ( ltda_total > 100){
				cout << "\a";
			system("cls");
			cout << " VOÇÊ NAO DISTRIBUIU BEM OS LIMITES :(" 
			     << "\n TODOS OS LIMITES FORAM ZERADOS ! "
			     << "\n NO TOTAL SEUS LIMITES NAO PODEM ULTRAPASSAR "
				 << "\n OS 100% DA SUA RENDA ! " << endl;
				 
				ltda_energia=0;
				ltda_agua=0;
				ltda_mercado=0;
			    ltda_gas=0;
			    ltda_racao=0;
			    ltda_credito=0;
			    
			    
		}
		
			cout << "============= LIMITADOR DE GASTOS =============" << endl;
			cout << endl;
			cout << " DETERMINE LIMITES PARA SEUS GASTOS, ASSIM VOÇÊ VAI TER MAIS CONTROLE !" << endl;
			
			nao_aplicado = 100 - (ltda_energia+ltda_agua+ltda_mercado+ltda_gas+ltda_racao+ltda_credito);
		 cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE ====="
			     << "\n" 
			     << "\n * ENERGIA: " 
			     << ltda_energia << "%"
				 << "\n * AGUA:    " 
				 << ltda_agua << "%"
				 << "\n * MERCADO: " 
				 <<  ltda_mercado << "%"
				 << "\n * GAS:     " 
				 << ltda_gas << "%"
				 << "\n * RAÇÃO:   " 
				 << ltda_racao << "%"
				 << "\n * CREDITO: "
				 << ltda_credito << "%"
				 << endl;
		    cout << endl;
           
		
			cout << " ESCOLHA UMA OPÇÃO PARA ESTAR LIMITANDO EM PORCENTAGEM. "
			     << "\n 1- ENERGIA." 
	             << "\n 2- AGUA." 
                 << "\n 3- MERCADO." 
	             << "\n 4- GAS." 
	             << "\n 5- RAÇÃO." 
	             << "\n 6- CARTAO DE CREDITO." 
	             << "\n 7- TODAS AS OPÇÕES."
				 << "\n 0- RETORNAR AO MENU " << endl;
	             
		     cin >> escolha_limite ;
		     
		     switch( escolha_limite){
		     
		     
		     case 1: 
		     cout << " DETERMINE O LIMITE ( ENERGIA )." << endl;
		     cin >> ltda_energia;
		     
		     break;
		     
		     case 2: 
		     cout << " DETERMINE O LIMITE ( AGUA )." << endl;
		     cin >> ltda_agua;
		     
		     break;
		     
		     case 3:
		     cout << " DETERMINE O LIMITE ( MERCADO )." << endl;	
		     cin >> ltda_mercado;
			 	
		   	break;
		   	
		   	case 4:
		     cout << " DETERMINE O LIMITE ( GAS )." << endl;	
		     cin >> ltda_gas;
			 	
		   	break;
		   	
		   	case 5:
		     cout << " DETERMINE O LIMITE ( RAÇÃO )." << endl;	
		     cin >> ltda_racao;
			 	
		   	break;
		   	
		   	case 6:
		     cout << " DETERMINE O LIMITE ( CARTAO DE CREDITO )." << endl;	
		     cin >> ltda_credito;	
		     	
		   	break;
		   	
		   	case 7:
		   		
		   		system("cls");
		   		
		   		cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
		   		cout << "\n DETERMINE O LIMITE ( ENERGIA )." << endl;
		    cin >> ltda_energia;
		   		
		   		nao_aplicado = 100 - ltda_energia;
		   		system("cls");
		   		cout << "===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
		   		cout << "\n DETERMINE O LIMITE ( AGUA )." << endl;
		    cin >> ltda_agua;
		        
		        nao_aplicado = 100 - (ltda_energia+ltda_agua);
		        system("cls");
		        cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
			    cout << "\n DETERMINE O LIMITE ( MERCADO )." << endl;	
		    cin >> ltda_mercado;
		        
		        nao_aplicado = 100 - (ltda_energia+ltda_agua+ltda_mercado);
		        system("cls");
		        cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
		        cout << "\n DETERMINE O LIMITE ( GAS )." << endl;	
		     cin >> ltda_gas;
		        
		        nao_aplicado = 100 - (ltda_energia+ltda_agua+ltda_mercado+ltda_gas);
		        system("cls");
		        cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
		        cout << "\n DETERMINE O LIMITE ( RAÇÃO )." << endl;	
		     cin >> ltda_racao;
		     
		        nao_aplicado = 100 - (ltda_energia+ltda_agua+ltda_mercado+ltda_gas+ltda_racao);
		        cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
		        cout << "\n DETERMINE O LIMITE ( CARTAO DE CREDITO )." << endl;	
		     cin >> ltda_credito;
		     cout << "\n" << "\n" << "\n";
		     
		   	 break;
		   	 
		   	case 0:
		   		
		   	  repetir_limite = false;
		   	  
		   	  break;
		     
		   	default:
              cout << "OPÇÃO INVALIDA, TENTE NOVAMENTE: ." << endl; 
		     
		     break;
		 }
	}
		case 0: 
		
		repetidor_gastos = false;
		
	//	default:
               // cout << "OPÇÃO INVALIDA, TENTE NOVAMENTE: " << endl;

}
}
break;
}
//total = energia + agua + mercado + gas + racao + credito;
//		p_energia = ( energia * 100) / renda;
//		p_agua = ( agua * 100) / renda;
//		p_mercado = ( mercado * 100) / renda;
//		p_gas = ( gas *100) / renda;
//		p_racao = ( racao * 100) / renda;
//		p_credito = ( credito * 100) / renda;
//		p_total = ( total * 100) / renda;
//		sobra = renda - total;

 }while (rodando);
 
return 0;
}
	    
	    
	
