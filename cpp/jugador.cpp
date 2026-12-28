#include <SFML/Graphics.hpp>
#include "jugador.hpp"

    //funcion void asignadora de teclas para moverse o tener cualwuier accion en una tecla.
    void jugador::moverse() {
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)){
            character.move({-velX, 0});
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)){
            character.move({+velX, 0});
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)){
            character.move({0, - velY});
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)){
            character.move({0, +velY});
        }
    };
    //funcion para crear la figura:
    void jugador::figura(){
        character.setFillColor(sf::Color::Red);
        character.setPosition(0.f, 0.f);
        character.setSize({30.f, 30.f});
    };
    //funcion para dibujar la figura:
    void jugador::dibujar(sf::RenderWindow& window){
        window.draw(character);
    };

