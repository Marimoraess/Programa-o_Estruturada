#include <stdio.h>
int menor_ele(int vet[],int n){
    int menor=vet[0];
    for(int c=0;c<n;c++){
        if(vet[c]<menor){
            menor=vet[c];
        }
            
    }
    for(int c=0;c<n;c++){
        vet[c]=vet[c]- menor;
    }

    return menor;
    
    
}
int main(){
    int n;
    scanf("%d",&n);
    int vet[n];
    for(int c=0;c<n;c++){
        scanf("%d",&vet[c]);
    }
    printf("%d\n",menor_ele(vet,n));
    for(int c=0;c<n;c++){
        printf("%d ",vet[c]);
    }
}