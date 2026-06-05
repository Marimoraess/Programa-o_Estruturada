#include <stdio.h>
int fatorial(int n){
    int fat=1;
    for(int c=1;c<=n;c++){
        fat*=c;
    }
    return fat;
    
}

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",fatorial(n));
}