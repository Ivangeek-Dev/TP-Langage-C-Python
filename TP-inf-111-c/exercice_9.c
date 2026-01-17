// gestion des places dans un amphitheatre
# include <stdio.h>

// je definis d'abord l'amphi avec des constantes
# define r 6
# define c 20

// je cree un tableau vide
int amphi [r] [c] = {0};
// j'affiche l'etat de l'amphi
void afficher_amphi(){
    printf("\n----------etat de l'amphi----------\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d",amphi[i] [j]);
        }
        printf("\n");
    }
    
}
// pour occuper une place
void occuper_place(int range,int place){
    if (range < r && place < c)
    {
        amphi[range][place] = 1;
    }
    
}
// pour compter les places libres
int compter_places_libres(){
    int total = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (amphi[i][j] == 0)
            {
                total++;
            }
            
        }
        
    }
    return total;
}
int main (){
    printf("places libres---------:%d\n",compter_places_libres());
    afficher_amphi();
    occuper_place(0,0);
    occuper_place(2,5);
    occuper_place(1,14);
    printf("\n nombre de places libres apres occupation---------:%d\n",compter_places_libres());
    afficher_amphi();
    return 0;
}
