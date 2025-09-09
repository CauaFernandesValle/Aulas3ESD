#include <stdio.h>
#include <stdlib.h>
#include "TAD_Altura.h"

int main(){

    int m, cm;
    char* string;

    Altura* a = alt_cria(1, 75);
    Altura* b = alt_cria(1, 40);
    Altura* c = alt_cria(0,0);
    Altura* d = alt_cria(0,0);

    alt_acessa(a, &m, &cm);
    printf("altura 1: %d,%.2d\n\n", m, cm);

    alt_atribui(a, 1, 70);
    alt_acessa(a, &m, &cm);
    printf("altura 1: %d,%.2d\n\n", m, cm);

    string = alt_getAltura(b);
    printf("altura 2: %s\n\n", string);
    free(string);

    alt_diferenca(a, b, c);

    string = alt_getAltura(c);
    printf("a diferenca entre as duas alturas e: %s\n\n", string);
    free(string);

    alt_soma(a, 101, d);
    string = alt_getAltura(d);
    printf("a altura 1 mais 101 CMs e: %s\n\n", string);
    free(string);

    string = alt_getAltura(d);
    printf("a altura 3 e: %s\n\n", string);
    free(string);

    alt_copia(a, d);
    string = alt_getAltura(d);
    printf("a altura 3 e: %s\n", string);
    free(string);

    m = 0;
    cm = 0;

    alt_acessaMetros(a, &m);
    printf("\nos metros da altura 1: %d\n\n", m);

    alt_atribuiMetros(a, 2);
    alt_acessaMetros(a, &m);
    printf("\nos metros da altura 1 vira 2: %d\n\n", m);

    alt_acessaCm(a, &cm);
    printf("\nos cms da altura 1: %.2d\n\n", cm);

    alt_atribuiCm(a, 20);
    alt_acessaCm(a, &cm);
    printf("\nos cms da altura 1 viram 20: %.2d\n\n", cm);

    
    alt_libera(a);
    alt_libera(b); 
    alt_libera(c);
    alt_libera(d);

}