#include<stdio.h>
int main(){
    int x,y,som,dif,quot;
    printf("Saisir un entier :");
    scanf("%d",&x);
    printf("Saisir un entier :");
    scanf("%d",&y);
    if (y!=0){
        quot= x/y;
        printf("%d / %d = %d\n",x,y,quot);
    }
      else printf("division impossible, veuillez choisir une valeur differentes de 0");
    if (x>0 && x%2==0 && y>0 && y%2==0){
        som= x+y;
        printf("%d + %d = %d\n ",x,y,som);
    }
      else if (x<0 && x%2!=0 && y<0 && y%2!=0){
        dif= x-y;
        printf("%d - %d = %d ",x,y,dif);
    }
      else printf("erreur de saisie");

return 0;
}
