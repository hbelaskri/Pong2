#include "pch.h"
#include "Game.h"
#include <cmath>
#include <SFML/Window/Keyboard.hpp>  // pour sf::Keyboard


Game::Game()
    : window(sf::VideoMode({ 800, 600 }), "Pong"),
    player1(40, 265, 15, 70),
    player2(745, 265, 15, 70),
    ball(390, 290, 8)
{
    window.setFramerateLimit(60);
}

void Game::Run()
{
    while (window.isOpen())
    {
        HandleInput();
        Update();
        Render();
    }
}

void Game::HandleInput()
{
    sf::Event event;
    while (window.pollEvent(event ))
    {
        if (event.type == sf::Event::Closed)
            window.close();
    }

    // Player 1 controls
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) player1.Move(-1);
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) player1.Move(1);

    // Player 2 controls
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) player2.Move(-1);
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) player2.Move(1);
}

void Game::Update()
{
    ball.Move();
    HandleCollisions();
}

void Game::Render()
{
    window.clear(sf::Color::Black);

    // ligne médiane
    sf::RectangleShape midLine(sf::Vector2f(4.f, 600.f));
    midLine.setPosition(sf::Vector2f(398.f, 0.f));
    midLine.setFillColor(sf::Color(100, 100, 100));
    window.draw(midLine);

    player1.Draw(window);
    player2.Draw(window);
    ball.Draw(window);

    window.display();
}

void Game::HandleCollisions()
{
    // collision raquette player1
    if (ball.getGlobalBounds().intersects(player1.GetBounds()))
    {
        if (ball.getVelocity().x < 0.f)
            ball.setVelocity(std::fabs(ball.getVelocity().x), ball.getVelocity().y);

        float paddleCenter = player1.GetBounds().top + player1.GetBounds().height / 2.f;
        float ballCenter = ball.getPosition().y + ball.getRadius();
        float diff = ballCenter - paddleCenter;

        ball.setVelocity(ball.getVelocity().x, diff * 0.06f);
        ball.increaseSpeed(0.02f);
    }

    // collision raquette player2
    else if (ball.getGlobalBounds().intersects(player2.GetBounds()))
    {
        if (ball.getVelocity().x > 0.f)
            ball.setVelocity(-std::fabs(ball.getVelocity().x), ball.getVelocity().y);

        float paddleCenter = player2.GetBounds().top + player2.GetBounds().height / 2.f;
        float ballCenter = ball.getPosition().y + ball.getRadius();
        float diff = ballCenter - paddleCenter;

        ball.setVelocity(ball.getVelocity().x, diff * 0.06f);
        ball.increaseSpeed(0.02f);
    }

    // si balle sort de l’écran
    if (ball.getPosition().x - ball.getRadius() > 800.f || ball.getPosition().x + ball.getRadius() < 0.f)
    {
        ResetRound();
    }
}

void Game::ResetRound()
{
    player1.ResetPosition();
    player2.ResetPosition();
    ball.ResetPosition();
}
