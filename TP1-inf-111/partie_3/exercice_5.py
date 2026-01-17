# remise
taux1=10;
taux2=5;
prixhr=float(input("entrer le prix hors remise"))
if prixhr>100:
    prixf=(prixhr*taux1)/100
    print(f"votre taux de remise est de {taux1}% et votre prix final est {prixf}")
elif prixhr>50 and prixhr<100:
    prixf=(prixhr*taux2)/100
    print(f"votre taux de remise est de {taux2}% et votre prix final est {prixf}")
else:
    print("desole vous n'avez aucune remise")
    
    
    
    