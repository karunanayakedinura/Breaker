#pragma once
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>

#include "Character.h"

class Player : public Character
{
public:
	Player();
	void Render(sf::RenderWindow& window) override;

private:
	sf::CircleShape shape;
};

