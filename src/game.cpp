#include "game.hpp"
#include <optional>

Game::Game() : window(sf::VideoMode({1280, 720}), "Colector") {
    window.setFramerateLimit(60);
}

void Game::run() {
    sf::Clock clock;
    sf::Vector2f direction;
    const float speed = 200;
    while(window.isOpen()) {
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
            else if(const auto *KeyPressed = event->getIf<sf::Event::KeyPressed>()) {
                if (KeyPressed->code == sf::Keyboard::Key::Escape) {
                    window.close();
                }
            }
        }

        const float deltaTime = clock.restart().asSeconds();

        player.update(deltaTime, direction, speed);

        window.clear(sf::Color::Black);

        player.draw(window);

        window.display();

    }
}