// gestion des etudiants par rangee
# include <stdio.h>
#  include <string.h>

// je defini un enregistrement etudiant
typedef struct etudiant
{
    char matricule[8];
    char nom[20];
    int range;
    int num_place;
} etudiant;
// stockage de plusieurs etudiants dans un tableau

etudiant tab [5];
void ajouter_etudiant(){
    for (int i = 0; i < 5; i++)
    {
        printf("-----entrer le nom------:\t");
        scanf("%s",tab[i].nom);
        printf("-----entrer le matricule-----:\t");
        scanf("%s",tab[i].matricule);
        printf("-----entrer la rangé-----:\t");
        scanf("%d",&tab[i].range);
        printf("-----entrer le numero de votre place-----:\t");
        scanf("%d",&tab[i].num_place);
    }
    
}
void afficher_liste(int range){
    for (int i = 0; i < 5; i++)
    {
        if (tab[i].range == range)
        {
            printf("%s\t\n",tab[i].nom);
        }
        
    }
    
}
int main(){
    int r;
    ajouter_etudiant();
    printf("-----quelle rangé voulez vous afficher ?------:\t");
    scanf("%d",&r);
    afficher_liste(r);
    
}

