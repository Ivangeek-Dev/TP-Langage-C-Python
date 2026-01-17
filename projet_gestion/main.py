# ceci est est projet de estion des eleves dans un etablisssement


# liste des eleves
eleves = []


# ajout d'un eleve

def ajouter_eleve(eleves):
    matricule=input("veuillez entrer votre matricule:")
    nom=input("veuillez entrer votre nom:")
    prenom=input("veuillez entrer votre prenom:")
    notes = list()
    moyenne=0
    eleve = {"matricule":matricule,"nom":nom,"prenom":prenom,"notes":notes}
    eleves.append(eleve)
    print(f"l'eleve {nom} a ete ajouté avec succes!")
    


# rechercher un eleve parmi ceux enregistres

def rechercher_eleve(eleves,mat):
    matricule_rech=input("entrer le matricule  :")
    for eleve in eleves:
        
        if eleve["matricule"] == matricule_rech:
            return eleve
    return None


def ajouter_note(eleves,mat):
    rech = rechercher_eleve(eleves,mat)
    if rech != None:
        note1= int(input("entrez la premiere note comprise entre 0 et 20"))
        
        note2= int(input("entrez la deuxieme note"))
        
        note3= int(input("entrez la troisieme note"))
        
        if rech is not None:
            rech["notes"] = [note1,note2,note3]
    else:
        print("Erreur:aucun eleve trouve avec ce matricule")
            
            
# afficher les eleves enregistres
def afficher_eleve(eleves):
    print("matricule \t | nom \t | prenom \t | moyenne \t")
    print("-----------------------------------------------")
    for eleve in eleves:
        print(eleve["matricule"],eleve["nom"],eleve["prenom"],)
        print("---------------------------------------------------------------")
        
    



ajouter_eleve(eleves)
ajouter_eleve(eleves)
afficher_eleve(eleves)



            
            
            
        
        

    
        

    
    



    

    
