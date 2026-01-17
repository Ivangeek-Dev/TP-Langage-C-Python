// somme des chiffres
# include <stdio.h>
int main(){
    int nombre,somme,chiffre;
    printf("entrer un nombre positif non nul-----------: ");
    scanf("%d",&nombre);
    somme=0;
    while (nombre > 0)
    {
        chiffre = nombre%10;
        somme = somme + chiffre;
        nombre = nombre/10;
    }
    printf("la somme du nombre entré est %d \n",somme);
    
}