#include <stdio.h>
//ponteiros
int maior(int *x,int *y){
    if(*x>*y){
        return *x;
    }
    else{
        return *y;
    }
        
    
}
int main(){
    //endereço
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d",maior(&a,&b));
}