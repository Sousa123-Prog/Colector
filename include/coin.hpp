#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>


class Coin {
public:
    Coin();
    void spawn();
    void draw(sf::RenderWindow &window);
    void coletar(sf::Sprite &player, sf::Sprite &coin, int &pontos);
private:
    friend class Game;
    const sf::Texture textureCoin;
    sf::Sprite coin;
};