	// PAREI NA LINHA 671: CONTINUAR MUDANDO AS VARIANTES, AGORA LANÇAS TODOS OS LIMITES
	
	
	
	
	// 4* - CORRIGIR O NAN% USANDO FUNÇÃO.
	// 3* - CORRIGIR MENUS.                                                                             
	// 1* - TODA VARIANTE DE NOME TEM QUE SER IMPRESO EM MAIUSCULO: EXEMPLO: (texto[i] = toupper(texto[i]);) SEMPRE DEPOIS DO CIN.     
	// ?* - GERAR HISTORICO DE GASTOS POR CATEGORIA, MOSTRANDO O VALOR, HORA E DATA DO LANÇAMENTO, USANDO FOR.
	// 2* - CORRIGIR IF DO AVISO QUE NAO FOI INSERIDO GASTO OU LIMITE: SEPARAR GASTO E LIMITES.                                        
	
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
	#include <vector>
	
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
		int ltda_energia=0, ltda_agua=0, ltda_mercado=0, ltda_gas=0, ltda_racao=0, ltda_credito=0, ltda_tudo=0;
		int resposta, repetir, retorno, opcao_renda,  opcao, escolha_limite=0, nao_aplicado=0, definir_dispesa;
		string restart;
		
		string variante[12] = "NÃO DEFINIDO";
		float gasto[12] = {0,0,0,0,0,0,0,0,0,0,0,0};
		float p_gasto[12] =  {0,0,0,0,0,0,0,0,0,0,0,0,};
		int ltda[12] = {0,0,0,0,0,0,0,0,0,0,0,0,};
		float diario[12] = {0,0,0,0,0,0,0,0,0,0,0,0,}; 
		
		
	    bool rodando = true; 
	    bool aviso_vermelho = false;
	    bool aviso_azul = true;
	    bool repetir_limite = true;
	    
	   // bool repetidor_gastos = false;
	   
	   	cout << "@@@ PRIMEIRO VOCE ADICIONA SUA RENDA, DEPOIS VAI VOLTAR PARA O MENU INICIAL @@@ "<< endl;  
	  
	   do{
	   	
	   total = gasto[0] + gasto[1] + gasto[2] + gasto[3] + gasto[4] + gasto[5] + gasto[6] + gasto[7] + gasto[8] + gasto[9] + gasto[10] + gasto[11] ;
	  
			p_gasto[0] = ( gasto[0] * 100) / renda;
			p_gasto[1] = ( gasto[1] * 100) / renda;
			p_gasto[2] = ( gasto[2] * 100) / renda;
			p_gasto[3] = ( gasto[3] * 100) / renda;
			p_gasto[4] = ( gasto[4] * 100) / renda;
			p_gasto[5] = ( gasto[5] * 100) / renda;
			p_gasto[6] = ( gasto[6] * 100) / renda;
			p_gasto[7] = ( gasto[7] * 100) / renda;
			p_gasto[8] = ( gasto[8] * 100) / renda;
			p_gasto[9] = ( gasto[9] * 100) / renda;
			p_gasto[10]= ( gasto[10]* 100) / renda;
			p_gasto[11]= ( gasto[11]* 100) / renda;
			
		//	for(int i=0; i<12; i++){
		//	  p_gasto[i] = ( gasto[i] * 100) / renda;
		//	}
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
		        cout << "\n  1- "<< variante [0] << ": " 
				     << ltda[0] << "%"
				     
					 << "\n  2- "<< variante[1] << ": " 
				     << ltda[1] << "%" 
				     
					 << "\n  3- "<< variante[2] << ": " 
				     << ltda[2] << "%"
				     
				     << "\n  4- "<< variante[3] << ": " 
				     << ltda[3] << "%"
				     
				     << "\n  5- "<< variante[4] << ": " 
				     << ltda[4] << "%"
				     
				     << "\n  6- "<< variante[5] << ": " 
				     << ltda[5] << "%"
				     
				     << "\n  7- "<< variante[6] << ": " 
				     << ltda[6] << "%"
				     
				     << "\n  8- "<< variante[7] << ": " 
				     << ltda[7] << "%"
				     
				     << "\n  9- "<< variante[8] << ": " 
				     << ltda[8] << "%"
				     
				     << "\n 10- "<< variante[9] << ": " 
				     << ltda[9] << "%"
				     
				     << "\n 11- "<< variante[10] << ": " 
				     << ltda[10] << "%"
				     
				     << "\n 12- "<< variante[11] << ": " 
				     << ltda[11] << "%"
				     
					 << endl;
	            cout << endl;
		
		
		
	        
			
		// FILTRO LIMITES DE GASTOS
		
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY); // ALERTA COR VERMELHO
		
	     if ( p_gasto[0] > ltda[0] && ltda[0] != 0){
	       
		   	cout << " !!!!! ALERTA VERMELHO - " << variante[0] << " ULTRAPASSOU " << p_gasto[0] - ltda[0] << "% DO LIMITE !!!!! " << endl;
			cout << endl;
				
	    } if ( p_gasto[1] > ltda[1] && ltda[1] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[1] << " ULTRAPASSOU " << p_gasto[1] - ltda[1] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	   	
		} if ( p_gasto[2] > ltda[2] && ltda[2] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[2] << " ULTRAPASSOU " << p_gasto[2] - ltda[2] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	   	} if ( p_gasto[3] > ltda[3] && ltda[3] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[3] << " ULTRAPASSOU " << p_gasto[3] - ltda[3] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	   	}  if ( p_gasto[4] > ltda[4] && ltda[4] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[4] << " ULTRAPASSOU " << p_gasto[4] - ltda[4] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    } if ( p_gasto[5] > ltda[5] && ltda[5] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[5] << " ULTRAPASSOU " << p_gasto[5] - ltda[5] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    } if ( p_gasto[6] > ltda[6] && ltda[6] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[6] << " ULTRAPASSOU " << p_gasto[6] - ltda[6] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    } if ( p_gasto[7] > ltda[7] && ltda[7] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[7] << " ULTRAPASSOU " << p_gasto[7] - ltda[7] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    }if ( p_gasto[8] > ltda[8] && ltda[8] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[8] << " ULTRAPASSOU " << p_gasto[8] - ltda[8] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    }if ( p_gasto[9] > ltda[9] && ltda[9] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[9] << " ULTRAPASSOU " << p_gasto[9] - ltda[9] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    }if ( p_gasto[10] > ltda[10] && ltda[10] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[10] << " ULTRAPASSOU " << p_gasto[10] - ltda[10] << "% DO LIMITE !!!!! " << endl;
	    	cout << endl;
	    	
	    }if ( p_gasto[11] > ltda[11] && ltda[11] != 0){
	    	
	    	cout << " !!!!! ALERTA VERMELHO - " << variante[11] << " ULTRAPASSOU " << p_gasto[11] - ltda[11] << "% DO LIMITE !!!!! " << endl;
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
	cout << "* 1- " << variante[0] << "  * ----------- R$ "<< gasto[0] << "  ----------  "<< p_gasto[0] << "% " << endl;
	cout << endl;
	cout << "* 2- " << variante[1] << "  * ----------- R$ "<< gasto[1]  << "  ----------  "<< p_gasto[1]    << "% " << endl;
	cout << endl;
	cout << "* 3- " << variante[2] << "  * ----------- R$ "<< gasto[2] << "  ----------  "<< p_gasto[2] << "% " << endl;
	cout << endl;
	cout << "* 4- " << variante[3] << "  * ----------- R$ "<< gasto[3]  << "  ----------  "<< p_gasto[3]     << "% " << endl;
	cout << endl; 
	cout << "* 5- " << variante[4] << "  * ----------- R$ "<< gasto[4] << "  ----------  "<< p_gasto[4]   << "% " << endl;
	cout << endl;
	cout << "* 6- " << variante[5] << "  * ----------- R$ "<< gasto[5] << "  ----------  "<< p_gasto[5] << "% " << endl;
	cout << endl;
	cout << "* 7- " << variante[6] << "  * ----------- R$ "<< gasto[6] << "  ----------  "<< p_gasto[6] << "% " << endl;
	cout << endl;
	cout << "* 8- " << variante[7] << "  * ----------- R$ "<< gasto[7] << "  ----------  "<< p_gasto[7] << "% " << endl;
	cout << endl;
	cout << "* 9- " << variante[8] << "  * ----------- R$ "<< gasto[8] << "  ----------  "<< p_gasto[8] << "% " << endl;
	cout << endl;
	cout << "* 10- " << variante[9] << " * ----------- R$ "<< gasto[9] << "  ----------  "<< p_gasto[9] << "% " << endl;
	cout << endl;
	cout << "* 11- " << variante[10] << " * ----------- R$ "<< gasto[10] << "  ----------  "<< p_gasto[10] << "% " << endl;
	cout << endl;
	cout << "* 12- " << variante[11] << " * ----------- R$ "<< gasto[11] << "  ----------  "<< p_gasto[11] << "% " << endl;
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
	cout << "===========================================================================" << endl;
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
	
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
		 
		
		bool repetidor_gastos = true;
		while (repetidor_gastos == true){
		
	 cout << "\n 1- DEFINIR DISPESAS." 
		  << "\n 2- LIMITADOR."
		  << "\n 3- LANÇAR GASTOS."
		  << "\n 0- VOLTAR PARA O MENU. " 
		  << endl;
	 
	 cout << " ESCOLHA A OPÇÃO DESEJADA: " << endl;
	     cin >> resposta;
	     system("cls");
	     
	     switch(resposta){ 
	     
	     case 1: 
	     
	        cout << " AQUI VOÇÊ DETERMINADA O NOME DE ATE 12 DISPESAS. " << "\n" << endl;
	        cout << " ESCOLHA ENTRE 1 E 12 PARA DETERMINAR O NOME DA DISPESA: " << endl;
	        cout << endl;
	        cout << "*  1- " << variante[0]  << endl; 
	        cout << "*  2- " << variante[1]  << endl; 
	        cout << "*  3- " << variante[2]  << endl; 
	        cout << "*  4- " << variante[3]  << endl; 
	        cout << "*  5- " << variante[4]  << endl; 
	        cout << "*  6- " << variante[5]  << endl; 
	        cout << "*  7- " << variante[6]  << endl; 
	        cout << "*  8- " << variante[7]  << endl; 
	        cout << "*  9- " << variante[8]  << endl; 
	        cout << "* 10- " << variante[9]  << endl; 
	        cout << "* 11- " << variante[10] << endl; 
	        cout << "* 12- " << variante[11] << endl; 
	        cout << "*  0- TODAS AS OPÇOES " << endl; 
	        
	        cin >> definir_dispesa;
	        
	        switch(definir_dispesa){
	        	
	        	case 1: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 1*: " << endl;
				cin >> variante[0];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[0] << endl;
	        	break;
	        	
	        	case 2: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 2*: "  << endl;
				 cin >> variante[1];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[1] << endl;
	        	break;
	        	
	        	case 3: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 3*: "  << endl;
			    cin >> variante[2];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[2] << endl;
	        	break;
	        	
	        	case 4: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 4*: "  << endl;
				cin >> variante[3];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[3] << endl;
	        	break;
	        	
	        	case 5: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 5*: "  << endl;
				cin >> variante[4];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[4] << endl;
	        	break;
	        	
	        	case 6: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 6*: "  << endl;
				cin >> variante[5];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[5] << endl;
	        	break;
	        	
	        	case 7: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 7*: "  << endl;
				cin >> variante[6];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[6] << endl;
	        	break;
	        	
	        	case 8: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 8*: "  << endl;
				cin >> variante[7];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[7] << endl;
	        	break;
	        	
	        	case 9: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 9*: "  << endl;
				cin >> variante[8];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[8] << endl;
	        	break;
	        	
	        	case 10: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 10*: "  << endl;
				cin >> variante[9];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[9] << endl;
	        	break;
	        	
	        	case 11: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 11*: "  << endl;
				cin >> variante[10];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[10] << endl;
	        	break;
	        	
	        	case 12: 
	        	system("cls");
	        	cout << " INFORME O NOME DA DISPESA 12*: "  << endl;
				cin >> variante[11];
	        	cout << endl;
	        	cout << " DISPESA DEFINIDA COMO: " << variante[11] << endl;
	        	break;
	        	
	        	case 0: 
	        	
	        	for (int i=0; i < 12; i++){
	        		
	        		cout << " INFORME O NOME DA DISPESA "<< i << endl;
					 cin >> variante[i];
	            	cout << endl;
	            	system("cls");
	            	cout << " DISPESA DEFINIDA COMO: " << variante[i] << endl;
	        	
	        	
	        	}
		         break;
		         default: {
		         	cout << " OPÇÃO INVALIDA !! " << endl;
		         
		         }
		         	
	       }
	       break;
	      // fim do switch definir_dispesa  
	        
	        
	     	
	     
	     
	    
			
			
		
			case 2: // LIMITADOR DE GASTOS	
				repetir_limite = true;
				while(repetir_limite == true){
				ltda_total = ltda[0] + ltda[1] + ltda[2] + ltda[3] + ltda[4] + ltda[5] + ltda[6] + ltda[7] + ltda[8] + ltda[9] + ltda[10] + ltda[11];
				
					
				if ( ltda_total > 100){
					cout << "\a";
				system("cls");
				cout << " VOÇÊ NAO DISTRIBUIU BEM OS LIMITES :(" 
				     << "\n TODOS OS LIMITES FORAM ZERADOS ! "
				     << "\n NO TOTAL SEUS LIMITES NAO PODEM ULTRAPASSAR "
					 << "\n OS 100% DA SUA RENDA ! " << endl;
					 
					ltda[0]=0, ltda[1]=0, ltda[2]=0, ltda[3]=0, ltda[4]=0, ltda[5]=0, ltda[6]=0, ltda[7]=0, ltda[8]=0, ltda[9]=0, ltda[10]=0, ltda[11]=0;
					
					
			}
			
				cout << "============= LIMITADOR DE GASTOS =============" << endl;
				cout << endl;
				
				nao_aplicado = 100 - (ltda[0] + ltda[1] + ltda[2] + ltda[3] + ltda[4] + ltda[5] + ltda[6] + ltda[7] + ltda[8] + ltda[9] + ltda[10] + ltda[11]);
			 cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
			  
				    cout << "\n  1- "<< variante [0] << ": " 
				     << ltda[0] << "%"
				     
					 << "\n  2- "<< variante[1] << ": " 
				     << ltda[1] << "%" 
				     
					 << "\n  3- "<< variante[2] << ": " 
				     << ltda[2] << "%"
				     
				     << "\n  4- "<< variante[3] << ": " 
				     << ltda[3] << "%"
				     
				     << "\n  5- "<< variante[4] << ": " 
				     << ltda[4] << "%"
				     
				     << "\n  6- "<< variante[5] << ": " 
				     << ltda[5] << "%"
				     
				     << "\n  7- "<< variante[6] << ": " 
				     << ltda[6] << "%"
				     
				     << "\n  8- "<< variante[7] << ": " 
				     << ltda[7] << "%"
				     
				     << "\n  9- "<< variante[8] << ": " 
				     << ltda[8] << "%"
				     
				     << "\n 10- "<< variante[9] << ": " 
				     << ltda[9] << "%"
				     
				     << "\n 11- "<< variante[10] << ": " 
				     << ltda[10] << "%"
				     
				     << "\n 12- "<< variante[11] << ": " 
				     << ltda[11] << "%" << endl;
	           
			    cout << "===========================================================================" << endl;
			    cout << " DETERMINE LIMITES PARA SEUS GASTOS, ASSIM VOÇÊ VAI TER MAIS CONTROLE !" << "\n"<< endl;
			    
				cout << " ESCOLHA UMA OPÇÃO PARA ESTAR LIMITANDO EM PORCENTAGEM. " << endl;
				
				cout << "\n  1- "<< variante[0]  
		             << "\n  2- "<< variante[1]  
	                 << "\n  3- "<< variante[2]  
		             << "\n  4- "<< variante[3]  
		             << "\n  5- "<< variante[4]  
		             << "\n  6- "<< variante[5]  
		             << "\n  7- "<< variante[6] 
		             << "\n  8- "<< variante[7]
		             << "\n  9- "<< variante[8]
		             << "\n 10- "<< variante[9]
		             << "\n 11- "<< variante[10]
		             << "\n 12- "<< variante[11]
		             << "\n 13- TODAS AS OPÇÕES"
					 << "\n 0- RETORNAR AO MENU " << endl;
		             
			     cin >> escolha_limite ;
			     
			     switch( escolha_limite){
			     
			     
			     case 1: 
			     cout << " DETERMINE O LIMITE: " << variante[0] << endl;
			     cin >> ltda[0];
			     
			     break;
			     
			     case 2: 
			     cout << " DETERMINE O LIMITE: " << variante[1] << endl;
			     cin >> ltda[1];
			     
			     break;
			     
			     case 3:
			     cout << " DETERMINE O LIMITE: " << variante[2] << endl;	
			     cin >> ltda[2];
				 	
			   	break;
			   	
			   	case 4:
			     cout << " DETERMINE O LIMITE: " << variante[3] << endl;	
			     cin >> ltda[3];
				 	
			   	break;
			   	
			   	case 5:
			     cout << " DETERMINE O LIMITE: " << variante[4] << endl;	
			     cin >> ltda[4];
				 	
			   	break;
			   	
			   	case 6:
			     cout << " DETERMINE O LIMITE: " << variante[5] << endl;	
			     cin >> ltda[5];	
			     	
			   	break;
			   	
			   	case 7:
			     cout << " DETERMINE O LIMITE: " << variante[6] << endl;	
			     cin >> ltda[6];	
			     	
			   	break;
			   	
			   	case 8:
			     cout << " DETERMINE O LIMITE: " << variante[7] << endl;	
			     cin >> ltda[7];	
			     	
			   	break;
			   	
			   	case 9:
			     cout << " DETERMINE O LIMITE: " << variante[8] << endl;	
			     cin >> ltda[8];	
			     	
			   	break;
			   	
			   	case 10:
			     cout << " DETERMINE O LIMITE: " << variante[9] << endl;	
			     cin >> ltda[9];	
			     	
			   	break;
			   	
			   	case 11:
			     cout << " DETERMINE O LIMITE: " << variante[10] << endl;	
			     cin >> ltda[10];	
			     	
			   	break;
			   	
			   	case 12:
			     cout << " DETERMINE O LIMITE: " << variante[11] << endl;	
			     cin >> ltda[11];	
			     	
			   	break;
			   	
			   	
	// parei aqui. lançar todos os limites.========================================================================		   	
			   	case 13:
			   		
			   		for(int i=0; i<12; i++){
			   			
			   	    nao_aplicado = 100 - ltda_tudo;
			   	
			   		   	  cout << "===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
			   		      cout <<  "\n DETERMINE O LIMITE ( " << variante[i] << " )." << endl;
			              cin >> ltda[i];
			              ltda_tudo = ltda_tudo + ltda[i];
			   	
			   		}
			   		cout << " ===== TODOS OS LIMITES FORAM REGISTRADOS ! ===== " << endl;
			     
			   	 break;
			   	 
			   	case 0:
			   		
			   	  repetir_limite = false;
			   	  
			   	  break;
			     
			   	default:
	              cout << "OPÇÃO INVALIDA, TENTE NOVAMENTE: ." << endl; 
			     
			     break;
			 }
		}
		   break;
		   
		   case 3: 
		   
		   if ( renda == 0){
		   	
		   	cout << " !!! AINDA NAO FOI REGISTRADO A RENDA, FAVOR REGISTRAR SUA RENDA PRIMEIRO !!! " << endl;
		   	break;
		   }
		   
		   cout << " ===== AQUI VAMOS LANÇAR OS SEUS GASTOS ! ===== " << endl;
		   cout << endl;
		   
		        cout << "\n  1- "<< variante[0]  
		             << "\n  2- "<< variante[1]  
	                      << "\n  3- "<< variante[2]  
		             << "\n  4- "<< variante[3]  
		             << "\n  5- "<< variante[4]  
		             << "\n  6- "<< variante[5]  
		             << "\n  7- "<< variante[6] 
		             << "\n  8- "<< variante[7]
		             << "\n  9- "<< variante[8]
		             << "\n 10- "<< variante[9]
		             << "\n 11- "<< variante[10]
		             << "\n 12- "<< variante[11]
		             << "\n 13- TODAS AS OPÇÕES"
					 << "\n 0- RETORNAR AO MENU " << endl;
					 cin >> resposta;
					 
					 
		 switch(resposta){ 
	     
	     case 1: 
	     
	     	cout << " INFORME O VALOR DE ( "<< variante[0] << " )." << endl;
	    	cin >> diario[0];
	    	gasto[0] = gasto[0] + diario[0];
	    	
	    	break;
	    	
	     case 2: 
		    
			cout << " INFORME O VALOR DE ( "<< variante[1] << " )." << endl;
	    	cin >> diario[1];
	    	gasto[1] = gasto[1] + diario[1];
			
			break;
			
		 case 3: 
		 
		    cout << " INFORME O VALOR DE ( "<< variante[2] << " )." << endl;
	    	cin >> diario[2];
	    	gasto[2] = gasto[2] + diario[2];
			
			break;
			
		 case 4: 
		 
		    cout << " INFORME O VALOR DE ( "<< variante[3] << " )." << endl;
	    	cin >> diario[3];
	    	gasto[3] = gasto[3] + diario[3];
			
			break;
		    
		 case 5: 
		 
		    cout << " INFORME O VALOR DE ( "<< variante[4] << " )." << endl;
	    	cin >> diario[4];
	    	gasto[4] = gasto[4] + diario[4];
			
			break;
			
		 case 6:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[5] << " )." << endl;
	    	cin >> diario[5];
	    	gasto[5] = gasto[5] + diario[5];
			
			break;
			
		 case 7:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[6] << " )." << endl;
	    	cin >> diario[6];
	    	gasto[6] = gasto[6] + diario[6];
			
			break;
				
		 case 8:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[7] << " )." << endl;
	    	cin >> diario[7];
	    	gasto[7] = gasto[7] + diario[7];
			
			break;
				
		 case 9:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[8] << " )." << endl;
	    	cin >> diario[8];
	    	gasto[8] = gasto[8] + diario[8];
			
			break;
						 
		 case 10:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[9] << " )." << endl;
	    	cin >> diario[9];
	    	gasto[9] = gasto[9] + diario[9];
			
			break;
						 
		 case 11:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[10] << " )." << endl;
	    	cin >> diario[10];
	    	gasto[10] = gasto[10] + diario[10];
			
			break;
			
		 case 12:
		 
		    cout << " INFORME O VALOR DE ( "<< variante[11] << " )." << endl;
	    	cin >> diario[11];
	    	gasto[11] = gasto[11] + diario[11];
			
			break;
			
		 case 13: 
		 
		 	cout << "  VAMOS LANÇAR TODOS OS GASTOS CADASTRADOS " << endl;
		 	
		 for(int i=0; i<12; i++){
		 	system("cls");
		 	cout << " INFORME O VALOR DE ( " << variante[i] << " )." << endl;
		 	cin >> diario[i];
		 	gasto[i] = gasto[i] + diario[i];
		   			
		}
		   break;
		   
		   default: {
		   	cout << " OPÇÃO INVALIDA ! " << endl;
		   	break;
		   }
	}
	break;
			case 0: 
			
			repetidor_gastos = false;
			
			default:{
	                cout << "OPÇÃO INVALIDA, TENTE NOVAMENTE: " << endl;
	}
	}
	}
	break;
	}

	 }while (rodando);
	 
	return 0;
	}
		    
		    
		
