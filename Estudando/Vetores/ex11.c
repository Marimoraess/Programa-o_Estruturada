// maior elemento dentro do vetor
#include <stdio.h>
int main()
{
    int n,maior;
    scanf("%d", &n);
    int vet[n];
    //ler os valores
    for(int c=0;c<n;c++){
        scanf("%d",&vet[c]);
    }

    maior=vet[0];
    for(int i=1;i<n;i++){
        if(vet[i]>vet[0]){
            maior=vet[i];
        }
    }
}
