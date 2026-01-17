# pair et impair
def est_pair(n):
    if n%2==0:
        return True
    else:
        return False
n=int(input("entrer un nombre entier :"))
resultat=est_pair(n)
print(resultat)
        
    