#pragma once
#include <SFML/Graphics.hpp>
//clase que contiene todo lo necesario para controlar o construir al jugador(la logica de esta clase esta en su respectivo cpp ➡️➡️ [jugador.cpp](../cpp/jugador.cpp))
class jugador {
private:
//variable que contiene la velocidad horizontal(eje x)
float velX = 2.0f;
//variable que contiene la velocidad vertical(eje y)
float velY = 5.0f;
//objeto character creado a partir de la clase rectangleshape
sf::RectangleShape character;

public:
    //funciones declaradas que contendra la clase
    void figura();
    void moverse();
    void dibujar(sf::RenderWindow& window);
};