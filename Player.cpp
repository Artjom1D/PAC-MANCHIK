#include "Player.hpp"
#include <cmath>

Player::Player(float x, float y) : position{x,y} {
}
void Player::Update(float deltaTime) {
    Vector2 direction{0.0f, 0.0f};
    if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) direction.x += 1.0f;
    if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT))  direction.x -= 1.0f;
    if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN))  direction.y += 1.0f;
    if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP))    direction.y -= 1.0f;

    position.x += direction.x * speed * deltaTime;
    position.y += direction.y * speed * deltaTime;

}
void Player::draw() const {
    DrawRectangleV(position, Vector2{size, size}, YELLOW);
    Rectangle source{0.0f, 0.0f,textura.width, textura.height};
    Rectangle destination{position.x, position.y, size, size};
    DrawTexturePro(textura, source, destination, Vector2{0.0f, 0.0f}, 0.0f, WHITE);
}

void Player::setSpeed(float newSpeed) {
    speed = newSpeed;
}

void Player::LoadSprite(const char* filePath) {
    textura = LoadTexture(filePath);
}

void Player::UnloadSprite() {
    UnloadTexture(textura);
}