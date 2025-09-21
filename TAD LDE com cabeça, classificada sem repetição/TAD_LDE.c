#include "TAD_LDE.h"
#include <stdlib.h>
#include <stdio.h>

struct tnode {
  int id;
  struct tnode * suc;
  struct tnode * ant;
};

struct tlistade{
 tNoDE * prim;
 
};

/*=======================================*/
// FUNÇÕES AUXILARES
/* busca*/

int BUSCA_Rapida(tListaDE * pL, int id, tNoDE** pNo);
/* cria_no*/
  
tNoDE* criaNo(int id);
/*=======================================*/

tListaDE* criaLista(){
    tListaDE * pL=(tListaDE *) malloc (sizeof (tListaDE));
    tNoDE* p = criaNo(0);
    p->suc = p->ant = p;
    pL->prim = p;

    return pL;
}

int listaDE_isVazia(tListaDE* pL){
    return pL->prim->suc==pL->prim;
}

int listaDE_Inclui(tListaDE* pL, int id){
    tNoDE * pNovo, * pSuc;

    if(BUSCA_Rapida(pL, id, &pSuc)){
        return -1;
    }

    pNovo = criaNo(id);

    if (pNovo == NULL)
    return 0;

    pNovo->ant = pSuc->ant;
    pNovo->suc = pSuc;

    pSuc->ant->suc = pNovo;
    pSuc->ant = pNovo;
    return 1;

}

int listaDe_Exclui(tListaDE* pL, int id){

    tNoDE * pAchado;

    if (listaDE_isVazia(pL)){
        return 0;
    }

    if(!BUSCA_Rapida(pL, id, &pAchado)){
        return -1;
    }

    pAchado->ant->suc = pAchado->suc;
    pAchado->suc->ant = pAchado->ant;

    free(pAchado);

    return 1;

}

void lista_Imprime(tListaDE* pL){
    
    tNoDE *p = pL->prim->suc;

    printf("\"");

    while (p != pL->prim)
    {
        printf("%d ", p->id);
        p = p->suc;
    }

    printf("\"");
    
    return;
}

/*=======================================*/
// FUNÇÕES AUXILARES

int BUSCA_Rapida (tListaDE *pL, int chv, tNoDE ** pno){
    tNoDE *p;
    pL->prim->id = chv; /* Coloca chv na cabeça */
  
    for (p = pL->prim->suc; p->id <chv; p = p->suc);

    (*pno) = p;
  
    return ((p!=pL->prim) && (p->id == chv));
    
}

tNoDE* criaNo(int id){
  tNoDE* no = (tNoDE*) malloc(sizeof(tNoDE));

  no->id = id;
  no->suc = NULL;
  no->ant=NULL;

  return no;
}