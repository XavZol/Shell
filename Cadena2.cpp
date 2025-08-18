#include<iostream>
#include<conio.h>
using namespace std;
int main(){
int numero[] = {1,2,3,4,5};
char band = 'F';
int inf,sup,mitad,dato;
cout<<"Busqueda Binaria"<<endl;
 dato = 8; // Valor a buscar
// Necesita estar ordenado el arreglo para la busqueda
 // Algoritmo de la busqueda binaria
 inf =0;
 sup= 5;
 while (inf<= sup){
    mitad =(inf +sup) /2;
    if(numero[mitad] == dato){
        band = 'V'; //VAlor encontrado
        break;
    }
    if(numero[mitad] < dato){
        sup = mitad;
        mitad  = (inf + sup) / 2;

    }
    if(numero[mitad] > dato){
        inf = mitad;
        mitad = (inf + sup) / 2;
    }

 }

 if( band == 'V'){
    cout<<"El numero ha sido encontrado en la posicion: "<<mitad<<endl;
    } else {
    cout<<"El numero NO ha sido encontrado"<<endl;
 }

getch();
    return 0;
}