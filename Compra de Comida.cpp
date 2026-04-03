#include <iostream>
#include<limits>
#include<string>
#include<algorithm>
#include<cctype>
#include<cstdlib>

using namespace std;

int main(){
	
	int v1, v2, v3, v4, v5, v6;
	double mont;
	char llevar, vip, stoc, pago, resta, otro;
	
	
	cout<<"Programa de Compra de comida\n\n";
	cout<<"Responda todas las preguntas para ver si usted opta por un descuento\n";
	
	do{
		
		v1=0; v2=0; v3=0; v4=0; v5=0; v6=0;
		cout<<"Ingrese el monto de la compra en numeros decimales\n";
		cin>>mont;
		while(!(mont<999999999.9&&mont>0.01)){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese el monto de la compra en numeros decimales\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>mont;
		}	if(mont>50.0) v1=1;
		
		cout<<"¿La comida es para llevar? escriba S (si) o N (no)\n";
		cin>>llevar;
		llevar=tolower(llevar);
		while(!(llevar=='s'||llevar=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿La comida es para llevar? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>llevar;
		  	llevar=tolower(llevar);
		}	if(llevar=='s') v2=1;
		
		cout<<"¿El cliente es VIP? escriba S (si) o N (no)\n";
		cin>>vip;
		vip=tolower(vip);
		while(!(vip=='s'||vip=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿El ciente es VIP? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>vip;
		  	vip=tolower(vip);
		}	if(vip=='s') v3=1;
		
		cout<<"¿Hay stock del producto? escriba S (si) o N (no)\n";
		cin>>stoc;
		stoc=tolower(stoc);
		while(!(stoc=='s'||stoc=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿Hay stock del producto? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>stoc;
		  	stoc=tolower(stoc);
		}	if(stoc=='s') v4=1;
		
		cout<<"¿El restautante esta abierto? escriba S (si) o N (no)\n";
		cin>>resta;
		resta=tolower(resta);
		while(!(resta=='s'||resta=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿El restaurante esta abierto? escriba S (si) o N (no)\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>resta;
		  	resta=tolower(resta);
		}	if(resta=='s') v5=1;
		
		cout<<"Ingrese Metodo de Pago\n\n";
		cout<<"Si es tarjeta, escriba T:\n";
		cout<<"Si es efectivo, escriba E:\n";
		cout<<"Si es Divisa, escriba D:\n";
		cout<<"Si es otro, escriba O:\n";
		cin>>pago;
		pago=tolower(pago);
		while(!(pago=='t'||pago=='e'||pago=='d'||pago=='o')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"Ingrese Metodo de Pago\n\n";
			cout<<"Si es tarjeta, escriba T:\n";
			cout<<"Si es efectivo, escriba E:\n";
			cout<<"Si es Divisa, escriba D:\n";
			cout<<"Si es otro, escriba O:\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>pago;
		  	pago=tolower(pago);
		}	if(pago=='t') v6=1;
		
		if(v1*v2*v3*v4*v5*v6==1) cout<<"El ciente tiene un descuento porque cumplio los requisutos para el mismo\n"<<"FELICIDADES\n\n";
		else cout<<"El ciente no cunplio con los requisitos para el descuento\n"<<"Suerte para la proxima\n\n";
		
		cout<<"Otro cliente por validar? presione S, si no hay mas clientes, presione N\n";
		cin>>otro;
		otro=tolower(otro);
		while(!(otro=='s'||otro=='n')){
			cout<<"Por favor, ingrese valores correctos\n";
			cout<<"¿Otro cliente por validar? presione S, si no hay mas clientes, presione N\n";
			cin.clear();
			std::cin.ignore(numeric_limits<std::streamsize>::max(),'\n');
		  	cin>>otro;
		  	otro=tolower(otro);
		  }
		system("clear");
		system("cls");
		
	}while(otro=='s');
	cin.get();
	system("pause");
	return 27;
}
