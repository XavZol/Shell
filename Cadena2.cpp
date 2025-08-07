#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    void intercambio(float &x, float &y){
        float aux;
        aux = x;
        x = y;
    }
    void ordenacionShell(float a[],int n){
    int salto,i,j,k;
    salto=n/2;
    while(salto>0){
        for(i=salto;i<n;i++){
            j= i - salto;
            while(>=0){
                k = j + salto;
                while (j>=0){
                    k=j+salto;
                    if(a[j] <= a[k]){ // Par de elementos estan ordenados.
                        j = -1; 
                    }
                    else{ // Par de elementos estan desordenados
                        intercambio(a[j],a[k]);
                        j = k - salto; // Se mueve hacia atras

                    }
                
                }
            }
            
            salto = salto/2; // Se reduce el salto
        }
    
    }
}
int main(){
    float arreglo[] = {4, 2, 7, 1, 3, 5, 6, 8, 10, 9};
    ordenacionShell(arreglo, 10);
    cout<<"Arreglo ordenado - Formas Ascendente:"<<endl;
    for (int i=0; i<10; i++){
        cout<<arreglo[i]<<"|";
    }
    cout<<"\nArreglo Ordenado -Forma Descendente:"<<endl;
    for(int i=9; i>=0; i--){
        cout<<arreglo[i]<<"|";
    }
}
cout<<"\nPresione una tecla para continuar...";

getch()
return 0;
}