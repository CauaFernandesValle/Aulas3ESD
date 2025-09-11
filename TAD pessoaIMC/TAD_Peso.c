#include "TAD_Peso.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

/* Tipo exportado */
/* cria uma medida de comprimento como em kg e g*/
struct peso {
  int kg, g;
};
/* funções auxiliares */
int converteParaG(Peso *p) { return p->kg * 1000 + p->g; }
/* Funções exportadas */
/* Função cria - Aloca e retorna uma Peso (kg e g) */
Peso *peso_cria(int kg, int g) {
  Peso *p = (Peso *)malloc(sizeof(Peso));
  if (p == NULL) {
    printf("Memória insuficiente!\n");
    exit(1);
  }
  p->kg = kg;
  p->g = g;
  return p;
}
/* Função libera - Libera a memória de uma Peso previamente criado */
void peso_libera(Peso *p) { free(p); }

/* Função acessa - Retorna os valores de uma Peso */
void peso_acessa(Peso *p, int *kg, int *g) {
  *kg = p->kg;
  *g = p->g;
}
/* Função atribui - Atribui novos valores às partes de uma Peso */
void peso_atribui(Peso *p, int kg, int g) {
  p->kg = kg;
  p->g = g;
}
/* Função exibe -Escreve na tela oa Peso  no formato  kg,g */

void peso_exibe(Peso *p) { printf("\n %d,%02dm", p->kg, p->g); }

/* Função getPeso- Retorna uma string com os valores da Peso  no formato
 * kg,g*/
char *peso_getPeso(Peso *p) {
  char *pt;
  int tam = sizeof(*p) + 5;
  pt = (char *)malloc(tam);
  sprintf(pt, "%d,%02dm", p->kg, p->g);
  return pt;
}


int peso_compara(Peso *p1, Peso *p2) {
  int a1 = converteParaG(p1);
  int a2 = converteParaG(p2);
  int dif = a1 - a2;
  return dif;
}


Peso *peso_soma(Peso *p, int g) {
  int total_g = converteParaG(p) + g;
  int novos_kilos = total_g / 1000;
  int novos_gramas = total_g % 1000;
  return peso_cria(novos_kilos, novos_gramas);
}

Peso *peso_copia(Peso *p) {
  if (p == NULL) {
    return NULL;
  }
  return peso_cria(p->kg, p->g);
}