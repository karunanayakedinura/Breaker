#include <SFML/Graphics.hpp>
#include <vector>
#include <memory>

#include "Character.h"
#include "BadGuy.h"
#include "Player.h"

int main()
{
    sf::RenderWindow window(sf::VideoMode(500, 500), "Breaker");

    std::vector<std::unique_ptr<Character>> characters;
    characters.push_back(std::make_unique<Player>());
    characters.push_back(std::make_unique<BadGuy>());

    sf::Clock clock;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Type::Closed) // SFML 3.0
                window.close();
        }

        float deltaTime = clock.restart().asSeconds();

        for (auto& character : characters)
            character->Update(deltaTime, window);

        window.clear();
        for (auto& character : characters)
            character->Render(window);
        window.display();
    }
}


