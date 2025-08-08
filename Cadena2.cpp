#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;
    void intercambio(float &x,float &y){
        float aux;
        aux = x;
        x = y;
        y = aux;
    }
void quicksort(int a[], int primero, int ultimo){
int i,j, central;
float pivote;

central = (primero+ultimo) /2; 
pivote =a[central];
i=primero;
j=ultimo;

do{
    while(a[i] < pivote) i++;
    while(a[j] > pivote) j--;
    if(i<=j){
        intercambio(a[i], a[j]);
        i++;
        j--;
    }
} while(i<=j);

if(primero<j){
    quicksort(a, primero, j); // Ordeenamos la lista izquierda
}
if(i<ultimo){
    quicksort(a, i, ultimo); // Ordenamos la lista derecha
}
int main() {
    float arreglo[] = {4,7,1,3,5,9,8,2,6}; 
    quicksort(arreglo,0,8);
    cout<<"\n\n Arreglo Ordenado - Forma Ascendente"<<endl;
    for(int i=0; i<9 ; i++){
        cout<<arreglo[i]<<" |";
    }
    cout<<"\n\n Arreglo Ordenado - Forma Descendente"<<endl;
    for(int i=8; i>=0; i--){
        cout<<arreglo[i]<<" |";
    }
}
getch();
return 0;
}
void // sirve para intercambiar los valores de dos variables..