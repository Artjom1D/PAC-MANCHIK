#include "vendor/raylib/raylib.h"
#include <cmath>
#include "Player.hpp"
#include "Enemy.hpp"



int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);
    Player player(160.0f, 160.0f);
    player.setSpeed(1000.0f);
    player.LoadSprite("assets/player.png");

    Enemy enemy1(160.0f,320.0f);
    enemy1.SetSpeed(10.0f);
    enemy1.LoadSprite("assets/enemy.png");
    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());
        enemy1.Update(GetFrameTime());

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.draw();
        enemy1.Draw();
        player.CheckScreenEdges();
        enemy1.CheckScreenEdges();
        player.GetBounce();
        player.CheckCollision(enemy1.GetBounce());
        enemy1.CheckCollision(player.GetBounce());

        EndDrawing();
    }
    player.UnloadSprite();
    enemy1.UnloadSprite();

    CloseWindow();
    return 0;
}
