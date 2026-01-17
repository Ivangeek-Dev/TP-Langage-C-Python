# factoriel
n=int(input("entrer un nombre:"))
facto=1
for i in range(1,n+1):
    facto*=i
print(f"le factorielle de {n} est {facto}")
    