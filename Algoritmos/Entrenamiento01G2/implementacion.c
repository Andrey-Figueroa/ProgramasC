//Andrey Figueroa Calderón 2024091038
//Entrenamiento 01
//Se utilizo mingw para compilar el codigo en dispositivo Windows

#include <stdio.h> 
#include <stdbool.h>
#include "prototipos.h"

//Ejemplo 1
//Contar los digitos de un numero entero positivo
//Funcion iterativa

//Entradas: numero entero
//Salida: contador (cantidad de digitos de un numero)
//Restricciones: numero debe de ser int
int contar_digitos_iterativo(int n){
    int contador = 0;
    do{
        contador++;
        n /= 10;
    }while(n > 0);
    return contador;    
}

//Ejemplo 2
//Contar los digitos de un numero entero positivo
//Funcion recursiva de pila

//Entradas: numero entero
//Salida: Cantidad de digitos del numero en forma recursiva de pila
//Restricciones: numero debe de ser int
int contar_digitos_rec(int n){
    if(n < 10){
        return 1;
    }else{
        return 1 + contar_digitos_rec(n / 10);
    }
}
 
//Ejemplo 3
//Sumar los digitos de un numero entero positivo
//Funcion iterativa

//Entradas: numero entero
//Salida: Suma, la suma de los digitos de un numero
//Restricciones: numero debe de ser int 
int sumar_digitos(int n){
    int suma = 0;
    while(n > 0){
        suma += n % 10;
        n /= 10;
    }
    return suma;
}

//Ejemplo 4
//Sumar los digitos de un numero entero positivo
//Funcion recursiva de cola

//Entradas: numero entero 
//Salida: Suma, la suma de los digitos de un numero mediante la cola creada recursivamente
//Restricciones: numero debe de ser int 
int suma_digitos_rec_cola(int n, int acc){
    if(n == 0) return acc;
    return suma_digitos_rec_cola(n / 10, acc + (n % 10));
}
//Funcion envoltorio para inicializar el parametro acc
int suma_digitos_rec(int n){
    return suma_digitos_rec_cola(n,0);  //Llamada inicial
}

//Ejemplo 5
//Determinar si un número entero positivo es primo
//Funcion iterativa

//Entradas: numero entero
//Salida: 0 (False) o 1 (True)
//Restricciones: numero debe de ser int
int es_primo(int numero){
    if(numero <= 1) return 0;
    for (int divisor = 2; divisor * divisor <= numero; divisor++){
        if (numero % divisor == 0) return 0;
    }
    return 1;
}

/*Ejemplo 6
Determinar si un número entero positivo es primo
Ejemplo ajustado para usar un tipo booleano no nativo
Funcion iterativa*/

//Entradas: numero entero
//Salida: Ttrue o false mediante stdbool.h
//Restricciones: numero debe de ser int
bool es_primo_version2(int numero){
    if(numero <= 1) return false;
    for (int divisor = 2; divisor * divisor <= numero;divisor++){
        if(numero % divisor == 0)return false;
    }
    return true;
}

//Ejemplo propio 1 Programación iterativa
/*Se realizara por programación iterativa la serie fibonacci,
con condicion de parada para la serie*/

//Entradas: parada de la serie (int)
//Salida: Impresiones de la serie fibonacci mediante el ciclo for
//Restricciones: parada debe de ser int
void serie_fibonacci(int parada){
    int contador;
    int num1 = 0;
    int num2 = 1;
    int siguiente;
    printf("%d\n",num1);
    if(parada > 1) printf("%d\n", num2);
    for(contador = 1; contador <= parada; contador++){
        siguiente = num1 + num2;
        num1 = num2;
        num2 = siguiente;
        printf("%d\n",siguiente);
    }
}

//Ejemplo propio 2 Programación recursividad de cola
/*Este programa funciona con recursividad de cola en el que
se retorna la multiplicacion consecutiva de numero el numero de veces que indica la potencia*/

//Entradas: numero (int) , potencia (int)
//Salida: El resultado de la potencia de un numero mediante rec de cola
//Restricciones: numero y potencia deben de ser int
int elevar_numero_aux(int numero,int potencia){
    return elevar_numero_rec_cola(numero, potencia, 1);
}

int elevar_numero_rec_cola(int numero, int potencia, int resultado){
    if(potencia == 0){
        return resultado;
    }
    return elevar_numero_rec_cola(numero, potencia - 1,resultado * numero);
}

//Ejemplo propio 3 Programación recursividad de pila
//Factorial Recursividad Pila

//Entradas: numero (int)
//Salida: resultado, el factorial de numero
//Restricciones: Factorial de 0! = 1, num_factorial >= 0

int realizar_factorial_pila(int numero){
    if(numero == 0){
        return 1;
    }else {
        return numero * realizar_factorial_pila(numero-1);
    }
}

//Funcion invocada automáticamente por el compilador
int main(){
    int numero1 = 125;
    //Invocación de las funciones y salida a consola
    
    //Funcion 1
    printf("Funcion 1\n");
    printf("Cantidad de digitos de %d es --> %d\n", numero1, contar_digitos_iterativo(numero1));
    printf("************************************\n");

    //Funcion 2
    int resultado1 = contar_digitos_rec(4956);
    printf("Funcion 2\n");
    printf("Cantidad de digitos de %d es --> %d\n", 4956, resultado1);
    printf("************************************\n");

    //Funcion 3
    printf("Funcion 3\n");
    printf("La suma de digitos de %d es --> %d\n", numero1, sumar_digitos(numero1));
    printf("************************************\n");

    //Funcion 4
    resultado1 = suma_digitos_rec(4956);
    printf("Funcion 4\n");
    printf("La suma de digitos de %d es --> %d\n", 4956, resultado1);
    printf("************************************\n");
    
    //Funcion 5
    printf("Funcion 5\n");
    if (es_primo(numero1)== 0){
        printf("El número %d NO es primo \n", numero1);
    } else {
        printf("El numero %d SI es primo\n", numero1);
    }
    printf("************************************\n");

    //Funcion 6
    bool resultado2 = es_primo_version2(4957);
    printf("Funcion 6\n");
    printf("El numero %d es primo %s\n",4957, resultado2 ? "true" : "false");
    printf("************************************\n");

    //Ejemplo propio 1 Programación iterativa
    printf("Funcion propia 1\n");
    serie_fibonacci(8);
    printf("************************************\n");

    //Ejemplo propio 2 Programación recursividad de cola
    printf("Funcion propia 2\n");
    printf("El resultado de %d elevado a %d es --> %d.\n", 4, 2,elevar_numero_aux(4,2));
    printf("************************************\n");

    //Ejemplo propio 3 Recursividad de pila
    printf("Funcion propia 3\n");
    printf("El resultado del factorial de %d --> %d.\n",5 ,realizar_factorial_pila(5));
    printf("************************************\n");
    return 0;
}       


/*Uso aplicado de la IA: Para resolver este entrenamiento #1 se utilizo la IA ChatGPT,
para resolver dudas acerca de la sintaxis de C ANSI 99 y para reforzar lo explicado en,
clase acerca de "protocolos.h".*/