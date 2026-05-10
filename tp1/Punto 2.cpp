#include <iostream>
using namespace std;
int main(){
	int vector[4];
    cout<<"ingresa 5 numeros"<<endl;
    for(int i=0; i<5;i++){
    cin >> vector[i];
    }
    
    for(int j=0; j<5;j++){
    vector[j]=6;
    }
     for(int k=0; k<5;k++){
    cout<<vector[k]<<",";
    }
}
