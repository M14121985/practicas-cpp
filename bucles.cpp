#include<iostream>
#include<vector>
/*using std:: cout;
using std::cin;
using std::vector;
using std::string;
using std::endl;*/
void mayorMenor(const std::vector<int>& numeros);



int main(){

std::vector <int> numeros={1,2,3,45000,6,7,8,9,10,-9,-987};

mayorMenor(numeros);

std::vector<int>numeros2(7);

for(int i=0; i<numeros2.size();i++){
    std::cout<<"Ingrese un numero en esta posicion"<<std::endl;
    std::cin>>numeros2[i];

}
//mostramos datos
for(int i=0; i<numeros2.size();i++){
    std::cout<<"El numero en la posicion "<<i<<" es: "<<numeros2[i]<<std::endl;

}



    return 0;
}



void mayorMenor(const std::vector<int>& numeros){
int numMayor=numeros[0];
int menor=numeros[0];
for(int i=0;i<numeros.size();i++){
    if (numeros[i]>numMayor){
        numMayor=numeros[i];
    }
    if(numeros[i]<menor){
        menor=numeros[i];
    }

}
std::cout<<"El numero mayor es: "<<numMayor<<std::endl;
std::cout<<"El numero menor es: "<<menor<<std::endl;

}






