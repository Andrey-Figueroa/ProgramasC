#include <stdio.h>
#include <stdbool.h>

int numero; //Definiendo
int numero = 10; //Asignando un valor
//if, else, else if, funciones, while, for, do while, main usan {} para utilizarlos al final
//Variables y demas usan ; al final

bool es_par(int numero); //Defino que en el futuro creare una funcion llamada es_par (no en el presente)
bool es_par(int numero){  //Creo que la funcion es_par que antes tuve que haber definido
    if(numero % 2 == 0){
        return true;
    }return false;
}
void mostrarHola();
void mostrarHola(){   //Esta funcion no retorna nada
    scanf("%d",&numero);
    printf("\nHola amigos %d",numero);
}

int main(){
    printf("Hola amiguitos de youtube\n");
    mostrarHola();
    printf("El numero %d  par? %s",4,es_par(4)? "true":"false"); //Llamando a la funcion
    return 0; // Aqui acaba el programa completo
}

// Que es void?? Que pasa si mi funcion no quiero que retorne nada? uso void

//Condicional ternario y su estructura = funcion() ? "imprime esto si es verdad":"imprime esto si es falso"
// es_par(4)? "true":"false"  -- se imprime true ya que el retorno es un 1 y un 1 es true

//Para usar un printf fusionado con variables o funciones se debe indicar el tipo de dato
// %d = decimales o int 445
//%s = string  "Hola amigoss"
//%d = booleanos "true";"false"
//%f = floats 45.5

//int = entero
//main = Donde empieza el programa (Todas las funciones deben estar en main para correr)
//Todos los caminos conducen a main
//Un unico main por codigo
//return 0; ??? = como yo defini que main es un int yo debo de retornar un numero entero