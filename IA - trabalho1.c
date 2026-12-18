#include <stdio.h>
#include <stdlib.h>
#define TAM 20

int ehPrimo(int numero)
{
    int primos[25] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};
    for (int i=0; i<25; i++){
        if (primos[i] == numero){
            return 1;
        }
    }
    return 0;
}

int main (){
    int numero;
    do {
        printf("\n\tDigite a posicao do boneco entre [0, 100]: ");
        scanf("%d", &numero);
        if ((numero<0)||(numero>100)){
            printf("\n\nValor inválido!!");
        }
    }
    while ((numero<0)||(numero>100));

    int achou = 0;
    int nivel, primeiro;

    for (int i=0; i<=30; i++){
        if (achou == 0){
            int pilhanivel[TAM][2];
            for (int j=0;j<TAM;j++){
                pilhanivel[j][0] = -1;
                pilhanivel[j][1] = -1;
            }
            pilhanivel[TAM-1][0] = numero;
            pilhanivel[TAM-1][1] = 0;

            while (achou == 0){
                int pos=-1;
                for (int k=0; k<TAM; k++) {
                    if (pilhanivel[k][0] != -1){
                        pos = k;
                        break;
                    }
                }

                if (pos == -1) {
                    break;
                }

                primeiro = pilhanivel[pos][0];
                nivel = pilhanivel[pos][1];

                printf("\n\n");
                for (int k=0; k<TAM; k++){
                    printf("\n\t| %d | ", pilhanivel[k][0]);
                }
                printf("\n\nATENDIDO: %d", primeiro);
                printf("\nNÍVEL: %d", nivel);

                pilhanivel[pos][0] = -1;
                pilhanivel[pos][1] = -1;

                int mais2, menos5;
                int aux = ehPrimo(primeiro);
                if (aux == 1){
                    printf ("\n\nE PRIMO!");
                    achou = 1;
                    break;
                }
                else {
                    printf("\n\nNAO E PRIMO");
                    if (nivel<i){
                        for (int k=TAM-1; k>=0; k--){
                            if (pilhanivel[k][0] == -1){
                                mais2 = primeiro + 2;
                                menos5 = primeiro - 5;

                                if ((mais2 >= 0) && (mais2 <= 100) && (menos5 >= 0) && (menos5 <= 100)){
                                    if (k>0){
                                        pilhanivel[k][0] = mais2;
                                        pilhanivel[k-1][0] = menos5;
                                        pilhanivel[k][1] = nivel + 1;
                                        pilhanivel[k-1][1] = nivel + 1;
                                    }
                                    else if (k==0){
                                        pilhanivel[k][0] = mais2;
                                        pilhanivel[k][1] = nivel + 1;
                                        printf("\n\nO valor %d ficou fora do intervalo.", menos5);
                                        printf("\n\nPILHA LOTADA!!!");
                                    }
                                }
                                else if ((mais2 >= 0) && (mais2 <= 100)){
                                    pilhanivel[k][0] = mais2;
                                    pilhanivel[k][1] = nivel + 1;
                                    printf("\n\nO valor %d ficou fora do intervalo.", menos5);
                                }
                                else if ((menos5 >= 0) && (menos5 <= 100)){
                                    pilhanivel[k][0] = menos5;
                                    pilhanivel[k][1] = nivel + 1;
                                    printf("\n\nO valor %d ficou fora do intervalo.", mais2);
                                }
                                else{
                                    printf("\n\nOs dois valores ficaram fora do intervalo.");
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
        if (achou==1) {
            printf("\n\n----------------------------------------");
            printf("\nRESULTADO FINAL: ");
            printf("\nPRIMO: %d", primeiro);
            printf("\nACOES NECESSARIAS (LIMITE): %d\n", nivel);
            break;
        }
        else {
            printf("\n\nRESULTADO FINAL: Nenhum numero primo foi encontrado.\n");
            printf("\n\n------------------------------------------");
            printf("\n| AUMENTANDO O LIMITE DE PROFUNDIDADE: %d |", nivel+1);
            printf("\n------------------------------------------");
        }
    }
    return 0;
}
