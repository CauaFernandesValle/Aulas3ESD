typedef struct tnode tNoDE;
  
typedef struct tlistade tListaDE;

tListaDE* criaLista();

int listaDE_isVazia(tListaDE* pL);

int listaDE_Inclui(tListaDE* pL, int id);

int listaDe_Exclui(tListaDE* pL, int id);

void lista_Imprime(tListaDE* pL);