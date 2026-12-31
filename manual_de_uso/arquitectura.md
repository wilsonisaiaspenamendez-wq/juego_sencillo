# Arquitectura:
## hpp:
* Los hpp que tiene este proyecto son para declarar clases, variables y funciones que tendra el programa.

## CPP:
Estos archivos sirven para darle la logica a lo declarado en el programa.

# Funcionamiento del programa:
Hay un archivo llamado grafico .cpp y es el encargado de crear ventanas y de plasmar en ella figuras, texturas o logica del escenario que esta en otras clases.
## Jugador.hpp y cpp:
en jugador hpp esta la clase declarada  con sus variables y funciones que debe de tener la clase.
el cpp del archivo implementa lo que deben de hacer esas funciones declaradas.

las funciones que estan en jugador hpp declaraDAS Son:
### mover(): 
esta funcion usa sfml mas los if para mover la figura al presionar ciertas teclas.
Los if  que estan en la funcion comrpueban si se presiono dicha tecla y con esa informacion modifican el eje x o el eje y dependiendo de lo presionado.
### dibujar_figura:
esta funcion usa renderwindow& window como parametro para dibujar el objeto character(declarado en la clase jugador con la clase retangleshape) para dibujar la figura en la ventana.
Se uso la referencia a la hora de crear el objeto para dibujar la figura sobre la ventana original y no sobre una copia que se halla creado en el momento.

Despues esas funciones se ponen dentro del bucle principal de la ventana para que desaparezca la figura nada mas al abrir la ventana y para comprobar continuamente si una tecla a sido presionada o no.
