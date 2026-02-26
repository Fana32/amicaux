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
 }

 return 0;
 }
