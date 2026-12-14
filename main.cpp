#include "vendor/raylib/raylib.h"
#include <cmath>
#include "Player.hpp"



int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);
    Player player(160.0f, 160.0f);
    player.setSpeed(1000.0f);
    player.LoadSprite("assets/images.png");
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
