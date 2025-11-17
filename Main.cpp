#include <iostream>
#include "Calculadora.h"



int main(){
    //añadimos numeros por entrada del usuario
    int num1;
    int num2;
    std::cout << "Ingrese el primer número de la operación: ";
    std::cin >> num1;
    std::cout << "Ingrese el segundo número de la operación: ";
    std::cin >> num2;


    try{

    int sumar_final = sumar(num1, num2);
    int restar_final = restar(num1, num2);
    int multiplicar_final = multiplicar(num1, num2);
    int dividir_final = dividir(num1, num2);

    std::cout << "la suma es de los numeros es -->" << sumar_final << std::endl;
    std::cout << "la resta de lo numeros es --> " << restar_final << std::endl;
    std::cout << "la multiplicacion de los numeros es --> " << multiplicar_final << std::endl;
    std::cout << "la division de los numeros es --> " << dividir_final << std::endl;

    }catch( std::exception& e){

        std::cout << e.what() << std::endl;


        
    }
    
}