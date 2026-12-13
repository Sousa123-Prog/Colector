#include "coin.hpp"
#include <random>
#include <game.hpp>

std::random_device rd;
std::mt19937 gen(rd());                   
std::uniform_int_distribution<int> dist(1, 500); 

float x = dist(gen);
float y = dist(gen);

Coin::Coin() : coin(textureCoin),  textureCoin("/home/gabriel/Documents/c++ projects/SFML projects/Colector/assets/coin.png") {
    auto bounds = coin.getGlobalBounds();
    coin.setScale({25.f / bounds.size.x, 25.f / bounds.size.y});
}

void Coin::spawn() {
    coin.setPosition({x, y});
}

void Coin::draw(sf::RenderWindow &window) {
    window.draw(coin);
}

void Coin::coletar(sf::Sprite &player, sf::Sprite &coin, int &pontos) {
    if (player.getGlobalBounds().findIntersection(coin.getGlobalBounds())) {
        pontos += 1;
        float xn = dist(gen);
        float yn = dist(gen);
        coin.setPosition({xn, yn});
    }
}