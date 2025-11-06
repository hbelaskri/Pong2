//#pragma once
//#include <SFML/Graphics.hpp>
//
//class PongPaddle
//{
//public:
//	PongPaddle(int x, int y, int width, int height);
//	void ResetPaddle();
//	void Move(int direction);
//	void Draw(sf::RenderWindow& window);
//	sf::RectangleShape paddle;
//private:
//	int spawn_x, spawn_y;
//};

#pragma once
#include <SFML/Graphics.hpp>

class PongPaddle
{
public:
    PongPaddle(float x, float y, float width, float height);

    void Move(int direction);
    void Draw(sf::RenderWindow& window);
    void ResetPosition();

    sf::FloatRect GetBounds() const { return paddle.getGlobalBounds(); }

private:
    sf::RectangleShape paddle;
    float spawnX, spawnY;
    float move_speed = 5.f;
};
