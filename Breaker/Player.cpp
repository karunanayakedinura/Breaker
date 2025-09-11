#include "Player.h"

#include <iostream>
#include <SFML/Graphics/Texture.hpp>

Player::Player()
{
	shape = sf::CircleShape(20.f);
	shape.setFillColor(sf::Color::Green);
	shape.setPosition({ 225.f,410.f });
}

void Player::Render(sf::RenderWindow& window)
{
	std::cout << "Render Player\n";
	window.draw(shape);
}