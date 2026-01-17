# module de jeux
import random
print("bienvenue dans ce module de jeux")

print("\n voici les nivaux de jeux:")
print("1.nivau debutant")
print("2.nivau moyen")
print("3.nivau expert")

nivau=int(input("enter votre nivau choisis"))
if nivau==1:
    n=random.randint(1,10)
    essais=0
    max_essais=3
    while essais<max_essais:
        nombre=int(input("entrer un nombre compris entre 1 et 10 :"))
        essais=essais+1

        if nombre < 1 or nombre > 10:
            print("erreur vous devez obligatoirement entrer un nombre compris entre 1 et 10") 
        elif nombre == n:
            print("Felicitations vous avez gagné")
            break
        elif nombre > n:
            print("votre nombre est superieur essayez encore")
        else:
            print("votre nombre est inferieur essayez encore")
        if  essais == max_essais and nombre != n:
            print("vous avez atteint la limite des essais")
if nivau==2:
        n=random.randint(1,50)
        essais=0
        max_essais=3
        while essais<max_essais:
                nombre=int(input("entrer un nombre compris entre 1 et 50 :"))
                essais=essais+1

                if nombre < 1 or nombre > 50:
                    print("erreur vous devez obligatoirement entrer un nombre compris entre 1 et 50") 
                elif nombre == n:
                    print("Felicitations vous avez gagné")
                    break
                elif nombre > n:
                    print("votre nombre est superieur essayez encore")
                else:
                    print("votre nombre est inferieur essayez encore")
                if  essais == max_essais and nombre != n:
                    print("vous avez atteint la limite des essais")
if nivau==3:
        n=random.randint(1,100)
        essais=0
        max_essais=3
        while essais<max_essais:
                nombre=int(input("entrer un nombre compris entre 1 et 100 :"))
                essais=essais+1

                if nombre < 1 or nombre > 100:
                    print("erreur vous devez obligatoirement entrer un nombre compris entre 1 et 100") 
                elif nombre == n:
                    print("felicitations vous avez gagné")
                    break
                elif nombre > n:
                    print("votre nombre est superieur essayez encore")
                else:
                    print("votre nombre est inferieur essayez encore")
                if  essais == max_essais and nombre != n:
                    print("vous avez atteint la limite des essais")
    
    
    
    
    
    
    
    