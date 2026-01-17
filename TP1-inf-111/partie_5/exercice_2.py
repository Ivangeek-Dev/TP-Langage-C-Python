# volume du cylindre
import math
def vol_cylindre(rayon,hauteur):
    return math.pi*(rayon*rayon)*hauteur
rayon=float(input("entrer le rayon"))
hauteur=float(input("entrer la hauteur"))
print(f"le volume du cylindre de rayon {rayon} et de hauteur {hauteur} est: {vol_cylindre(rayon,hauteur)}")
    