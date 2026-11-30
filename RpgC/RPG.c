#include <stdio.h>
#include <stdlib.h>
struct heroi{
  int vida;
  int espada;
  int magia;
};
struct inimigo{
    int vida;
    int ataque;
};

int main(){
    struct heroi h1 = {20,4,3};
    struct inimigo i1 = {24,4};
    int escolha;
    while(h1.vida >0 && i1.vida > 0){
      puts("---Status---\n");
      printf("vida do heroi:%d\n",&h1.vida);
      printf("vida do inimigo:%d\n",&i1.vida);
      printf("Escolha uma acao!(ataque = 1 e magia = 2):");
      scanf("%d",&escolha);
      if(escolha == 1){
        i1.vida -= h1.espada;
        printf("Voce atacou o monstro com a espada!Vida restante dele: %d",i1.vida);
      }else if(escolha == 2){
        i1.vida -= h1.magia;
        printf("Voce usou magia para atacar o monstro!Vida restante dele:%d\n",i1.vida);
      }else{
        printf("Selecione um numero valido!\n");
      }
      if(i1.vida > 0){
        h1.vida -= i1.ataque;
        printf("Slime atacou!(Sua vida:%d)",h1.vida);
      }else{
        printf("Voce derrou o inimigo!\n");
      }
      
    }  
    return 0;
}

