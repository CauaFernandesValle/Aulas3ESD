/* Tipo exportado */
/* cria uma tipo pra pessoa*/
typedef struct pessoa Pessoa;

/* Funções exportadas */
/* Função cria - Aloca e retorna uma pessoa */
Pessoa *pessoa_cria(char* nome, float altura, float peso );

/* Função libera - Libera a memória de uma pessoa previamente criado */
void pessoa_libera(Pessoa *p);

/* Função acessa - Retorna os valores de uma pessoa */
void pessoa_acessa(Pessoa *p, char* nome, int tamanho_nome, float *altura, float *peso);

/* Função atribui - Atribui novos valores às partes de uma pessoa */
void pessoa_atribui(Pessoa *p, char* nome, float altura, float peso);

/* Função exibe - exibe os valores de uma pessoa */
void pessoa_exibe(Pessoa* p);

/* Função tamanho nome - retorna a quantidade de caracteres da string nome*/
int pessoa_tamanho_nome(Pessoa *p);

/* Função altera peso - altera o peso em g*/
void altera_peso (Pessoa *p, int boolean, int gramas);

/* Função altera altura - aumenta a altura em cm*/
void altera_alt(Pessoa *p, int cm);

/* Função calcula imc - calcula e retorna o imc da pessoa*/
float calculaIMC(Pessoa *p);

/* Função categIMC - retorna a categoria do IMC
1 para abaixo do peso | 2 para peso ideal | 3 para sobrepeso | 4 para obesidade*/
int categIMC (Pessoa *p);
