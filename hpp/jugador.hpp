#pragma once
#include <SFML/Graphics.hpp>
class jugador {
private:
float velX = 2.0f;
float velY = 5.0f;
sf::RectangleShape character;

public:

    void figura();
    void moverse();
    void dibujar(sf::RenderWindow& window);
};