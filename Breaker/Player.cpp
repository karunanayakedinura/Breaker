#include "Player.h"
#include <SFML/Window/Keyboard.hpp>

Player::Player()
{
    shape = sf::CircleShape(20.f);
    shape.setFillColor(sf::Color::Green);
    shape.setPosition({ 225.f, 410.f }); // Vector2f
}

void Player::Update(float deltaTime, sf::RenderWindow& window)
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
        shape.move({ -speed * deltaTime, 0.f });
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
        shape.move({ speed * deltaTime, 0.f });

    // Limites écran
    if (shape.getPosition().x < 0)
        shape.setPosition({ 0.f, shape.getPosition().y });
    if (shape.getPosition().x + shape.getRadius() * 2 > window.getSize().x)
        shape.setPosition({ static_cast<float>(window.getSize().x) - shape.getRadius() * 2, shape.getPosition().y });
}

void Player::Render(sf::RenderWindow& window)
{
    window.draw(shape);
}

