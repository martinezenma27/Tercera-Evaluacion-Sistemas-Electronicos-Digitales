#include<iostream>
#include<limits>
#include<string>
#include<algorithm>
#include<cctype>
#include<cstdlib>

using namespace std;

int main(){
	
	int a1, a2, a3, can, a4, a5, a6;
	double lon, dia;
	char mate, cre, hor, otro;
	
	cout<<"Programa Ferreteria\n\n"<<"Ingrese los valores solicitados para consolidar un posible descuento\n\n";
	
	do{
		
		a1=0; a2=0; a3=0; a4=0; a5=0; a6=0;
		
		cout<<"Si la tuberia es de PVC, presione P\n"<<"Si la tuberia es de metal, presione M\n\n";
		cin>>mate;
		mate=tolower(mate);
		while(!(mate=='m'||mate=='p')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Si la tuberia es de PVC, presione P\n"<<"Si la tuberia es de metal, presione M\n\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>mate;
		  	mate=tolower(mate);
		}	if(mate=='p') a1=1;
		
		cout<<"Ingrese la longitud de la tuberia en metros\n";
		cin>>lon;
		while(!(lon<999999&&lon>=0)){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese la longitud de la tuberia en metros\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
	 		cin>>lon;
		}	if(lon>3.0) a2=1;
			
		cout<<"Ingrese el diametro de la tuberia en pulgadas\n";
		cin>>dia;
		while(!(dia<999999999&&dia>0)){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese el diametro de la tuberia en pulgadas\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
	 		cin>>dia;
		}	if(dia>2.0) a3=1;
		
		cout<<"Ingrese la cantidad de tubos a comprar\n";
		cin>>can;
		while(!(can<999999999&&can>=1)){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese la cantidad de tubos a comprar\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
	 		cin>>can;
		}	if(can>10) a4=1;
		
		cout<<"¿El cliente posee credito? escriba S (si) o N (no)\n";
		cin>>cre;
		cre=tolower(cre);
		while(!(cre=='s'||cre=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿El cliente posee credito? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>cre;
		  	cre=tolower(cre);
		}	if(cre=='s') a5=1;
		
		cout<<"¿Es horario nocturno? escriba S (si) o N (no)\n";
		cin>>hor;
		hor=tolower(hor);
		while(!(hor=='s'||hor=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿Es horario nocturno? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>hor;
		  	hor=tolower(hor);
		}	if(hor=='s') a6=1;
		
		system("clear");
		system("cls");
		
		cout<<"Debido a que no hay instrucciones especificas\n"
		<<"para definir el descuento, se mostrara en pantalla\n"
		<<"la informacion recolectada para que el usuario defina\n"
		<<"las condiciones del descuento, siguiendo la instruccion dada";
		
		switch(a1){
			case 0: cout<<"\nEl tubo adquirido es de METAL\n";
					break;
			case 1: cout<<"\nEl tubo adquirido es de PVC\n";
					break;
		}
		switch(a2){
			case 0: cout<<"\n NO hay descuento pot longitud del tubo\n";
					break;
			case 1: if(a4!=1) cout<<"\nHay descuento por longitud del tubo\n";
					else cout<<"\nYa ha recibido descuento por una compra AL MAYOR\n";
					break;
		}
		switch(a3){
			case 0: cout<<"\nNO hay descuento por diametro\n";
					break;
			case 1: if(a4!=1) cout<<"\nHay descuento por diametro\n";
					else  cout<<"\nYa ha recibido descuento por una compra AL MAYOR\n";
					break;
		}
		switch(a4){
			case 0: cout<<"\nNO hay descuento por compra al mayor\n";
					break;
			case 1: cout<<"\nHay descuento por compra al mayor\n";
					break;
		}
		switch(a5){
			case 0: cout<<"\nEl cliente NO posee CREDITO\n";
					break;
			case 1: if(a4!=1) cout<<"\nHay descuento por poseer CREDITO\n";
					else  cout<<"\nYa ha recibido descuento por una compra AL MAYOR\n";
					break;
		}
		switch(a6){
			case 0: cout<<"\nNO hay descuento por horario nocturno\n";
					break;
			case 1: if(a4!=1) cout<<"\nHay descuento por horario nocturno\n";
					else  cout<<"\nYa ha recibido descuento por una compra AL MAYOR\n";
					break;
		}
	
		cin.get();
		system("pause");
		cout<<"Otra venta por validar? presione S, si no hay mas, presione N\n";
		cin>>otro;
		otro=tolower(otro);
		
		while(!(otro=='s'||otro=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿Otra venta por validar? presione S, si no hay mas, presione N\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>otro;
		  	otro=tolower(otro);
		  }
			
	}while(otro=='s');
	
return 27;
	
}
