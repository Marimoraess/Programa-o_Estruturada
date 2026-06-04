//Somar dois vetores
#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int  A[n],B[n],C[n];
    for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    for(int i=0;i<n;i++){
        scanf("%d",&B[i]);
    }
    for(int i=0;i<n;i++){
        C[i]=A[i]+B[i];
        printf("%d ",C[i]);
    }

    
    
}
