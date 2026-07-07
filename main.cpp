#include "raylib.h"
#include "const.cpp"
#include "game.cpp"

int main() {
    InitWindow(SCREEN_SIZE, SCREEN_SIZE, "ThreeRow");
    SetTargetFPS(60);
    Game g;
    while (!WindowShouldClose()) {
        g.update();
        BeginDrawing();
        ClearBackground(BLACK);
        g.draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
