#include "Player.h"

#include <iostream>
#include <SFML/Graphics/Texture.hpp>

Player::Player()
{
	shape = sf::CircleShape(100.f);
	shape.setFillColor(sf::Color::Red);
}

void Player::Render(sf::RenderWindow& window)
{
	std::cout << "Render Player\n";
	window.draw(shape);
}