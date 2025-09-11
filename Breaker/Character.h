#pragma once

#include <SFML/Graphics/RenderWindow.hpp>

class Character
{
public:
	virtual ~Character() = default;

	virtual void Render(sf::RenderWindow& window);
};

