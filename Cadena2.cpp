#include<iostream>
#include<conio.h>

using namespace std;

int main() {
cout<<"Busqueda Secuencial\n";
    int a[] = {4,3,1,2,5};
    int i, dato;
    char band = 'F';
dato =1;
// Busqueda secuencial
i=0; 
while((band =='F') && (i<5)) {
    if(a[i] = dato) {
        band ='V';
    }
    i++;
}
if(band == 'F'){
    cout<<" El numero a buscar no existe en el areeglo\n";
} else if (band == 'V'){
    cout<<"El numero ha sido encontrado en la posicion: " <<i-1;
}
getch();
    return 0;
}