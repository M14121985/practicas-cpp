//#include <iostream>
//usando libreria de c con stdio
#include<cstdio>

int main(){

//pedimos datos al usuario
char nombre[150];
int edad;
printf("Ingrese su nombre: ");
scanf("%s",&nombre);
printf("Ingrese su edad: ");
scanf("%d",&edad);
printf("Hola %s tu edad es %d",nombre,edad);




    return 0;
}