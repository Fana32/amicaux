#include <stdio.h>
 int main (){
 int x,y,i,cptx,cpty;
 printf("veuillez saisir les deux valeurs");
 scanf("%d %d", &x,&y);
 for(i=1;i<x;i++){
    if(x%i==0){
    cptx+=i;}
 }
   for(i=1;i<y;i++){
    if(y%i==0)
    cpty+=i;
 }if(cptx==y&&cpty==x){
    printf("%d %d sont amicaux ",x,y);
 } else {
    printf("%d %d ne sont pas amicaux ",x,y);
 }

 return 0;
 }
