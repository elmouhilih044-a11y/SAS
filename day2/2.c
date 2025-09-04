#include<stdio.h>


// Exercice des vols 

int main(){
    int h,m,k;
    printf("entrer une heure (exprimee en heures et minutes)\n");
    scanf("%d:%d",&h,&m);
    k=h*60+m;
    if(k>480 && k<616)
    printf("heure de départ la plus proche est 8:00 a.m,arrivant à 10:16 a.m");
    else if(k>583 && k<712)
    printf("heure de départ la plus proche est 9h43 a.m, arrivant à 11h52 a.m");
    else if(k>679 && k<811)
    printf("heure de départ la plus proche est 11h19 a.m.,arrivant à 1h31 p.m.");
    else if(k>767 && k<900)
    printf("heure de départ la plus proche est 12h47 p.m.,arrivant à 3h00 p.m.");
    else if(k>840 && k<968)
    printf("heure de départ la plus proche est 2h00 p.m.,arrivant à 4h08 p.m.");
    else if(k>945 && k<1075)
    printf("heure de départ la plus proche est 3h45 p.m.,arrivant à 5h55 p.m.");
    else if(k>1140 && k<1280)
    printf("heure de départ la plus proche est 7h00 p.m.arrivant à 9h20 p.m.");
    else if(k>1305 && k<1438)
    printf("heure de départ la plus proche est 9h45 p.m.,arrivant à 11h58 p.m.");
    else 
    printf("indisponible");
    return 0;
    
   
}