#pragma once
#include <SFML/Graphics.hpp>
#include <player.hpp>
#include "coin.hpp"


class Game {
public:
    Game();
    void run();
private:
    sf::RenderWindow window;
    Player player;
    Coin coin1;
    int money;
    sf::Font font;
    sf::Text moneyLabel;
};