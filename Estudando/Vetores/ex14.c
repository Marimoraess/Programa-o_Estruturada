//procurar numm
#include <stdio.h>

int main()
{
    int n,x,achou=0;
    scanf("%d", &n);
    int vet[n];
    for(int c=0;c<n;c++){
        scanf("%d",&vet[c]);
    }
    scanf("%d",&x);
    for(int c=0;c<n;c++){
        if(vet[c]==x){
           achou=1;
        }
        
    }
    if(achou==1){
        printf("SIM");
    }
    else{
        printf("NAO");
    }
    
}
