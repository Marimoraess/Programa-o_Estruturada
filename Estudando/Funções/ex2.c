#include <stdio.h>
char* primo(int n){
    int cont=0;
    for(int c=1;c<=n;c++){
        if(n%c==0)
            cont++;
    }
    if(cont==2)
        return "primo";
    else
        return "nao";

}
int main(){
    int n;
    scanf("%d",&n);
    printf("%s",primo(n));
}
