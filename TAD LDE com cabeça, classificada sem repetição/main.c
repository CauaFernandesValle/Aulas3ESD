#include <stdio.h>
#include "TAD_LDE.h"

int main(void) {
  tListaDE *pL;
  pL = criaLista();

  lista_Imprime(pL); 

  listaDE_Inclui(pL, 5);
  listaDE_Inclui(pL, 10);
  listaDE_Inclui(pL, 2);
  listaDE_Inclui(pL, 40);
  listaDE_Inclui(pL, 22);
  listaDE_Inclui(pL, 1);

  lista_Imprime(pL);

  listaDE_Inclui(pL, 1000);
  listaDE_Inclui(pL, 10);

  listaDe_Exclui(pL, 10);

  lista_Imprime(pL);
  
  return 0;
}