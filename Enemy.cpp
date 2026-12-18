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
}

void Enemy::Draw() const
{
    Rectangle source{0.0f, 0.0f, 
        static_cast<float>(textura.width), 
        static_cast<float>(textura.height)};

    Rectangle destination{position.x, position.y, size, size};
    
    DrawTexturePro(textura,source, destination, Vector2{0.0f,0.0f}, 0.0f, WHITE);
}

void Enemy::SetSpeed(float newSpeed) 
{
    speed = newSpeed;
}

void Enemy::LoadSprite(const char* path)
{
    textura = LoadTexture(path);
}

void Enemy::UnloadSprite()
{
    UnloadTexture(textura);
}

void Enemy::CheckScreenEdges() {
    if (position.x < 0) { position.x = 0; }
    if (position.x > GetScreenWidth() - size) { position.x = GetScreenWidth() - size; }
    if (position.y < 0) { position.y = 0; }
    if (position.y > GetScreenHeight() - size) { position.y = GetScreenHeight() - size; }
}

Rectangle Enemy::GetBounce() const {
    return Rectangle{position.x, position.y, size, size};
}
void Enemy::CheckCollision(Rectangle other) {
    if (CheckCollisionRecs(GetBounce(), other)) {
        position = prev_position;
    }
}