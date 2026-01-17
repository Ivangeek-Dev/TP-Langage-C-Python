// fonction maximum
# include <stdio.h>

int max(int a , int b){
    if (a > b)
    {
        return a ;
    }
    else
    {
        return b ;
    }
    
}
int main(){
    int x,y,resultat;
    printf("entrer deux entiers positifs non nuls---------:");
    scanf("%d %d",&x,&y);
    resultat = max(x,y);
    printf("le plus grand entre %d et %d est : %d \n",x,y,resultat);
}