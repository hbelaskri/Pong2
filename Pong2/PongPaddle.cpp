//#include "PongPaddle.h"
//#include <iostream>
//
//PongPaddle::PongPaddle(int x, int y, int width, int height)
//{
//	spawn_x = x;
//	spawn_y = y;
//
//	Pongpaddle.setSize(sf::Vector2f(width, height));
//	Pongpaddle.setPosition(x, y);
//}
//
//void PongPaddle::ResetPaddle()
//{
//	paddle.setPosition(spawn_x, spawn_y);
//}
//
//void PongPaddle::Move(int direction)
//{
//	float move_speed = direction == 1 ? 5.0f : -5.0f;
//
//	if (paddle.getPosition().y + move_speed >= 0 && paddle.getPosition().y + move_speed <= 530)
//	{
//		paddle.setPosition(Pongpaddle.getPosition().x, Pongpaddle.getPosition().y + move_speed);
//	}
//}
//
//void PongPaddle::Draw(sf::RenderWindow& window)
//{
//	window.draw(Pongpaddle);
//}

//#include "pch.h"
//#include "PongPaddle.h"
//
//PongPaddle::PongPaddle(int x, int y, int width, int height)
//    : paddle(sf::Vector2f(static_cast<float>(width), static_cast<float>(height))),
//    spawn_x(x), spawn_y(y)
//{
//    paddle.setPosition(static_cast<float>(x), static_cast<float>(y));
//    paddle.setFillColor(sf::Color::White);
//}
//
//void PongPaddle::Move(int direction)
//{
//    float newY = paddle.getPosition().y + direction * move_speed;
//
//    if (newY < 0.f) newY = 0.f;
//    if (newY + paddle.getSize().y > 600.f) newY = 600.f - paddle.getSize().y;
//
//    paddle.setPosition(paddle.getPosition().x, newY);
//}
//
//void PongPaddle::Draw(sf::RenderWindow& window)
//{
//    window.draw(paddle);
//}
//
//sf::FloatRect PongPaddle::GetBounds() const
//{
//    return paddle.getGlobalBounds();
//}
//
//void PongPaddle::ResetPosition()
//{
//    paddle.setPosition(static_cast<float>(spawn_x), static_cast<float>(spawn_y));
//}

#include "PongPaddle.h"
#include "pch.h"

PongPaddle::PongPaddle(float x, float y, float width, float height)
    : paddle(sf::Vector2f(width, height)), spawnX(x), spawnY(y)
{
    paddle.setPosition(sf::Vector2f(x, y));
    paddle.setFillColor(sf::Color::White);
}

void PongPaddle::Move(int direction)
{
    float newY = paddle.getPosition().y + direction * move_speed;

    if (newY < 0.f) newY = 0.f;
    if (newY + paddle.getSize().y > 600.f) newY = 600.f - paddle.getSize().y;

    paddle.setPosition(sf::Vector2f(paddle.getPosition().x, newY));
}

void PongPaddle::Draw(sf::RenderWindow& window)
{
    window.draw(paddle);
}

void PongPaddle::ResetPosition()
{
    paddle.setPosition(sf::Vector2f(spawnX, spawnY));
}
