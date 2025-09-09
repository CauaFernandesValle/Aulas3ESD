#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "matriz1.h"

void preenche_acessos(Matriz* m);

float calculaMediaDiariaHora(int hora, Matriz* m);

int totalUsosDia(int dia, Matriz* m);

int diaHoraMaisUsos(Matriz *m, int *linMais, int *colMais);

int main(){

    int num, usosDia, linhaMaisUsos, colunaMaisUsos, maiorNumUsos;
    float mediaDia;


    srand(time(NULL));

    Matriz* m1 = criaMatriz(7, 14);
    preenche_acessos(m1);

    imprimeMatriz(m1);

    printf("\nentre com a hora em que voce quer calcular a media diaria [de 8 as 21]: ");
    scanf("%d", &num);

    mediaDia = calculaMediaDiariaHora(num, m1);
    printf("\na media de usos de equipamentos na hora %d e %.2f\n\n", num, mediaDia);

    printf("\nentre com o dia da semana em que voce quer saber quantas maquinas foram usadas [de 1 as 7]: ");
    scanf("%d", &num);

    usosDia = totalUsosDia(num, m1);
    printf("\na quantidade de equipamentos usados no dia %d e %.d\n", num, usosDia);

    maiorNumUsos = diaHoraMaisUsos(m1, &linhaMaisUsos, &colunaMaisUsos);

    printf("\no periodo com mais usos foi o da hora %d do dia %d onde teve o total de %d usos",(colunaMaisUsos + 8), (linhaMaisUsos + 1), maiorNumUsos);

    liberaMatriz(m1);

}

void preenche_acessos(Matriz* m){

    int i, j, lin, col;

    lin = linhasMatriz(m);
    col = colunasMatriz(m);

    for(i = 0; i < lin; i++){
        for(j = 0; j < col; j++){
            atribuiMatriz(m, i, j, rand() % 10);
        }
    }

}

float calculaMediaDiariaHora(int hora, Matriz* m){

        int num = hora - 8;
        int somatorio = 0, i, lin, somaIntermed;
        float resultado;

        lin = linhasMatriz(m);

        for(i = 0; i < lin; i++){
            if(acessaMatrizSafe(m, i, num, &somaIntermed) == 0){
                printf("ERRO NAO FOI POSSIVEL CALCULAR O TOTAL DE USOS DIA");
                return (-1);
            }
            somatorio += somaIntermed;
        }

        resultado = (float)somatorio/lin;

        return resultado;

}

int totalUsosDia(int dia, Matriz* m){

    int num = dia - 1;
    int somatorio = 0, i, col, somaIntermed;

    col = colunasMatriz(m);

    for(i = 0; i < col; i++){
            if(acessaMatrizSafe(m, num, i, &somaIntermed) == 0){
                printf("ERRO MEDIA NAO CALCULADA");
                return (-1);
            }
            somatorio += somaIntermed;
    }

    return somatorio;

}

int diaHoraMaisUsos(Matriz *m, int *linMais, int *colMais){

    int maior = -1, i, j, lin, col, atual, linAtual, colAtual;

    lin = linhasMatriz(m);
    col = colunasMatriz(m);

    for(i=0;i<lin;i++){
        for(j=0;j<col;j++){

            if(acessaMatrizSafe(m, i, j, &atual) == 0){
                printf("ERRO DIA/HORA COM MAIS USO NAO CALCULADO");
                return (-1);
            }

            if(atual > maior){
                maior = atual;
                linAtual = i;
                colAtual = j;
            }

        }
    }

    *linMais = linAtual;
    *colMais = colAtual;

    return maior;

}