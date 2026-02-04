#include<stdio.h>
 int main(){

         int n,entier,i,somme;
         do{
         printf("veuillez saisir n entier:");
         scanf("%d",&n);
         if(n<=0){
           printf("erreure:veuillez saisir un entier au moins egal a 1\n");
         }
         }while(n<1);
         i=0;
         somme=0;
         while(i<=n){
           do{
            printf("entier positif:%d",i+1);
            scanf("%d",&entier);
            if(entier<=0){
              printf("erreure: veuillez siasir un entier positif");
            }
           }while(entier<=0);
           if(entier%2==1){
            printf("l'entier %d est impaire",entier);
            somme+=entier;
           }
           i++;
         }
         printf("la somme des entier impaire est:%d",somme);


 return 0;
 }
