#include <stdio.h>
int main (){
    int T[5];
    int i;
    int gs1,ig,ce,nar,cc;
    printf("entrez ISBN");
    for(i=0;i<5;i++){
     scanf("%d",&T[i]);
    }
    gs1 =T[0];
    ig =T[1];
    ce=T[2];
    nar =T[3];
    cc=T[4];
    printf("GS1 =%d \n Identifiant de groupe=%d\n Code de editeur=%d\n Numero article =%d\n hiffre de controle=%d",gs1 ,ig,ce,nar,cc);

    return 0;
    
}