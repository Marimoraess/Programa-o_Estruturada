#include <stdio.h>
int somaVet(int vet[],int n){
    int soma=0;
    for(int c=0;c<n;c++){
        soma+=vet[c];
    }
    return soma;

}

int main(){
    int n;
    scanf("%d",&n);
    int vet[n];
    for(int c=0;c<n;c++){
        scanf("%d",&vet[c]);
    }
    printf("%d",somaVet(vet,n));
}