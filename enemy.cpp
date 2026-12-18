#include "Enemy.hpp"
#include <cmath>

Enemy::Enemy (float x, float y) : position{x,y}
{

}

void Enemy::Update(float deltaTime)
{
    Vector2 direction{0.0f, 1.0f};
    position.x += direction.x * speed * deltaTime;
    position.y += direction.y * speed * deltaTime;

    previousPosition = position;

    CheckScreenEdges();
}

void Enemy::Draw() const
{
    Rectangle source{0.0f, 0.0f, 
        static_cast<float>(texture.width), 
        static_cast<float>(texture.height)};

    Rectangle destination{position.x, position.y, size, size};
    
    DrawTexturePro(texture,source, destination, Vector2{0.0f,0.0f}, 0.0f, WHITE);
}

void Enemy::SetSpeed(float newSpeed) 
{
    speed = newSpeed;
}

void Enemy::LoadSprite(const char* path)
{
    texture = LoadTexture(path);
}

void Enemy::UnloadSprite()
{
    UnloadTexture(texture);
}

void Enemy::CheckScreenEdges()
{
    if (position.x < 0) 
    {
        position.x = 0;
    }
    if (position.y < 0) 
    {
        position.y = 0;
    }
    if (position.x + size > GetScreenWidth()) 
    {
        position.x = GetScreenWidth() - size;
    }
    if (position.y + size > GetScreenHeight()) 
    {
        position.y = GetScreenHeight() - size;
    }
}

Rectangle Enemy::GetBounds()
{
    return {position.x, position.y, size, size};
}

void Enemy::CheckCollisionWith(Rectangle other)
{
    if (CheckCollisionRecs(GetBounds(), other))
    {
        position = previousPosition;
    }
}