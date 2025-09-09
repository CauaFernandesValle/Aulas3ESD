/* TAD: Altura (m, cm) */

/* Tipo exportado */

typedef struct altura Altura;

/* Funções exportadas */

/* Função cria - Aloca e retorna uma altura com metros e centimetros (m,cm) */
Altura* alt_cria(int m, int cm);

/* Função libera - Libera a memória de uma altura previamente criado */
void alt_libera(Altura* p);

/* Função acessa - Retorna os valores das altura */
void alt_acessa(Altura* p, int *m, int *cm);

/* Função atribui - Atribui novos valores às alturas */
void alt_atribui(Altura* p,int m, int cm);

/* Função getAltura - Retorna uma string com os valores da altura
formato(m,cm)*/
char* alt_getAltura(Altura* p);

/* Função diferença - Recebe duas alturas e retorna uma altura com a diferença absoluta entre elas*/
void alt_diferenca(Altura* p1, Altura* p2, Altura* saida);

/* função soma - Recebe uma altura e um valor inteiro em cm e retorna uma nova altura atualizada*/
void alt_soma(Altura* p, int centimetros, Altura* saida);

/* função copia - Recebe uma altura e retorna uma nova altura com os mesmos valores da recebida*/
void alt_copia(Altura* p, Altura* saida);

/* função acessaMetros - Retorna o valor de m*/
void alt_acessaMetros(Altura* p, int *m);

/* função atribuiMetros - Atribui novo valor à m*/
void alt_atribuiMetros(Altura* p, int m);

/* função acessaCm - Retorna o valor de cm*/
void alt_acessaCm(Altura* p, int *cm);

/* função atribuiCm - Atribui novo valor à cm*/
void alt_atribuiCm(Altura* p, int cm);
