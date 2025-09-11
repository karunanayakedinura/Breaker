#include <SFML/Graphics.hpp>
#include <vector>

#include "BadGuy.h"
#include "Character.h"
#include "Player.h"

int main()
{

    sf::RenderWindow window(sf::VideoMode({500, 500}), "Breaker");
    std::vector<Character*> characters;

    characters.push_back(new Player());
    characters.push_back(new BadGuy());

    while (window.isOpen()) // During each frame
    {
        // Manage Inputs
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // Game Updates
        //......

        // Render
        window.clear();

        for (Character* character : characters)
        	character->Render(window);

        window.display();
    }

    // Shutdown
    for (const Character* character : characters)
            delete character;

    characters.clear();
}
