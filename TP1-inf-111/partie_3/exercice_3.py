# verification age
age=int(input("entrer votre age"));
if age<18:
    print("vous etes mineur");
elif age>=18 and age<65:
    print("vous etes adulte");
elif age>65:
    print("vous etes seinior");