#pragma once
#include "Character.h"
#include <SFML/Graphics.hpp>

class Player : public Character
{
public:
    Player();

    void Update(float deltaTime, sf::RenderWindow& window) override;
    void Render(sf::RenderWindow& window) override;

private:
    sf::CircleShape shape;
    float speed = 200.f; // pixels par seconde
};
