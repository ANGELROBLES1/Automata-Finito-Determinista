# Automata-Finito-Determinista

# Descripcion
Este proyecto implementa un Automata Finito Determinista (AFD) en dos lenguajes:
- Python
- C
- El automata evalua cadenas de texto desde un archivo de entrada y determina si son aceptadas o no segun las reglas definidas

# Archivos 
Los siguientes archivos deben estar ubicados en la misma carpeta:
- AutomataFinDeterminista.py
- afd.c
- intro.txt

# Ejecucion PYTHON
1. Abrir la terminal
2. Navegar hasta la carpeta del proyecto
3. Ejecutar el programa
python3 AutomataFinDeterminista.py intro.txt
4. Salida Esperada
- + -> SUMA
- ++ -> INCREMENTA
- A -> IDENTIFICADOR
- Hola123 -> IDENTIFICADOR
- a1 -> NO ACEPTA
- ++B -> NO ACEPTA
- Z9 -> IDENTIFICADOR
- MANI -> IDENTIFICADOR
- Mich1 -> IDENTIFICADOR
- 234 -> NO ACEPTA
- hh -> NO ACEPTA
- Alo -> IDENTIFICADOR
- 123TURY -> NO ACEPTA
- Blessd -> IDENTIFICADOR
- @Ay -> NO ACEPTA
- @jS -> NO ACEPTA
- @12 -> NO ACEPTA
- != -> NO ACEPTA
- 1+1 -> NO ACEPTA

# Ejecucion C
1. Compilar el programa
gcc afd.c -o afd
2. Ejecutar el programa
./afd intro.txt
