#include "vendor/raylib/raylib.h"
#include <cmath>


class Player {
    private:
        Vector2 position;
        float speed = 240.0f;
        float size = 40.0f;
        int score;

    public:
        Player(float x, float y);
        void Update(float deltaTime); 
        void draw() const;


};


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
    DrawRectangleV(position, Vector2{size, size}, SKYBLUE);
}

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);
    Player player(80.0f, 80.0f);

    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.draw();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
