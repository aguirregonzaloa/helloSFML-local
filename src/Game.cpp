#include "../include/Game.hpp"

Game::Game() : window_(sf::VideoMode({600, 800}), "HelloSFML"), texture_("./assets/logo.png"), sprite_(texture_)
{
    sprite_.setOrigin(sprite_.getGlobalBounds().getCenter());
    sprite_.setPosition({600 * 0.5f, 800 * 0.5f});
}

bool Game::isRunning() const
{
    return window_.isOpen();
}

void Game::Render()
{
    window_.clear();
    window_.draw(sprite_);
    window_.display();
}

void Game::ProcessEvents()
{
    while (const std::optional event = window_.pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window_.close();
        }

        if (const auto *keyPressed = event->getIf<sf::Event::KeyPressed>())
        {
            if (keyPressed->code == sf::Keyboard::Key::Escape)
                window_.close();
        }
    }
}
void Game::Update() {}