1- definir dispesas.

     opçoes de 1 a 12, opção 13- todas as opçoes.
     
2- limitador de dispesas.

      opçoes de 1 a 12, opção 13- todas as opçoes. 
3- 

0- voltar para o menu.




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
