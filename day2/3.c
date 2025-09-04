#include<stdio.h>
int main(){
    int m,j,a,mm,jj,aa;
    printf("entrez la premiere date");
    scanf("%d%d%d",&j,&m,&a);
    printf("entrez la deuxieme date");
    scanf("%d%d%d",&jj,&mm,&aa);
    if(aa>a&&jj>j&&mm>m)
        printf("%d/%d/%d est plus tot que %d/%d/%d",jj,mm,aa,j,m,a);
        else
        printf("%d/%d/%d est plus tot que %d/%d/%d",j,m,a,jj,mm,aa);

        return 0;
    
    

}