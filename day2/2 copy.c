#include <stdio.h>

int main(){
    int n;
    printf("Entrez un nombre a deux chiffres");
    scanf("%d",&n);
    printf("%d%d",n%10,n/10);
    return 0;
}