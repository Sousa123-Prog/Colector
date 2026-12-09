#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>


class Coin {
public:
    Coin();
    void spawn();
    void draw(sf::RenderWindow &window);
    void coletar(sf::RectangleShape &player, sf::RectangleShape &coin, int &pontos);
private:
    friend class Game;
    sf::RectangleShape coin;
};