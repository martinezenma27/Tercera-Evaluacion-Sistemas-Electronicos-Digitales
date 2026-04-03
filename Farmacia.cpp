#include<iostream>
#include<limits>
#include<string>
#include<algorithm>
#include<cctype>
#include<cstdlib>

using namespace std;

int main(){
	
	int b1,b2,b3,b4,b5,b6,cont,edad,inv;
	char rec, vig, farma, sig, otro;
	
	cout<<"Programa Farmacia\n\n"<<"Este programa valida la venta de un antibiotico\n\n";
	
	do{
		
		b1=0; b2=0; b3=0; b4=0; b5=0; b6=0; inv=0; edad=0; cont=0;
		
		cout<<"¿El paciente tiene receta? Escriba S (SI) o N (no)\n";
		cin>>rec;
		rec=tolower(rec);
		while(!(rec=='s'||rec=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿El paciente tiene receta? Escriba S (SI) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>rec;
		  	rec=tolower(rec);
		}	if(rec=='s'){
				b1=1;
				cout<<"¿La Receta esta vigente? escriba S (si) o N (no)\n";
				cin>>vig;
				vig=tolower(vig);
				while(!(vig=='s'||vig=='n')){
					cout<<"Por favor, ingrese valores correctos\n";
					cout<<"¿La receta esta vigente? escriba S (si) o N (no)\n";
					cin.clear();
					std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  			cin>>vig;
		  			vig=tolower(vig);
					}	if(vig=='s') b2=1;	
			}
		cout<<"Ingrese la cantidad disponible en el inventario\n";
		cin>>inv;
		while(!(inv<999999999&&inv>=0)){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese la cantidad disponible en el inventario\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
	 		cin>>inv;
			}	if(inv>=1) b3=1;
			
		cout<<"Ingrese la edad del paciente\n";
		cin>>edad;
		while(!(edad<125&&edad>=0)){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese la edad del paciente\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
	 		cin>>edad;
			}	if(edad>12) b4=1;
		
		cout<<"¿El farmaceutico esta presente? escriba S (si) o N (no)\n";
		cin>>farma;
		farma=tolower(farma);
		while(!(farma=='s'||farma=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿El farmaceutico esta presente? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>farma;
		  	farma=tolower(farma);
			}	if(farma=='s') b5=1;
		
		cout<<"Observe la receta (si la hay)¿El sello de la clinica es legible? escriba S (si) o N (no)\n";
		cin>>sig;
		sig=tolower(sig);
		while(!(sig=='s'||sig=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<" observe la receta (si la hay)¿El sello de la clinica es legible? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>sig;
		  	sig=tolower(sig);
		}	if(sig=='s') b6=1;
		
		system("clear");
		system("cls");
		
		switch(b1){
			case 0: cout<<"\nERROR: No hay receta medica\n";
					break;
			case 1: cont++;
					break;
		}
		switch(b2){
			case 0: if (b1==1)cout<<"\nERROR: La receta medica esta vencida\n";
					break;
			case 1: cont++;
					break;
		}
		switch(b3){
			case 0: cout<<"\nERROR: No hay existencia del medicamento\n";
					break;
			case 1: cont++;
					break;
		}
		switch(b4){
			case 0: cout<<"\nERROR: El paciente es menor a 12 años\n";
					break;
			case 1: cont++;
					break;
		}
		switch(b5){
			case 0: cout<<"\nERROR: El farmaceutico no esta presente\n";
					break;
			case 1: cont++;
					break;
		}
		switch(b6){
			case 0: cout<<"\nERROR: El sello no se identifica correctamente\n";
					break;
			case 1: cont++;
					break;
		}
		
		if(b1*b2*b3*b4*b5*b6==1)
			cout<<"\nEl paciente cumple con todas las condiciones para la venta\n\n";
		if(cont==0) 
			cout<<"\nEl paciente no cumplio con ningun requisito pata la venta\n\n";
		
		cout<<"\nEl paciente cunplio con: "<< cont <<"  Requisito(s) validos para la venta\n\n";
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
