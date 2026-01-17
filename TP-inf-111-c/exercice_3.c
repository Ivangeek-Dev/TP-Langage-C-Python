// statut d'un etudiant en fonction de sa moyenne
# include <stdio.h>

int main(){
    float moyenne;
    printf("entrer votre moyenne--------:\t");
    scanf("%f",&moyenne);
    if (moyenne >= 10)
    {
        printf("----vous etes admis----\t");
    }
    else
    {
        printf("----vous etes ajournes----");
    }
    
    
}