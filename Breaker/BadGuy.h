#pragma once
#include <SFML/Graphics.hpp>
#include "Character.h"
#include <vector>

class BadGuy : public Character {
public:
    BadGuy();

    void Update(float deltaTime, sf::RenderWindow& window) override;
    void Render(sf::RenderWindow& window) override;

private:
    std::vector<sf::RectangleShape> bricks;
    sf::RectangleShape paddle;
    float speed = 200.f;
};
