#include "TAD_PessoaIMC.h"
#include "TAD_Altura.h"
#include "TAD_Peso.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Tipo exportado */
/* cria uma tipo pra pessoa*/
struct pessoa {
    char* nome;
    Altura* alt;
    Peso* peso;
};

/* funções auxiliares */
void convertepraKiloseGramas(float peso, int *kg, int *g) {
     
    int aux;

    aux = peso*1000;
    *kg = aux/1000;
    *g = aux%1000;

}

void convertepraMetroseCms(float altura, int *m, int *cm) {
     
    int aux;

    aux = altura*100;
    *m = aux/100;
    *cm = aux%100;

}

/* Funções exportadas */
/* Função cria - Aloca e retorna uma pessoa */
Pessoa *pessoa_cria(char* nome, float altura, float peso ){

    int kg, g, m, cm;

    Pessoa *p = (Pessoa *)malloc(sizeof(Pessoa));
    if (p == NULL) {
    printf("Memória insuficiente!\n");
    return NULL;

    }

    p->nome = (char*) malloc(strlen(nome) + 1);
    if (p->nome == NULL) {
        free(p);
        return NULL;
    }
    strcpy(p->nome, nome);

    convertepraKiloseGramas(peso, &kg, &g);
    p->peso = peso_cria(kg, g);
    if(p->peso == NULL){
        free(p->nome);
        free(p);
        return NULL;
    }
    

    convertepraMetroseCms(altura, &m, &cm);
    p->alt = alt_cria(m,cm);
    if(p->alt == NULL){
        free(p->nome);
        peso_libera(p->peso);
        free(p);
        return NULL;
    }

    return p;
}

/* Função libera - Libera a memória de uma pessoa previamente criado */
void pessoa_libera(Pessoa *p){

    free(p->nome);
    alt_libera(p->alt);
    peso_libera(p->peso);
    free(p);
}

/* Função acessa - Retorna os valores de uma pessoa */
void pessoa_acessa(Pessoa *p, char* nome, int tamanho_nome, float *altura, float *peso){
    
    int kg, m, cm, g;

    alt_acessa(p->alt, &m, &cm);
    *altura = m + cm/100.0;

    peso_acessa(p->peso, &kg, &g);
    *peso = kg + g/1000.0;

    if (strlen(p->nome) < tamanho_nome){
        strcpy(nome, p->nome);
    }else{
        if (tamanho_nome > 0) {
            nome[0] = '\0';
        }

        printf("ERRO, O NOME É MAIOR QUE O TAMANHO DA STRING DE ENTRADA");
    }


}

/* Função atribui - Atribui novos valores às partes de uma pessoa */
void pessoa_atribui(Pessoa *p, char* nome, float altura, float peso){

    int kg, g, m, cm;
    char *nomeAUX;

    convertepraKiloseGramas(peso, &kg, &g);
    peso_atribui(p->peso, kg, g);

    convertepraMetroseCms(altura, &m, &cm);
    alt_atribui(p->alt, m, cm);

    nomeAUX = (char*) malloc(strlen(nome) + 1);
    if (nomeAUX == NULL) {

        printf("ERRO NA ALOCAÇÃO DO NOME");
        return;
        
    }

    strcpy(nomeAUX, nome);

    free(p->nome);
    p->nome = nomeAUX;

}

/* Função exibe - exibe os valores de uma pessoa */
void pessoa_exibe(Pessoa* p){

    char *nome;
    int tamNome;
    float peso, altura;

    tamNome = pessoa_tamanho_nome(p);

    nome = (char* )malloc (tamNome + 1);

    pessoa_acessa(p, nome, tamNome+1, &altura, &peso);


    printf("\n\nnome: %s \naltura: %.2fm \npeso: %.2fkg \n\n", nome, altura, peso);

    free(nome);

}

/* Função tamanho nome - retorna a quantidade de caracteres da string nome*/
int pessoa_tamanho_nome(Pessoa *p){

    int num;

    num = strlen(p->nome);

    return num;

}

/* Função altera peso - altera o peso em g*/
void altera_peso (Pessoa *p, int boolean, int gramas){

    Peso* novo_peso;

    if(boolean == 1){

        novo_peso = peso_soma(p->peso, gramas);

    }else{

        novo_peso = peso_soma(p->peso, gramas - (gramas*2) );

    }

    if (novo_peso != NULL) {
        peso_libera(p->peso);
        p->peso = novo_peso;
    }

}

/* Função altera altura - aumenta a altura em cm*/
void altera_alt(Pessoa *p, int cm){

    Altura* nova_alt;

    nova_alt = alt_soma(p->alt, cm);

    if (nova_alt != NULL) {
        alt_libera(p->alt);
        p->alt = nova_alt;
    }

}

/* Função calcula imc - calcula e retorna o imc da pessoa*/
float calculaIMC(Pessoa *p){

    if (p == NULL) {
        printf("ERRO PESSOA INSERIDA INVALIDA\n");
        return 0.0; 
    }

    float peso, altura;
    int m,cm,kg,g;

    alt_acessa(p->alt, &m, &cm);
    peso_acessa(p->peso, &kg, &g);

    altura = m + cm/100.0;
    peso = kg + g/1000.0;

    if(altura>0){
    return peso/(altura*altura);
    }else{
        printf("altura menor ou igual a zero");
        return 0.0;
    }

}

/* Função categIMC - retorna a categoria do IMC
1 para abaixo do peso | 2 para peso ideal | 3 para sobrepeso | 4 para obesidade*/
int categIMC (Pessoa *p){

    float imc;

    imc = calculaIMC(p);

    if(imc < 18.5){
        return 1;
    }else{
        if(imc < 25){
            return 2;
        }else{
            if(imc < 30){
                return 3;
            }else{
                return 4;
            }
        }
    }

}