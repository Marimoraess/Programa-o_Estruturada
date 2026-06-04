//intercalar dois vetores
#include <stdio.h>
int main(){
    int n,k=0;
    scanf("%d",&n);
    int A[n],B[n],C[n*2];
    //armazenar vetores de A
    for(int c=0;c<n;c++){
        scanf("%d",&A[c]);
    }
      //armazenar vetores de B
    for(int c=0;c<n;c++){
        scanf("%d",&B[c]);
    }
    for(int c=0;c<n;c++){
        C[k]=A[c];
        k++;
        C[k]=B[c];
        k++;
    }
    for(int c=0;c<n*2;c++){
        printf("%d ",C[c]);
    }
    return 0;
}