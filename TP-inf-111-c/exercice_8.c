// procedure d'affichage
# include <stdio.h>
void affiche_carre(int n){
    int i ,j ;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
}
int main(){
    int taille = 5;
    printf("affichage d'un carré de taille %d:\n", taille);
    affiche_carre(taille);

    return 0;
}