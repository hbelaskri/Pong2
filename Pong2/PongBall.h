//#pragma once
//#include <SFML/Graphics.hpp>
//#include "PongPaddle.h"
//
//class PongBall
//{
//public:
//	PongBall(int x, int y, int radius);
//	void Move();
//	void Draw(sf::RenderWindow& window);
//	void HandleCollision(PongPaddle& player_1, PongPaddle& player_2);
//	sf::Text player_1_score;
//	sf::Text player_2_score;
//private:
//	void ResetBall(PongPaddle& player_1, PongPaddle& player_);
//	void InitFont();
//
//	sf::CircleShape ball;
//	sf::Vector2f velocity;
//	float speed;
//	int spawn_x, spawn_y;
//	sf::Font font;
//
//	int player_1_score_count;
//	int player_2_score_count;
//};

#pragma once
#include <SFML/Graphics.hpp>

class PongPaddle; // forward declaration

class PongBall
{
public:
    PongBall(float x, float y, float radius);

    void Move();
    void Draw(sf::RenderWindow& window);

    void ResetPosition();

    // collision
    sf::FloatRect getGlobalBounds() const { return ball.getGlobalBounds(); }
    sf::Vector2f getPosition() const { return ball.getPosition(); }
    float getRadius() const { return ball.getRadius(); }

    // vitesse
    sf::Vector2f getVelocity() const { return velocity; }
    void setVelocity(float vx, float vy) { velocity.x = vx; velocity.y = vy; }

    void increaseSpeed(float value) { speed += value; }

private:
    sf::CircleShape ball;
    sf::Vector2f velocity;
    float speed;
    float spawnX, spawnY;
};
