# SlimC Compiler
Extensión del código base de clase.

En Windows con WinFlexBison y GCC en PATH:

```bat
win_bison -d parser.y
win_flex lexer.l
gcc parser.tab.c lex.yy.c -o slimc.exe
slimc.exe correcto.c
slimc.exe errores.c
```

En Linux usar bison y flex en lugar de win_bison y win_flex.
La tabla de símbolos está integrada en parser.y.
Los archivos de prueba reproducen los casos del enunciado con formato compacto.

## Interfaz grafica (opcional)
Una vez compilado el motor, ejecutar `python interfaz.py` (Python 3 con Tkinter).
La interfaz llama al ejecutable real y muestra su salida; no sustituye Flex/Bison.
En Linux generar el ejecutable con nombre `slimc`.
