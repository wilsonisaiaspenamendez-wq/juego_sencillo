#include <SFML/Graphics.hpp>
#include "jugador.hpp"
int main(){
    //clase jugador con el objeto jugador
    jugador jugador;
    //creador de la ventana
    sf::RenderWindow window(sf::VideoMode(800, 600), "EEEEEEEEEEEEEEEEEEEEEE");
    //objeto jugador accediendo al metodo figura
    jugador.figura();
    //bucle principal
    while (window.isOpen())
    {
        //bucle evento: este bucle comrpueba si se presiona o usa las acciones que estan adentro de el.
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        //limite de fotogramas por segundo
        window.setFramerateLimit(60);
        //metodo moverse: este metodo hace que la figura se mueva con las teclas asignadas en sfml.
        jugador.moverse();
        window.clear();
        //metodo dibujar: dibuja la figura en la ventana original sin necesidad de crear otra ventana
        jugador.dibujar(window);
        window.display();
    }

    return 0;
}