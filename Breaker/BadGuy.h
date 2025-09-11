#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>

#include "Character.h"

class BadGuy : public Character
{
public:
	BadGuy();
	void Render(sf::RenderWindow& window) override;

private:
	sf::RectangleShape shape1;
	sf::RectangleShape shape2;
	sf::RectangleShape shape3;
	sf::RectangleShape shape4;
	sf::RectangleShape shape5;
	sf::RectangleShape shape6;
	sf::RectangleShape shape7;
	sf::RectangleShape shape8;
	sf::RectangleShape shape9;
	sf::RectangleShape shape10;
	sf::RectangleShape shape11;
	sf::RectangleShape shape12;
	sf::RectangleShape shape13;
};

