#include <stdio.h>
#include <stdlib.h>

int main(){
    //signed determina que a variavel pode ter valores negativos e positivos
    signed int saldo = -250;
    signed char variacao_temp = -12;
    printf("Saldo: %d\n", saldo);
    printf("variacao de temperatura:%d\n",variacao_temp);
    //unsigned determina que a variavel declarada so podera ter valores positivos e valor 0
    unsigned int idade = 28;
    unsigned int bateria = 100;
    printf("idade:%u\n",idade);
    printf("Bateria: %u%%\n",bateria);
    return 0;
}