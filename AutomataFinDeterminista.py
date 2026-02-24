import sys

def mayusculas(c):
    return 'A' <= c <= 'Z'

def letras(c):
    return ('A' <= c <= 'Z') or ('a' <= c <= 'z')

def digitos(c):
    return '0' <= c <= '9'

def id(token):
    estado = 0
    
    for c in token:
        if estado == 0:
            if mayusculas(c):
                estado = 1
            else:
                return False
        
        elif estado == 1:
            if letras(c) or digitos(c):
                estado = 1
            else:
                return False

    return estado == 1

def clasificacion(token):
    if token == "++":
        return "INCREMENTA"
    elif token == "+":
        return "SUMA"
    elif id(token):
        return "IDENTIFICADOR"
    else:
        return "NO ACEPTA"

def archivo(nombre):
    with open(nombre, "r") as f:
        contenido = f.read()

    token = ""
    
    for c in contenido + " ":
        if c != " " and c != "\n":
            token += c
        else:
            if token != "":
                print(token, "->", clasificacion(token))
                token = ""

if __name__ == "__main__":
    if len(sys.argv) != 2:
        print("Uso: python3 AutomataFinDeterminista.py intro.txt")
    else:
        archivo(sys.argv[1])
