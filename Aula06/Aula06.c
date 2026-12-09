#include <stdio.h>
#include <stdlib.h>
int x = 5;
void incr(){
    x++;
}
int main(){
    puts("olá");
    incr();
    int y,z;
    float v;
    char c = 'a';
    int x = 80;
    putchar(c);
    putchar('\n');
    putchar(x);
    putchar('\n');
    scanf("%d",&y);
    scanf("%f",&v);
    scanf("%d%f",&x,&y);
    system("pause");
    c = getchar();
    printf("Caractere: %c\n", c);
    printf("Codigo ASCII: %d\n", c);
    return 0;
}