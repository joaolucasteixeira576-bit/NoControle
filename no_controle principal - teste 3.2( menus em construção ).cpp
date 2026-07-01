
		// AVISOS RENDA/SALDO/GASTO. FAZER OPÇÃO DE LIMITAR COM AVISOS, 
		// METAS DE POLPANÇA.
		// 4* - CORRIGIR O NAN% USANDO FUNÇÃO.
		// 3* - CORRIGIR MENUS.  
		// ?* - GERAR HISTORICO DE GASTOS POR CATEGORIA, MOSTRANDO O VALOR, HORA E DATA DO LANÇAMENTO, USANDO FOR.
		// COLOCAR VARIANTE PARA O USUARIO DECIDIR QUANTAS DISPESAS VAO SER CRIADAS.
		// ALTERAR REPETIDOR DE 15 OPÇÕES PARA 100 E COLOCAR  PARA O USUARIO ESCOHER SE VAI ADICIONAR MAISS UMA, ENTAO I = I + VALOR QUE O USUARIO DECIDIR.
		                                    
		
		//SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY); 
		//SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE); RETORNO COR NORMAL
		
	
		#include <fstream>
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
		#include <cctype>
		
		using namespace std;
		
		
			
		// Função para salvar no arquivo
                  
                  void salvar(string variante[], float gasto[],float ltda[], float &renda) {
                  	ofstream arquivo ("dados.txt");
                  	if (arquivo.is_open()){
                  		for (int i=0; i<15; i++){
                  			arquivo << variante[i] << " " << gasto[i] << " " << ltda[i] << " " << renda << endl;
				} 
				arquivo.close();
				cout << " VALORES SALVOS NO ARQUIVO " << endl;
				
			} else {
				cout << " ERRO AO ABRIR ARQUIVO PARA SALVAR " << endl;
			}
		}
		
		// Função para carregar do arquivo
                   
                   void carregar(string variante[], float gasto[], float ltda[], float &renda){
                   	ifstream arquivo ("dados.txt");
                   		if (arquivo.is_open()){
                  		for (int i=0; i<15; i++){
                  			arquivo >> variante[i] >> gasto[i] >> ltda[i] >> renda;
				} 
				arquivo.close();
				cout << " VALORES SALVOS NO ARQUIVO " << endl;
				
			} else {
				cout << " ARQUIVO NAO ENCONTRADO, VALORES ZERADOS " << endl;
			
		}
		 }
		
		int main() {
			
			setlocale(LC_ALL, "");
	
			float total = 0, p_total = 0,ltda_total=0;
			float renda = 0, soma_renda=0, sobra = 0;
			int resposta, repetir, retorno, opcao_renda,  opcao, escolha_limite=0, nao_aplicado=0, definir_dispesa,ltda_tudo=0;
			string restart;
			
			string variante[15] = "VAZIO";
			float gasto[15] = {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
			float p_gasto[15] =  {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
			float ltda[15] = {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
			float diario[15] = {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0}; 
			
			
			bool repetidor_gastos = true;
		    bool rodando = true; 
		    bool aviso_vermelho = false;
		    bool aviso_azul = true;
		    bool repetir_limite = true;
		    bool todos_zerados = true;
		   
		   carregar(variante, gasto, ltda, renda);
		   
		   
		   SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_BLUE| FOREGROUND_INTENSITY);
		   	cout << "@@@ PRIMEIRO VOCE ADICIONA SUA RENDA, DEPOIS VAI VOLTAR PARA O MENU INICIAL @@@ "<< endl;  
		  
		   do{
		   	//substituir por for quando mudar para gastos ilimitados.
		   total = gasto[0] + gasto[1] + gasto[2] + gasto[3] + gasto[4] + gasto[5] + gasto[6] + gasto[7] + gasto[8] + gasto[9] + gasto[10] + gasto[11] + gasto[12] + gasto[13] + gasto[14] ;
		   
		   for(int i=0; i<15; i++){
		   	
		        p_gasto[i] = ( gasto[i] * 100) / renda;
		   	
		   }
				p_total = ( total * 100) / renda;
				sobra = renda - total;
				
		   SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_BLUE| FOREGROUND_INTENSITY);	
		    cout << "============================== MENU PRINCIPAL =====================================" << endl;
		    cout << endl;
		   
			
		   
		    cout << fixed << setprecision(2);
		    	sobra = renda - total;
		    
		     if(renda == 0 && total == 0){
		    	 SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	    cout << left << setw(20) << "  " << right << setw(10) << "===== RENDA ATUAL  R$ " << renda << endl;
		    	   
		    	
		    }else if(renda > total){
		     	
		     	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY);
		             cout << left << setw(20) << "  " << right << setw(10) << "===== RENDA ATUAL  R$ " << renda << endl; 
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	
		    }else if(renda < total) { 
		    
		    	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);
		    	cout << left << setw(20) << "  " << right << setw(10) << "!!!!!! VOÇÊ ULTRAPASSOU SUA RENDA, VAI TER QUE DEIXAR DE PAGAR ALGUMA COISA !!!!!!" << endl;
		    	cout << left << setw(20) << "  " << right << setw(10) << "!!!!!!                    ENCAMINHADO PARA O SERASA   :(                    !!!!!!" << endl;
		    	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_BLUE| FOREGROUND_INTENSITY);
		    	cout << endl;
		    	cout << "====================================================================================" << endl; 
				
		    	
		    	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);
		             cout << left << setw(20) << "  " << right << setw(10) << "===== RENDA ATUAL  R$ " << renda << endl; 
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);	
		             
		    }else if(renda == total){
		    	
		    	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN); 
		             cout << left << setw(20) << "  " << right << setw(10) << "===== RENDA ATUAL  R$ " << renda << endl; 
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY); 
		    }
		    
		    
		    if(sobra > total){
		     	
		     	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY);
		             cout << left << setw(20) << "  " << right << setw(10) << "===== SALDO ATUAL  R$ " << sobra << endl;  
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	
		    }else if(sobra < 0){
		     	
		     	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);
		             cout << left << setw(20) << "  " << right << setw(10) << "===== SALDO ATUAL  R$ " << sobra << endl;  
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	
		    }
		    
		    else {
		    	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	cout << left << setw(20) << "  " << right << setw(10) << "===== SALDO ATUAL  R$ " << sobra << endl; 
		    }
		    
		    
		    if(total < renda){
		     	
		     	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY);
		             cout << left << setw(20) << "  " << right << setw(10) << "===== GASTO TOTAL  R$ " << total << endl;  
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	
		    }else if(total > renda){
		     	
		     	    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);
		             cout << left << setw(20) << "  " << right << setw(10) << "===== GASTO TOTAL  R$ " << total << endl;  
		             SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	
		    }else {
		    	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		    	cout << left << setw(20) << "  " << right << setw(10) << "===== GASTO TOTAL  R$ " << total << endl;
			    }
		    
		 SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);	 
		   
	
			
		// FILTRO AZUL	
			if ( renda > total && !aviso_azul){
				
				SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY);
		
		     	cout << left << setw(20) << "  " << right << setw(10) << "********** PARABENS, VOÇÊ SAIU DO VERMELHO **********" << endl;
		    	cout << left << setw(20) << "  " << right << setw(10) << "!!!!!!!!!!      NÃO ESQUEÇA OS ATRASOS     !!!!!!!!!!" << endl;
				cout << left << setw(20) << "  " << right << setw(10) << "!!!!!!!!!!   POR QUE O SERASA NAO ESQUECE  !!!!!!!!!!" << endl;
				SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);       
					   
					    cout << "\a" ;
		     
		     aviso_azul = true;
			} else if( renda < total){
				
				aviso_azul = false;
			}
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_BLUE| FOREGROUND_INTENSITY);
			cout << endl;
		    cout << left << setw(20) << "  " << right << setw(10) << " 1- ACESSAR PLANILHA." << endl;
			cout << left << setw(20) << "  " << right << setw(10) << " 2- ADICIONAR/ATUALIZAR RENDA."<< endl;
			cout << left << setw(20) << "  " << right << setw(10) << " 3- AREA DE GASTOS. "<< endl;
			cout << left << setw(20) << "  " << right << setw(10) << " 10- ZERAR."<< endl;
			cout << "\n " << endl; 
				 
		     cout << left << setw(20) << "  " << right << setw(10) << " ESCOLHA A OPÇÃO DESEJADA: " << endl;
		     cin >> opcao;
		     system("cls");
		     switch(opcao){ 
		     
		     case 1: 
		     
				
			 cout << "\n   SEUS GASTOS TEM LIMITE PRE DETERMINADO PARA QUE VOÇÊ NÃO ACABE ENTRE EM RJ. " << endl;
			 cout << endl;
		     cout << fixed << setprecision(2);
		      	
			// FILTRO LIMITES DE GASTOS !!!!! MUDAR PARA FOR !!!
			
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY); // COR VERMELHO
			
				for(int k=0; k<15; k++){
			
		           if ( p_gasto[k] > ltda[k] && ltda[k] != 0){
		       
			   	cout << " !!!!! ALERTA VERMELHO - " << variante[k] << " ULTRAPASSOU " << p_gasto[k] - ltda[k] << "% DO LIMITE !!!!! " << endl;
				cout << endl;
			}
				
		}
		    
		 // SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE); // RETORNO COR NORMAL
		
		      	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE | FOREGROUND_INTENSITY);
		 
		cout << "============================== PLANILHA REAL =====================================|" << endl;
		cout << endl;
		     
		     
		     cout << left << setw(20) << "  - DISPESAS -" 
		          << right << setw(5) << "    - VALOR -"
		          << right << setw(20) << "            - PORC/RENDA -"
		           << right << setw(20) << "        - LIMITADOR -"
		          <<  endl;
		cout << "_________________|______________________|______________________|__________________|"<< endl; 
		cout << endl;     
		        
		          
		 if(  variante[0] == "VAZIO" ){
		 	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED|FOREGROUND_INTENSITY);
		     	cout << "# AINDA NAO FOI INSERIDO NENHUM GASTO OU CONTROLE DE DISPESA #" <<"\n" << endl;
		     	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_BLUE| FOREGROUND_INTENSITY);
		     	cout << "\n" << endl;
		     }
		
		for(int i=0; i < 15; i++){
			
		if (ltda[i] == 0 && gasto[i] > 0 ){
		
		
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_BLUE);
		
		     cout << "* " << left << setw(20) << variante[i]
		          << right << setw(5) << "R$ " << gasto[i] 
		          << right << setw(20) << p_gasto[i] << "%"
		          << right << setw(20) << ltda[i] << "%" << endl;
		     	cout << "_________________|______________________|______________________|__________________|"<< endl;
				 cout << endl; 
		     	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
		          
		 }else if (p_gasto[i] > ltda[i] ){
		
		
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_INTENSITY);
		
		     cout << "* " << left << setw(20) << variante[i]
		          << right << setw(5) << "R$ " << gasto[i] 
		          << right << setw(20) << p_gasto[i] << "%"
		          << right << setw(20) << ltda[i] << "%" << endl;
		        	cout << "_________________|______________________|______________________|__________________|"<< endl;
		        	cout << endl; 
		     	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
		          
		 }else if (p_gasto[i] < ltda[i] ){
		
		
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_INTENSITY);
		
		     cout << "* " << left << setw(20) << variante[i]
		          << right << setw(5) << "R$ " << gasto[i] 
		          << right << setw(20) << p_gasto[i] << "%"
		          << right << setw(20) << ltda[i] << "%" << endl;
		         	cout << "_________________|______________________|______________________|__________________|"<< endl;  
		         	cout << endl; 
		     	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
		          
		 }else if (p_gasto[i] == ltda[i] && p_gasto[i] != 0 && p_gasto[i] !=0){
		
		
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN);
		
		     cout << "* " << left << setw(20) << variante[i]
		          << right << setw(5) << "R$ " << gasto[i] 
		          << right << setw(20) << p_gasto[i] << "%"
		          << right << setw(20) << ltda[i] << "%" << endl;
		        cout << "_________________|______________________|______________________|__________________|"<< endl; 
		        cout << endl; 
		     	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
		          
		 }else if( variante[i] != "VAZIO" ){
		
		     cout << "* " << left << setw(20) << variante[i]
		          << right << setw(5) << "R$ " << gasto[i] 
		          << right << setw(20) << p_gasto[i] << "%"
		         << right << setw(20) << ltda[i] << "%" << endl;
		         	cout << "_________________|______________________|______________________|__________________|"<< endl; 
		         	cout << endl; 
		 }
		
	}

	          SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE| FOREGROUND_INTENSITY);
	        
		cout << "==================================================================================|" << endl;
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_BLUE| FOREGROUND_INTENSITY);
		cout << endl;
		
		
		
		         if(total < renda && renda > 0 ){
				 
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN| FOREGROUND_INTENSITY);
	              cout << left << setw(20) << "- VALOR TOTAL -" 
		          << right << setw(8) << "R$ " << total
		          << right << setw(20) << p_total << "%"
		          << endl;
		          	cout << "_________________|______________________|______________________|"<< endl; 
		          	cout << endl; 
		          
		           cout << left << setw(20) << "- RENDA -" 
	                   << right << setw(8) << "R$ " << renda
		          << endl;
		          	cout << "_________________|______________________|"<< endl; 
		          	cout << endl; 
		          
		         
		      }else if(total > renda && renda > 0 ){
				 
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED| FOREGROUND_INTENSITY);
	              cout << left << setw(20) << "- VALOR TOTAL -" 
		          << right << setw(8) << "R$ " << total
		          << right << setw(20) << p_total << "%"
		          << endl;
		         cout << "_________________|______________________|______________________|"<< endl; 
		         	cout << endl; 
		         	
		          cout << left << setw(20) << "- RENDA -" 
	                   << right << setw(8) << "R$ " << renda
		          << endl;
		        	cout << "_________________|______________________|"<< endl;  
					cout << endl;  
		          
		      }
		          if(sobra >= 0){
				  
				  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN| FOREGROUND_INTENSITY);
		          cout << left << setw(20) << "- SOBRA -" 
		               << right << setw(8) << "R$ " << sobra
		               << endl;
		               cout << "_________________|______________________|"<< endl; 
		           
		      }else if(sobra < 0){
				  
				 SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_RED| FOREGROUND_INTENSITY); 
		          cout << left << setw(20) << "- SOBRA -" 
		               << right << setw(8) << "R$ " << sobra
		               << endl;
		               cout << "_________________|______________________|"<< endl; 
		               
		      }
		          
  
		cout << endl;
	
	
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_GREEN | FOREGROUND_BLUE| FOREGROUND_INTENSITY);
		
		    	break;
		    	
		     case 2: 
				
			cout << "====================================================================================" << endl;   
			cout << left << setw(20) << "  " << right << setw(10) << " RENDA ATUAL: R$ " << renda << endl;
			cout << left << setw(20) << "  " << right << setw(10) << " 1- ATUALIZAR RENDA." << endl;
			cout << left << setw(20) << "  " << right << setw(10) << " 2- SOMAR VALOR A RENDA. " << endl;
			cout << left << setw(20) << "  " << right << setw(10) << " 0- VOLTAR PARA O MENU ANTERIOR."<< endl;
			 cout << left << setw(20) << "  " << right << setw(10) << " ESCOLHA A OPÇÃO DESEJADA: " << endl;
		     cin >> opcao_renda;
		    
				system("cls");
			cout << "====================================================================================" << endl;
		   
		    switch(opcao_renda){
		    	
		    	case 1:
		    		
				cout << "====================================================================================" << endl;
				cout << " RENDA ATUAL: R$ " << renda << endl; 
		    	cout << " INFORMAR RENDA ATUALIZADA: " << endl;
		    	cin >> renda;
		    	salvar(variante, gasto, ltda, renda);
		    	
				cout << " RENDA CORRIGIDA: R$ " << renda << endl;
				cout << "====================================================================================" << endl;
		    	
		    	break;
		    	
		    	case 2: 
		    	
		    cout << "====================================================================================" << endl;
				cout << " RENDA ATUAL: R$ " << renda << endl;
		    	cout << " USE + OU - PARA ADICIONAR OU RETIRAR VALOR DA RENDA: " << endl;
				cin >> soma_renda; 
				renda = renda + soma_renda;
				salvar(variante, gasto, ltda, renda);
			
				cout << " RENDA ATUAL: R$ " << renda << endl;
				cout << "====================================================================================" << endl;
				
				
				break;
				
				default:
		                cout << "VOLTAR PARA O MENU ANTERIOR." << endl;
		    }
		
			   	break;
				
			 case 3: 
			 	repetidor_gastos = true;
			
		
			while (repetidor_gastos == true){
				
		system("cls");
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
		     // SUBSTITUIR POR FOR
		     
		        cout << " AQUI VOÇÊ DETERMINADA O NOME DE ATE 15 DISPESAS. " << "\n" << endl;
		        cout << " ESCOLHA ENTRE 1 E 15 PARA DETERMINAR O NOME DA DISPESA: " << endl;
		        cout << endl;
		        
		       
		        for( int i=0; i < 15; i++){
		        	
		        	cout << "* "<< left << setw(3) << i+1 << "- " << variante[i]  << endl; 
		        	
		        } 
		        cout << endl;
		        cout << "* 16- TODAS AS OPÇOES " << endl;
		         cout << "* 0  - VOLTAR PARA O MENU ANTERIOR " << endl;
		        
		        cout << "\n ESCOLHA A OPÇÃO DESEJADA: " << endl;
		        
		        cin >> definir_dispesa;
		        
		        switch(definir_dispesa){
		        
		        	case 1: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 1*: " << endl;
					cin >> variante[0];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[0].size(); i++){
		        		variante[0][i] = toupper(variante[0][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[0] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 2: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 2*: "  << endl;
					 cin >> variante[1];
					 salvar(variante, gasto, ltda, renda);
				for(int i=0; i < variante[1].size(); i++){
		        		variante[1][i] = toupper(variante[1][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[1] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 3: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 3*: "  << endl;
				    cin >> variante[2];
				    salvar(variante, gasto, ltda, renda);
				   for(int i=0; i < variante[2].size(); i++){
		        		variante[2][i] = toupper(variante[2][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[2] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 4: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 4*: "  << endl;
					cin >> variante[3];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[3].size(); i++){
		        		variante[3][i] = toupper(variante[3][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[3] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 5: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 5*: "  << endl;
					cin >> variante[4];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[4].size(); i++){
		        		variante[4][i] = toupper(variante[4][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[4] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 6: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 6*: "  << endl;
					cin >> variante[5];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[5].size(); i++){
		        		variante[5][i] = toupper(variante[5][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[5] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 7: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 7*: "  << endl;
					cin >> variante[6];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[6].size(); i++){
		        		variante[6][i] = toupper(variante[6][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[6] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 8: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 8*: "  << endl;
					cin >> variante[7];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[7].size(); i++){
		        		variante[7][i] = toupper(variante[7][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[7] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 9: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 9*: "  << endl;
					cin >> variante[8];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[8].size(); i++){
		        		variante[8][i] = toupper(variante[8][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[8] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 10: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 10*: "  << endl;
					cin >> variante[9];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[9].size(); i++){
		        		variante[9][i] = toupper(variante[9][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[9] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 11: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 11*: "  << endl;
					cin >> variante[10];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[10].size(); i++){
		        		variante[10][i] = toupper(variante[10][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[10] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 12: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 12*: "  << endl;
					cin >> variante[11];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[11].size(); i++){
		        		variante[11][i] = toupper(variante[11][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[11] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 13: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 13*: "  << endl;
					cin >> variante[12];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[12].size(); i++){
		        		variante[12][i] = toupper(variante[12][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[12] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 14: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 14*: "  << endl;
					cin >> variante[13];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[13].size(); i++){
		        		variante[13][i] = toupper(variante[13][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[13] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 15: 
		        	system("cls");
		        	cout << " INFORME O NOME DA DISPESA 15*: "  << endl;
					cin >> variante[14];
					salvar(variante, gasto, ltda, renda);
					for(int i=0; i < variante[14].size(); i++){
		        		variante[14][i] = toupper(variante[14][i]);
			        }
		        	cout << endl;
		        	cout << " DISPESA DEFINIDA COMO: " << variante[14] << endl;
		        	Sleep(1000);
		        	break;
		        	
		        	case 16: 
		        	
		        	for (int i=0; i < 15; i++){
		        		
		        		cout << " INFORME O NOME DA DISPESA "<< i+1 << endl;
						 cin >> variante[i];
						 salvar(variante, gasto, ltda, renda);
						 for(int j=0; j < variante[i].size(); j++){
		        		variante[i][j] = toupper(variante[i][j]);
			        }
		            	cout << endl;
		            	system("cls");
		            	cout << " DISPESA DEFINIDA COMO: " << variante[i] << endl;
		        	
		        	
		        	}
		        	Sleep(1000);
			         break;
			         default: {
			         	
			         
			         }
			         	
		       }
		       break;
		      // fim do switch definir_dispesa  
		        
				case 2: // LIMITADOR DE GASTOS	
					repetir_limite = true;
					while(repetir_limite == true){
					ltda_total = ltda[0] + ltda[1] + ltda[2] + ltda[3] + ltda[4] + ltda[5] + ltda[6] + ltda[7] + ltda[8] + ltda[9] + ltda[10] + ltda[12] + ltda[13] + ltda[14];
					
						
					if ( ltda_total > 100){
						cout << "\a";
					system("cls");
					cout << " VOÇÊ NAO DISTRIBUIU BEM OS LIMITES :(" 
					     << "\n TODOS OS LIMITES FORAM ZERADOS ! "
					     << "\n NO TOTAL SEUS LIMITES NAO PODEM ULTRAPASSAR "
						 << "\n OS 100% DA SUA RENDA ! " << endl;
						 
						ltda[0]=0, ltda[1]=0, ltda[2]=0, ltda[3]=0, ltda[4]=0, ltda[5]=0, ltda[6]=0, ltda[7]=0, ltda[8]=0, ltda[9]=0, ltda[10]=0, ltda[11]=0;
						
						
				}
				
					cout << "============================= LIMITADOR DE GASTOS==================================" << endl;
					cout << endl;
					
					nao_aplicado = 100 - (ltda[0] + ltda[1] + ltda[2] + ltda[3] + ltda[4] + ltda[5] + ltda[6] + ltda[7] + ltda[8] + ltda[9] + ltda[10] + ltda[12] + ltda[13] + ltda[14]);
				 cout << "\n ===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
				  
				    cout << endl;
				    cout << " * DETERMINE LIMITES PARA SEUS GASTOS, ASSIM VOÇÊ VAI TER MAIS CONTROLE !" << "\n"<< endl;
				    
					cout << " * ESCOLHA UMA OPÇÃO PARA ESTAR LIMITANDO EM PORCENTAGEM. " << endl;
					
					for(int i=0; i<15; i++){
						
				         cout << "\n * " << left << setw(3) << i + 1<< "- "<< variante[i] << ": " << ltda[i] << "%" ;
				}
						
				                cout << endl;
			                       cout << "\n* 16- TODAS AS OPÇÕES" 
						 << "\n* 0- RETORNAR AO MENU " << endl;
			             
				     cin >> escolha_limite ;
				     
				     switch( escolha_limite){
				     
				     
				     case 1: 
				     cout << " DETERMINE O LIMITE: " << variante[0] << endl;
				     cin >> ltda[0];
				     salvar(variante, gasto, ltda, renda);
				     
				     break;
				     
				     case 2: 
				     cout << " DETERMINE O LIMITE: " << variante[1] << endl;
				     cin >> ltda[1];
				     salvar(variante, gasto, ltda, renda);
				     break;
				     
				     case 3:
				     cout << " DETERMINE O LIMITE: " << variante[2] << endl;	
				     cin >> ltda[2];
				     salvar(variante, gasto, ltda, renda);	 	
				   	break;
				   	
				   	case 4:
				     cout << " DETERMINE O LIMITE: " << variante[3] << endl;	
				     cin >> ltda[3];
				     salvar(variante, gasto, ltda, renda);	 	
				   	break;
				   	
				   	case 5:
				     cout << " DETERMINE O LIMITE: " << variante[4] << endl;	
				     cin >> ltda[4];
				     salvar(variante, gasto, ltda, renda);	 	
				   	break;
				   	
				   	case 6:
				     cout << " DETERMINE O LIMITE: " << variante[5] << endl;	
				     cin >> ltda[5];	
				    salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 7:
				     cout << " DETERMINE O LIMITE: " << variante[6] << endl;	
				     cin >> ltda[6];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 8:
				     cout << " DETERMINE O LIMITE: " << variante[7] << endl;	
				     cin >> ltda[7];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 9:
				     cout << " DETERMINE O LIMITE: " << variante[8] << endl;	
				     cin >> ltda[8];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 10:
				     cout << " DETERMINE O LIMITE: " << variante[9] << endl;	
				     cin >> ltda[9];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 11:
				     cout << " DETERMINE O LIMITE: " << variante[10] << endl;	
				     cin >> ltda[10];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 12:
				     cout << " DETERMINE O LIMITE: " << variante[11] << endl;	
				     cin >> ltda[11];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 13:
				     cout << " DETERMINE O LIMITE: " << variante[12] << endl;	
				     cin >> ltda[12];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 14:
				     cout << " DETERMINE O LIMITE: " << variante[13] << endl;	
				     cin >> ltda[13];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 15:
				     cout << " DETERMINE O LIMITE: " << variante[14] << endl;	
				     cin >> ltda[14];	
				     salvar(variante, gasto, ltda, renda);	
				   	break;
				   	
				   	case 16:
				   	system("cls");	
				   		for(int i=0; i<15; i++){
				   			
				   	    nao_aplicado = 100 - ltda_tudo;
				   	
				   		   	  cout << "===== VOÇÊ TEM " << nao_aplicado << "% DA SUA RENDA LIVRE =====" << endl;
				   		      cout << i+1 <<  " - DETERMINE O LIMITE ( " << variante[i] << " )." << endl;
				              cin >> ltda[i];
				             salvar(variante, gasto, ltda, renda);
				              ltda_tudo = ltda_tudo + ltda[i];
				   	
				   		}
				   		cout << " ===== TODOS OS LIMITES FORAM REGISTRADOS ! ===== " << endl;
				     
				   	 break;
				   	 
				   	case 0:
				   		
				   	  repetir_limite = false;
				   	  
				   	  break;
				     
				   	
				 }
			}
			   break;
			   
			   case 3: 
			   
			   if ( renda == 0){
			   	
			   	cout << " !!! AINDA NAO FOI REGISTRADO A RENDA, FAVOR REGISTRAR SUA RENDA PRIMEIRO !!! " << endl;
			   	
			   }
			   
			   cout << " ===== AQUI VAMOS LANÇAR OS SEUS GASTOS ! ===== " << endl;
			   cout << endl;
			   for (int i=0; i<15; i++){
			   cout << "* " << left << setw(2) << i + 1<< "- " << left << setw(13) << variante[i] << right << setw(10) << " R$" << gasto[i] << endl;
			   cout << "____________________|_________________|"<< endl; 
			   }
			        cout << left << setw(3) << "\n* 16- TODAS AS OPÇÕES" << endl;
				    cout << left << setw(3) << "\n* 0- RETORNAR AO MENU " << endl;
						 cin >> resposta;
						 
						 
			 switch(resposta){ 
		     
		     case 1: 
		     
		     	cout << " INFORME O VALOR DE ( "<< variante[0] << " )." << endl;
		    	cin >> diario[0];
		    	gasto[0] = gasto[0] + diario[0];
		    	salvar(variante, gasto, ltda, renda);
		    	
		    	break;
		    	
		     case 2: 
			    
				cout << " INFORME O VALOR DE ( "<< variante[1] << " )." << endl;
		    	cin >> diario[1];
		    	gasto[1] = gasto[1] + diario[1];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 3: 
			 
			    cout << " INFORME O VALOR DE ( "<< variante[2] << " )." << endl;
		    	cin >> diario[2];
		    	gasto[2] = gasto[2] + diario[2];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 4: 
			 
			    cout << " INFORME O VALOR DE ( "<< variante[3] << " )." << endl;
		    	cin >> diario[3];
		    	gasto[3] = gasto[3] + diario[3];
			salvar(variante, gasto, ltda, renda);	
				break;
			    
			 case 5: 
			 
			    cout << " INFORME O VALOR DE ( "<< variante[4] << " )." << endl;
		    	cin >> diario[4];
		    	gasto[4] = gasto[4] + diario[4];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 6:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[5] << " )." << endl;
		    	cin >> diario[5];
		    	gasto[5] = gasto[5] + diario[5];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 7:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[6] << " )." << endl;
		    	cin >> diario[6];
		    	gasto[6] = gasto[6] + diario[6];
			salvar(variante, gasto, ltda, renda);	
				break;
					
			 case 8:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[7] << " )." << endl;
		    	cin >> diario[7];
		    	gasto[7] = gasto[7] + diario[7];
			salvar(variante, gasto, ltda, renda);	
				break;
					
			 case 9:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[8] << " )." << endl;
		    	cin >> diario[8];
		    	gasto[8] = gasto[8] + diario[8];
			salvar(variante, gasto, ltda, renda);	
				break;
							 
			 case 10:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[9] << " )." << endl;
		    	cin >> diario[9];
		    	gasto[9] = gasto[9] + diario[9];
			salvar(variante, gasto, ltda, renda);	
				break;
							 
			 case 11:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[10] << " )." << endl;
		    	cin >> diario[10];
		    	gasto[10] = gasto[10] + diario[10];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 12:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[11] << " )." << endl;
		    	cin >> diario[11];
		    	gasto[11] = gasto[11] + diario[11];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 13:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[12] << " )." << endl;
		    	cin >> diario[12];
		    	gasto[12] = gasto[12] + diario[12];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 14:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[13] << " )." << endl;
		    	cin >> diario[13];
		    	gasto[13] = gasto[13] + diario[13];
			salvar(variante, gasto, ltda, renda);	
				break;
				
			 case 15:
			 
			    cout << " INFORME O VALOR DE ( "<< variante[14] << " )." << endl;
		    	cin >> diario[14];
		    	gasto[14] = gasto[14] + diario[14];
			salvar(variante, gasto, ltda, renda);	
				break;
					
			 case 16: 
			 
			 	cout << "  VAMOS LANÇAR TODOS OS GASTOS CADASTRADOS " << endl;
			 	
			 for(int i=0; i<15; i++){
			 	system("cls");
			 	cout << " INFORME O VALOR DE ( " << variante[i] << " )." << endl;
			 	cin >> diario[i];
			 	gasto[i] = gasto[i] + diario[i];
			   	salvar(variante, gasto, ltda, renda);		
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
				
		
		}
		}
		break;
		
		 case 10:
		  
		  for(int i=0; i<15; i++){
		  	
		          variante[i] = "VAZIO";
		          gasto[i] = 0;
			 p_gasto[i] = 0;
			 ltda[i] = 0;
			 diario[i] = 0;
			 renda = 0;
	}
	salvar(variante, gasto, ltda, renda);
	cout << "TODOS OS VALORES FORAM ZERADOS!" << endl;
		 break;
		 	
		}
	
		 }while (rodando);
		 
		return 0;
		}
			    
			    
			
