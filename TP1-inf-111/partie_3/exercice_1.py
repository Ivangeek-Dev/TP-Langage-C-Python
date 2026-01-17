# structures conditionnelles
a=int(input("entrer un premier nombre"));
b=int(input("entrer le deuxieme nombre"));
if a<b:
    print(f"le plus grand nombre entre les deux est {b}");
elif a>b:
    print(f"le plus grand est {a}");
else:
    print(f"{a}={b}");