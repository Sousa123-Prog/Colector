#pragma once
#include <SFML/Graphics.hpp>
#include <player.hpp>

class Game {
public:
    Game();
    void run();
private:
    sf::RenderWindow window;
    Player player;
};