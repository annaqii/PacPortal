#include "vendor/raylib/raylib.h"
#include <cmath>
#include "player.hpp"
#include "enemy.hpp"


int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);

    Player player(80.0f, 80.0f);
    player.LoadSprite("player.png");
    player.SetSpeed(300.0f);

    Enemy enemy1(240.0f,240.0f);
    enemy1.SetSpeed(10.0f);
    enemy1.LoadSprite("enemy.png");

    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());
        enemy1.Update(GetFrameTime());
        player.CheckCollisionWith(enemy1.GetBounds());
        enemy1.CheckCollisionWith(player.GetBounds());

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});

        player.Draw();
        enemy1.Draw();

        EndDrawing();
    }

    player.UnloadSprite();
    enemy1.UnloadSprite();

    CloseWindow();
    return 0;
}
