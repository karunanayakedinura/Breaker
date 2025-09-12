#include "BadGuy.h"
#include <SFML/Window/Keyboard.hpp>

BadGuy::BadGuy()
{
    float brickWidth = 125.5f;
    float brickHeight = 30.f;

    sf::Color colors[] = {
        sf::Color::Green, sf::Color::Red, sf::Color::Yellow, sf::Color::Blue,
        sf::Color::White, sf::Color::Cyan, sf::Color::Magenta, sf::Color::Green,
        sf::Color::Red, sf::Color::Yellow, sf::Color::Blue, sf::Color::Cyan
    };

    for (int i = 0; i < 12; i++) {
        sf::RectangleShape brick({ brickWidth, brickHeight });
        brick.setFillColor(colors[i]);
        brick.setPosition({ (i % 4) * brickWidth, (i / 4) * brickHeight });
        bricks.push_back(brick);
    }

    paddle = sf::RectangleShape({ 75.f, 15.f });
    paddle.setFillColor(sf::Color::Red);
    paddle.setPosition({ 210.f, 450.f });
}

void BadGuy::Update(float deltaTime, sf::RenderWindow& window)
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
        paddle.move({ -speed * deltaTime, 0.f });
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
        paddle.move({ speed * deltaTime, 0.f });

    if (paddle.getPosition().x < 0)
        paddle.setPosition({ 0.f, paddle.getPosition().y });
    if (paddle.getPosition().x + paddle.getSize().x > window.getSize().x)
        paddle.setPosition({ static_cast<float>(window.getSize().x) - paddle.getSize().x, paddle.getPosition().y });
}

void BadGuy::Render(sf::RenderWindow& window)
{
    for (auto& brick : bricks)
        window.draw(brick);
    window.draw(paddle);
}

