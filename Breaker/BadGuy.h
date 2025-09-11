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
	sf::RectangleShape shape;
};

