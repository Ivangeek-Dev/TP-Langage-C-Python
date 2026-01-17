// calcul de la moyenne
# include <stdio.h>

int main(){
    float note1;
    float note2;
    float note3;
    float moyenne;
    printf("entrer la premiere note-------: \t");
    scanf("%f",&note1);
    printf("entrer la deuxieme note--------:\t");
    scanf("%f",&note2);
    printf("entrer la troisieme note-------: \t");
    scanf("%f",&note3);
    moyenne=(note1+note2+note3)/3;
    printf("votre moyenne est--------:%f \t",moyenne);



}