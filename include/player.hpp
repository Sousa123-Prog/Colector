#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics.hpp>

class Player {
public:
    Player();
    void draw(sf::RenderWindow& window);
    void update(const float& deltaTime, sf::Vector2f &direction, const float speed, sf::RenderWindow &window);
    void camera(sf::View &camera, sf::RenderWindow &window);
private:
    friend class Game;
    const sf::Texture texture;
    sf::Sprite player;
};