# Migaja Engine
1. migaja Engine es simplemente un juego sencillo en el que se controla un rectangulo con(AWSD).
2. Se uso sfml porque tienen herramientas para GUI y para input, lo que permite que exista este juego.
## Construccion del juego:
para construir el juego hay que usar el cmake list y crear una carpeta en donde estara toda la basurilla y el ejecutable.
```bash
cmake -S . -B build
cmake --build build
```
## Lo aprendido de este proyecto:
1. En este proyecto aprendi que es un hpp, para que sirve y el como el cpp se usa para darle logica a lo declarado en el hpp.
2. Un hpp creado primero debe de importarse en su cpp para que esas funciones declaradas tengan su logica y despues de eso es que se puede importar el hpp en el programa principal.
3. Las funciones declaradas en el hpp no deben de llevar las {} ya que uno solo las va a declarar para despues en el cpp darles la logica.
4. Un cmakelist no perdona cuando falta una letra, mayuscula o hay errores de ortografia🤕🤕🤕😭😭.
5. Si ya una clase esta declarada en el hpp, ya no es necesario crear una clase en su cpp para implementar la logica de las funciones declaradas🤕🤕🤕🤕.


