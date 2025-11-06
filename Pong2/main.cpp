//#include <iostream>
//#include <SFML/Graphics.hpp>
//#include "PongPaddle.h"
//#include "PongBall.h"
//
//void HandleInput(sf::RenderWindow& window, PongPaddle& player_1, PongPaddle& player_2)
//{
//	sf::Event event;
//	while (window.pollEvent(event))
//	{
//		if (event.type == sf::Event::Closed) window.close();
//	}
//
//	if (sf::Keyboard::isKeyPressed(sf::Keyboard::W))
//	{
//		player_1.Move(-1);
//	}
//	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::S))
//	{
//		player_1.Move(1);
//	}
//	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up))
//	{
//		player_2.Move(-1);
//	}
//	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down))
//	{
//		player_2.Move(1);
//	}
//}
//
//int main()
//{
//	sf::RenderWindow window(sf::VideoMode(800, 600), "Pong");
//	window.setFramerateLimit(60);
//
//	PongPaddle player_1(40, 265, 15, 70);
//	PongPaddle player_2(745, 265, 15, 70);
//
//	PongBall ball(390, 290, 10);
//
//	while (window.isOpen())
//	{
//		HandleInput(window, player_1, player_2);
//		ball.Move();
//
//		window.clear();
//
//		player_1.Draw(window);
//		player_2.Draw(window);
//
//		ball.Draw(window);
//		ball.HandleCollision(player_1, player_2);
//
//		window.display();
//	}
//
//	return 0;
//}

#include "pch.h"
#include "Game.h"

int main()
{
    Game game;
    game.Run();
    return 0;
}
