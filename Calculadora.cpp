#include <iostream>
#include "Calculadora.h"
#include <stdexcept> 




/*
int sumar(int a, int b);
int restar(int a, int b);
int multiplicar(int a, int b);
int dividir(int a, int b);
*/
int sumar(int a, int b){
    int res;
    res=a+b;
    return res;


}

int restar(int a, int b){
    int res;
    res=a-b;
    return res;


}

int multiplicar(int a, int b){
    int res;
    res=a*b;
    return res;


}

int dividir(int a, int b){
    int res;
    if(b==0){
        std::cout<<"Error no se puede dividir por 0";
        throw std::runtime_error("Error no se puede dividir por 0");
    }else{
        res=a/b;
    }
    return res;


}