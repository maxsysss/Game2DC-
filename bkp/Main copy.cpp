#include "raylib.h"
#include "raymath.h"
#include "Character.h"


int fun()
{   
    const int windowWidth{384};
    const int windowHeight{384};
    InitWindow(windowWidth, windowHeight, "Scussas");
    Texture2D map = LoadTexture("E:\\GameProgramming\\vscode-template\\RESOURCES\\nature_tileset\\OpenWorldMap24x24.png");
    Vector2 mapPos{0.0, 0.0};
    //const float mapScale{4.0f};
    
    Character knight;
    knight.setScreenPos(windowWidth, windowHeight);
    
    SetTargetFPS(60);
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);
        
        mapPos = Vector2Scale(knight.getWorldPos(), -1.f);

        // draw the map
        DrawTextureEx(map, mapPos, 0.0, 4.0, WHITE);
        knight.tick(GetFrameTime());
        // check map bounds

        EndDrawing();
    }
    UnloadTexture(map);
    CloseWindow();
}