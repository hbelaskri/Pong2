#pragma once
#include <SFML/Graphics.hpp>
#include "PongPaddle.h"
#include "PongBall.h"

class Game
{
public:
    Game();
    void Run();

private:
    void HandleInput();
    void Update();
    void Render();
    void HandleCollisions();
    void ResetRound();

private:
    sf::RenderWindow window;
    PongPaddle player1;
    PongPaddle player2;
    PongBall ball;
};
