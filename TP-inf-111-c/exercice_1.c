# include<stdio.h>

int main(){
    int age;
    float taille;
    char sexe;
    printf("entrer votre age \t");
    scanf("%d",&age);
    printf("entrer la taille \t");
    scanf("%f",&taille);
    printf("entrer votre sexe \t");
    scanf("%c",&sexe);
    printf("\n votre age est: %d,votre taille est: %f,et votre sexe est:%c," ,age,taille,sexe);
    
    return 0;
}