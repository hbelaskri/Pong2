//#include "PongBall.h"
//#include <iostream>
//
//PongBall::PongBall(int x, int y, int radius)
//{
//	spawn_x = x;
//	spawn_y = y;
//
//	ball = sf::CircleShape(radius);
//	ball.setPosition(sf::Vector2f(x, y));
//
//	velocity = sf::Vector2f(4.0f, 2.0f);
//	speed = 1.0f;
//
//	InitFont();
//}
//
//void PongBall::Move()
//{
//	ball.setPosition(Pongball.getPosition().x + velocity.x * speed, Pongball.getPosition().y + velocity.y * speed);
//}
//
//void PongBall::Draw(sf::RenderWindow& window)
//{
//	window.draw(ball);
//
//	window.draw(player_1_score);
//	window.draw(player_2_score);
//}
//
//void PongBall::HandleCollision(PongPaddle& player_1, PongPaddle& player_2)
//{
//	// Collision with top and bottom of the window
//	if (ball.getPosition().y + ball.getRadius() >= 600 || ball.getPosition().y + ball.getRadius() <= 0)
//	{
//		velocity.y = -velocity.y;
//
//		speed += 0.03f;
//	}
//
//	if (ball.getGlobalBounds().intersects(player_1.paddle.getGlobalBounds()) || ball.getGlobalBounds().intersects(player_2.paddle.getGlobalBounds()))
//	{
//		velocity.x = -velocity.x;
//
//		speed += 0.03f;
//	}
//
//	// Win for Player 1 
//	if (ball.getPosition().x + ball.getRadius() >= 800)
//	{
//		std::cout << "Player 1 won" << std::endl;
//
//		player_1_score_count++;
//		player_1_score.setString(std::to_string(player_1_score_count));
//
//		ResetBall(player_1, player_2);
//	}
//	// Win for Player 2
//	else if (ball.getPosition().x + ball.getRadius() <= 0)
//	{
//		std::cout << "Player 2 won" << std::endl;
//
//		player_2_score_count++;
//		player_2_score.setString(std::to_string(player_2_score_count));
//
//		ResetBall(player_1, player_2);
//	}
//}
//
//void PongBall::ResetBall(PongPaddle& player_1, PongPaddle& player_2)
//{
//	player_1.ResetPaddle();
//	player_2.ResetPaddle();
//
//	ball.setPosition(sf::Vector2f(spawn_x, spawn_y));
//	velocity = sf::Vector2f(4.0f, 2.0f);
//	speed = 1.0f;
//}
//
//void PongBall::InitFont()
//{
//	if (!font.loadFromFile("arial.ttf"))
//	{
//		std::cout << "Error loading font" << std::endl;
//	}
//
//	player_1_score_count = 0;
//	player_2_score_count = 0;
//
//	player_1_score.setFont(font);
//	player_1_score.setPosition(200, 50);
//	player_1_score.setStyle(sf::Text::Bold);
//	player_1_score.setCharacterSize(50);
//	player_1_score.setString(std::to_string(player_1_score_count));
//
//	player_2_score.setFont(font);
//	player_2_score.setPosition(550, 50);
//	player_2_score.setStyle(sf::Text::Bold);
//	player_2_score.setCharacterSize(50);
//	player_2_score.setString(std::to_string(player_2_score_count));
//}

#include "PongBall.h"
#include <cmath>
#include "pch.h"

PongBall::PongBall(float x, float y, float radius)
    : ball(radius), spawnX(x), spawnY(y), speed(4.f)
{
    ball.setPosition(sf::Vector2f(x, y));
    ball.setFillColor(sf::Color::White);
    velocity = sf::Vector2f(4.f, 2.f);
}

void PongBall::Move()
{
    sf::Vector2f pos = ball.getPosition();
    pos += velocity * speed;
    ball.setPosition(pos);

    float radius = ball.getRadius();

    // rebond haut/bas
    if (pos.y <= 0.f)
    {
        pos.y = 0.f;
        velocity.y = std::fabs(velocity.y);
    }
    else if (pos.y + 2.f * radius >= 600.f)
    {
        pos.y = 600.f - 2.f * radius;
        velocity.y = -std::fabs(velocity.y);
    }
    ball.setPosition(pos);
}

void PongBall::Draw(sf::RenderWindow& window)
{
    window.draw(ball);
}

void PongBall::ResetPosition()
{
    ball.setPosition(sf::Vector2f(spawnX, spawnY));
    velocity = sf::Vector2f(4.f, 2.f);
    speed = 4.f;
}
