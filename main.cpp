#include "raylib.h"


class Player {
    void input() {
    }
};

enum class CellType {
    white, red, yellow, blue, green,
};

Color colors[] = {WHITE,RED,YELLOW,BLUE,GREEN};

constexpr int size = 10;
constexpr int pixelSize = 100;
constexpr int screenSize = size * pixelSize + 1;


class Board {
public:
    CellType ar[size][size];
    int typeCount = 4;

    Board() {
        reset();
    }

    void update() {
    }

    void reset() {
        //SetRandomSeed(1);
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j < size; ++j) {
                ar[i][j] = (CellType) GetRandomValue(1, typeCount);
            }
        }
    }

    void deleteThreeRow() {
        for (int i = 1; i <= size-1; ++i) {
            for (int j = 1; j <= size-1; ++j) {

            }
        }
    }

    void isTreenExist() {

    }

    void draw() {
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j < size; ++j) {
                DrawRectangle(pixelSize * i + 1, pixelSize * j, pixelSize, pixelSize,colors[(int)ar[i][j]]);
                DrawRectangleLines(pixelSize * i + 1, pixelSize * j, pixelSize, pixelSize,BLACK);
            }
        }
    }
};

class Game {
public:
    Board b;
    Player p;

    void draw() {
        b.draw();
    }
};

int main() {
    InitWindow(screenSize, screenSize, "ThreeRow");
    SetTargetFPS(60);
    Game g;
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        g.draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
