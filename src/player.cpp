#include "player.hpp"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Keyboard.hpp>
#include <algorithm>

Player::Player() :  player(texture), texture("/home/gabriel/Documents/c++ projects/SFML projects/Colector/assets/player.png") {
    player.setPosition({30, 30});
    auto bounds = player.getGlobalBounds();
    player.setScale({45.f / bounds.size.x, 45.f / bounds.size.y});
}

void Player::draw(sf::RenderWindow& window) {
    window.draw(player);
}

void Player::update(const float &deltaTime, sf::Vector2f &direction, const float speed, sf::RenderWindow &window) {
    direction = sf::Vector2f(0, 0);
    sf::Vector2f pSize = player.getScale();
    sf::Vector2u wSize = window.getSize();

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
    sf::Vector2f pPosition = player.getPosition();

    float maxX = wSize.x - pSize.x;
    float maxY = wSize.y - pSize.y;
    pPosition.x = std::clamp(pPosition.x, 0.f, maxX);
    pPosition.y = std::clamp(pPosition.y, 0.f, maxY);
    player.setPosition(pPosition);
}

void Player::camera(sf::View &camera, sf::RenderWindow &window) {
    camera.setCenter(player.getPosition());
    window.setView(camera);
}