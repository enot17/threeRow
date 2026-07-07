#pragma once

enum class GameState {
    begin, game, wait, afterTurn, startDrop
};

enum class CellType {
    none, red, yellow, blue, green, gray, pink
};

Color colors[] = {WHITE,RED,YELLOW,BLUE,GREEN,GRAY,PINK};


constexpr int CELL_COUNT = 4;
constexpr int PIXEL_SIZE = 100;
constexpr int BOARD_SIZE = 8;
constexpr int BOARD_OFFSET = 8;
constexpr int FULL_SIZE = BOARD_SIZE + BOARD_OFFSET;
constexpr int SCREEN_SIZE = BOARD_SIZE * PIXEL_SIZE;
