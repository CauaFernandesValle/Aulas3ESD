#include "TAD_PessoaIMC.h"
#include "TAD_Altura.h"
#include "TAD_Peso.h"
#include <stdio.h>

int main(){

    int i, numPessoas = 4;;

    Pessoa* pessoas[] = {
        pessoa_cria("Carlos", 1.70, 50),
        pessoa_cria("Marcelo", 1.70, 70),
        pessoa_cria("Daniel", 1.70, 85),
        pessoa_cria("Lucas", 1.70, 100)
    };


    printf("as pessoas aptas ao emprego sao: ");

    for(i = 0; i < numPessoas; i++){
        if(categIMC(pessoas[i]) == 2 || categIMC(pessoas[i]) == 3){
            pessoa_exibe(pessoas[i]);
        }
    }

     for (int i = 0; i < numPessoas; i++) {
        pessoa_libera(pessoas[i]);
    }
    

}