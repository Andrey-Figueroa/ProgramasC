#ifndef PROTOTIPOS_H
#define PROTOTIPOS_H
#include <stdbool.h> 

// Prototipos de funciones
int contar_digitos_iterativo(int n);
int contar_digitos_rec(int n);
int sumar_digitos(int n);
int suma_digitos_rec_cola(int n, int acc);
int sumar_digitos_rec(int n);
int es_primo(int numero);
bool es_primo_version2(int numero);
void serie_fibonacci(int parada);
int elevar_numero_aux(int numero, int potencia);
int elevar_numero_rec_cola(int numero, int potencia, int resultado);
int realizar_factorial_pila(int numero);

#endif//PROTOTIPOS_H
