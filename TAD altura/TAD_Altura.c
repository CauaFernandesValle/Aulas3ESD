/* TAD: Altura (m, cm) */

#include "TAD_Altura.h"
#include <stdio.h>
#include <stdlib.h>

/*definição do tipo exportado*/
struct altura {
int m;
int cm;
};

/*definição das funções exportadas*/

/* Função cria - Aloca e retorna uma altura com metros e centimetros (m,cm) */
Altura* alt_cria(int m, int cm){
    
    Altura* p = (Altura*) malloc(sizeof(Altura));

    if (p == NULL) {

    printf("Memória insuficiente!\n");
    exit(1);

    }

    p->m = m;
    p->cm = cm; 

    return p;
}

/* Função libera - Libera a memória de uma altura previamente criado */
void alt_libera(Altura* p){
    free(p);
}

/* Função acessa - Retorna os valores das altura */
void alt_acessa(Altura* p, int *m, int *cm){
    *m = p->m;
    *cm = p->cm;
}

/* Função atribui - Atribui novos valores às alturas */
void alt_atribui(Altura* p,int m, int cm){
    p->m = m;
    p->cm = cm;
}

/* Função getAltura - Retorna uma string com os valores da altura
formato m,cmM */
char* alt_getAltura(Altura* p){

    char* pt;
    int tam = sizeof(*p)+ 5;

    pt = (char*)malloc(tam);

    sprintf(pt,"%d,%.2dM", p->m, p->cm);

    return pt;
}

/* Função diferença - Recebe duas alturas e retorna uma altura com a diferença absoluta entre elas*/
void alt_diferenca(Altura* p1, Altura* p2, Altura* saida){
    
    int x1, x2, y1, y2, total1, total2, diferenca;

    alt_acessa(p1, &x1, &y1);
    alt_acessa(p2, &x2, &y2);

    total1 = (x1*100) + y1;
    total2 = (x2*100) + y2;

    diferenca = total1 - total2;

    if(diferenca < 0){
        diferenca = diferenca * -1;
    }

    saida->m = diferenca/100;
    saida->cm = diferenca%100;
}

/* função soma - Recebe uma altura e um valor inteiro em cm e retorna uma nova altura atualizada*/
void alt_soma(Altura* p, int centimetros, Altura* saida){

    int x, y;

    alt_acessa(p, &x, &y);

    y += centimetros;

    if (y >= 100){
        x += y/100;
        y = y%100;
    }

    saida->m = x;
    saida->cm = y;

}

/* função copia - Recebe uma altura e retorna uma nova altura com os mesmos valores da recebida*/
void alt_copia(Altura* p, Altura* saida){

    saida->m = p->m;
    saida->cm = p->cm;

}

/* função acessaMetros - Retorna o valor de m*/
void alt_acessaMetros(Altura* p, int *m){

    *m = p->m;

}

/* função atribuiMetros - Atribui novo valor à m*/
void alt_atribuiMetros(Altura* p, int m){

    p->m = m;

}

/* função acessaCm - Retorna o valor de cm*/
void alt_acessaCm(Altura* p, int *cm){
     
    *cm = p->cm;

}

/* função atribuiCm - Atribui novo valor à cm*/
void alt_atribuiCm(Altura* p, int cm){

    p->cm = cm;

}