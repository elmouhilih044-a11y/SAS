#include<stdio.h>
int main(){
    int n,i,k;
    printf("entrez un nombre");
    scanf("%d",&n);
    for(i=1;i*i<=n;i++){
        k=i*i;
        if(k%2==0)
        printf("%d\n",k);
    }
    return 0;
}