#include <iostream>
using namespace std;
int main(){

	int datos[8] = {8, 9, 3, 6, 7, 1, 4, 2};
	int valor;
	cout<<"escriba un numero"<<endl;
	cin>>valor;
	for(int x=0; x<=7;x++){
	if(valor==datos[x]){
		cout<<"el numero existe en posicion"<<datos[x]<<endl;
		return 0;
	}
	else if(valor != datos[x]){
		cout<<"el numero no existe"<<endl;
		return 0;
	}
}
}

