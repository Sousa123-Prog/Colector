#include "game.hpp"
#include <SFML/Graphics/Font.hpp>
#include <optional>
#include <string>

Game::Game()
    : window(sf::VideoMode({800, 600}), "Colector"),
      font("/home/gabriel/Documents/c++ projects/SFML projects/Colector/fonts/Roboto.ttf"),
      moneyLabel(font),
      money(0)
{
    moneyLabel.setCharacterSize(30);
    moneyLabel.setFillColor(sf::Color::White);
}

void Game::run() {
    sf::Clock clock;
    sf::Vector2f direction;
    const float speed = 200;
    coin1.spawn();
    sf::View camera(player.player.getPosition(), {800.f, 600.f});

    while(window.isOpen()) {        while (const std::optional event = window.pollEvent()) {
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

        moneyLabel.setString("Pontos: " + std::to_string(money));

        player.update(deltaTime, direction, speed, window);

        coin1.coletar(player.player, coin1.coin, money);

        if (money == 100) {
            window.close();
        }

        player.camera(camera, window);

        moneyLabel.setPosition({player.player.getPosition().x - 390, player.player.getPosition().y - 290});

        window.clear(sf::Color::Black);

        player.draw(window);
        coin1.draw(window);
        window.draw(moneyLabel);

        window.display();

    }
}