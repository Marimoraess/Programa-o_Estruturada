//maior numero com alocação dinamica
#include <stdio.h>
#include <stdlib.h>
int Maior(int *vet, int n){
    if(n==1){
        return vet[0];
    }    
    //int maior=0
    int maior= Maior(vet,n-1);
    if(vet[n-1]>maior){
        return vet[n-1];
    }
    return maior;
}
        

int main(){
    int n;
    
    scanf("%d",&n);
    
    int *vet= (int *)malloc(n*sizeof(int));
    
    for(int c=0;c<n;c++){
        scanf("%d",&vet[c]);
    }
    
    
    printf("%d ",Maior(vet,n));
    free(vet);

}