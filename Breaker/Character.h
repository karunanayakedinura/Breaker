#pragma once
#include <SFML/Graphics/RenderWindow.hpp>

class Character
{
public:
    virtual ~Character() = default;

    virtual void Update(float deltaTime, sf::RenderWindow& window) = 0;
    virtual void Render(sf::RenderWindow& window) = 0;
};
