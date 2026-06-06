#include "../include/Game.hpp"

const int Width = 800;
const int Height = 600;

int main()
{

    Game game;

    while (game.isRunning())
    {
        game.ProcessEvents();
        game.Update();
        game.Render();
    }
}