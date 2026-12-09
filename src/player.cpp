#include "player.hpp"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Keyboard.hpp>

Player::Player() : player({30.f, 30.f}) {
    player.setFillColor(sf::Color::Red);
    player.setPosition({30, 30});
}

void Player::draw(sf::RenderWindow& window) {
    window.draw(player);
}

void Player::update(const float &deltaTime, sf::Vector2f &direction, const float speed) {
    direction = sf::Vector2f(0, 0);
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) {
        direction.y -= 1;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) {
        direction.y += 1;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) {
        direction.x += 1;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) {
        direction.x -= 1;
    }

    if (direction.length() > 1) {
        direction = direction.normalized();
    }

    player.move(direction * speed * deltaTime);

}