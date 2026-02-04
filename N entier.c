#include<stdio.h>
 int main(){

      int n,i,entier,cpt,somme;
      float moyenne;
      do{
       printf("veuillez saisir n entiers positifs:");
       scanf("%d",&n);
      if(n<1){
        printf("erreur:l'entier doit etre au moins 1\n");
      }
      }while(n<1);
      entier=0;
      somme=0;
      i=0;
      cpt=0;
      while(i<=n){
      do{
        printf("entier positif:%d",i+1);
        scanf("%d",&entier);
       if(entier<=0){
        printf("Erreur:veuillez saisir un entier positif\n");
       }
        }while(entier<1);
       if(entier%2==0){
        printf("l'entier %d est paire",entier);
        somme+=entier;
        cpt+=1;
       }
      i++;
      }
      if(cpt!=0){
        moyenne=somme/cpt;
        printf("la moyenne des entier paire est: %.2f",moyenne);
      }
      else{
        printf("aucun entier positif saisie");
      }

 return 0;
 }
