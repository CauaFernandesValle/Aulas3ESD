/* Tipo exportado */
/* cria uma medida de comprimento como em kg e g*/
typedef struct peso Peso;

/* Funções exportadas */
/* Função cria - Aloca e retorna uma Peso (kg e g) */
Peso *peso_cria(int kg, int g);

/* Função libera - Libera a memória de uma Peso previamente criado */
void peso_libera(Peso *p);

/* Função acessa - Retorna os valores de uma Peso */
void peso_acessa(Peso *p, int *kg, int *g);

/* Função atribui - Atribui novos valores às partes de uma Peso */
void peso_atribui(Peso *p, int kg, int g);


void peso_exibe(Peso* p);

/* Função getPeso- Retorna uma string com os valores dA Peso  no formato
kg,g*/
char *peso_getPeso(Peso *p);


int peso_compara(Peso *p1, Peso *p2);

Peso *peso_soma(Peso *p, int g);

Peso *peso_copia(Peso *p);