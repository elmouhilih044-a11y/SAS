#include<stdio.h>
int main (){
    int n,m,temp;
    printf("entrez deux nombres entiers");
    scanf("%d%d",&n,&m);
    while(n!=0){
        temp=n;
        n=m%n;
        m=temp;
    }
    printf("le plus grand commun diviseur (GCD) : %d",m);
    return 0;
}