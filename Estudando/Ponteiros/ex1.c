//trocar numeros
#include <stdio.h>
int troca(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;

}

int main(){
    int x,y;
    scanf("%d %d",&x,&y);
    troca(&x,&y);
    printf("%d %d ",x,y);
}