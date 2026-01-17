// menu simple avec switch case
# include <stdio.h>

int main(){
    int nbr1,nbr2,choix,somme,produit,diff;
    printf("entrer un premier nombre--------:\t");
    scanf("%d",&nbr1);
    printf("entrer un deuxieme nombre--------:\t");
    scanf("%d",&nbr2);
    printf("choisissez une operation:----\t --1-addition--\t --2-soustraction--\t --3-mutiplication--\t");
    scanf("%d",&choix);
    switch (choix)
    {
    case 1:
        somme=nbr1+nbr2;
        printf("la somme est-----:%d \n",somme);
        break;
    
    case 2:
        diff=nbr1-nbr2;
        printf("la difference est---------:%d \n",diff);
        break;

    case 3:
        produit=nbr1*nbr2;
        printf("le produit est----------:%d \n",produit);
        break;
    }

}