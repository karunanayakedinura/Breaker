#include "BadGuy.h"

#include <iostream>

BadGuy::BadGuy()
{
	shape = sf::RectangleShape({100, 100});
	shape.setFillColor(sf::Color::Green);
}

void BadGuy::Render(sf::RenderWindow& window)
{
	std::cout << "Render BadGuy\n";
	window.draw(shape);
}
