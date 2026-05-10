#include <iostream>
using namespace std;
int main(){
	
	int valor[50];
	cout<<"escriba numeros, pararas cuando escribas 0"<<endl;
	float suma;
	for(int i=0; i<=50;i++){
	cin>>valor[i];
	suma=suma+valor[i];
	if(valor[i]==0){
		float prom = suma/i;
		cout<<"se ingresaron "<<i<<" numeros"<<endl;
		cout<<"la suma total de los numeros es "<<suma<<endl;
		cout<<"el promedio de todos los valores es "<<prom;
		return 0;
	}

	}
}


