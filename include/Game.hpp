#ifndef GAME_HPP
#define GAME_HPP
#include <SFML/Graphics.hpp>

class Game
{
private:
    sf::RenderWindow window_;
    sf::Texture texture_;
    sf::Sprite sprite_;

public:
    Game();
    bool isRunning() const;
    void ProcessEvents();
    void Render();
    void Update();
};

#endif