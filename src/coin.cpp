#include "coin.hpp"
#include <random>
#include <game.hpp>

std::random_device rd;
std::mt19937 gen(rd());                   
std::uniform_int_distribution<int> dist(1, 600); 

float x = dist(gen);
float y = dist(gen);

Coin::Coin() : coin({10, 10}) {
    coin.setFillColor(sf::Color::Yellow);
}

void Coin::spawn() {
    coin.setPosition({x, y});
}

void Coin::draw(sf::RenderWindow &window) {
    window.draw(coin);
}

void Coin::coletar(sf::RectangleShape &player, sf::RectangleShape &coin, int &pontos) {
    if (player.getGlobalBounds().findIntersection(coin.getGlobalBounds())) {
        pontos += 1;
        float xn = dist(gen);
        float yn = dist(gen);
        coin.setPosition({xn, yn});
    }
}