#include "BadGuy.h"

#include <iostream>

BadGuy::BadGuy()
{
	shape1 = sf::RectangleShape({125.5, 30});
	shape1.setFillColor(sf::Color::Green);
	shape1.setPosition({ 0.f,0.f });

	shape2 = sf::RectangleShape({ 125.5, 30 });
	shape2.setFillColor(sf::Color::Red);
	shape2.setPosition({ 125.f,0.f });

	shape3 = sf::RectangleShape({ 125.5, 30 });
	shape3.setFillColor(sf::Color::Yellow);
	shape3.setPosition({ 250.f,0.f });

	shape4 = sf::RectangleShape({ 125.5, 30 });
	shape4.setFillColor(sf::Color::Blue);
	shape4.setPosition({ 375.f,0.f });

	shape5 = sf::RectangleShape({ 125.5, 30 });
	shape5.setFillColor(sf::Color::White);
	shape5.setPosition({ 0.f,30.f });

	shape6 = sf::RectangleShape({ 125.5, 30 });
	shape6.setFillColor(sf::Color::Cyan);
	shape6.setPosition({ 125.f,30.f });

	shape7 = sf::RectangleShape({ 125.5, 30 });
	shape7.setFillColor(sf::Color::Magenta);
	shape7.setPosition({ 250.f,30.f });

	shape8 = sf::RectangleShape({ 125.5, 30 });
	shape8.setFillColor(sf::Color::Green);
	shape8.setPosition({ 375.f,30.f });

	shape9 = sf::RectangleShape({ 125.5, 30 });
	shape9.setFillColor(sf::Color::Red);
	shape9.setPosition({ 0.f,60.f });

	shape10 = sf::RectangleShape({ 125.5, 30 });
	shape10.setFillColor(sf::Color::Yellow);
	shape10.setPosition({ 125.f,60.f });

	shape11 = sf::RectangleShape({ 125.5, 30 });
	shape11.setFillColor(sf::Color::Blue);
	shape11.setPosition({ 250.f,60.f });

	shape12 = sf::RectangleShape({ 125.5, 30 });
	shape12.setFillColor(sf::Color::Cyan);
	shape12.setPosition({ 375.f,60.f });

	shape13 = sf::RectangleShape({ 75, 15 });
	shape13.setFillColor(sf::Color::Red);
	shape13.setPosition({ 210.f,450.f });

	
}

void BadGuy::Render(sf::RenderWindow& window)
{
	std::cout << "Render BadGuy\n";
	window.draw(shape1);
	window.draw(shape2);
	window.draw(shape3);
	window.draw(shape4);
	window.draw(shape5);
	window.draw(shape6);
	window.draw(shape7);
	window.draw(shape8);
	window.draw(shape9);
	window.draw(shape10);
	window.draw(shape11);
	window.draw(shape12);
	window.draw(shape13);
}
