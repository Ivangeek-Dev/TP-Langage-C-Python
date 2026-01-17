// trie
# include <stdio.h>
int rechercher_max(int tab[],int n){
    int max = tab[0];
    int pos = 1;
    for (int i = 2; i < n; i++)
    {
        if (tab[i] > max)
        {
            max = tab[i];
            pos = i;
            
        }
        
    }
    return pos;

}

void trier_tableau(int t[],int tab [],int n){
    for (int  i = 0; i < n; i++)
    {
        int pos = rechercher_max(tab,n);
        t[i] = tab[pos];
        tab[pos] = 0;
    }
}

void afficher_tab(int tab[],int n){
     for (int  i = 0; i < n; i++)
     {
        printf("%d \t",tab[i]);
     }
     
}

int main(){
    int n = 10;
    int tab[] = {10,17,15,23,17,4,3,13,27,15};
    int t[] = {0,0,0,0,0,0,0,0,0,0};
    trier_tableau(t,tab,n);
    afficher_tab(t,n);

}