#include "board.cpp"
#include "player.cpp"


class Game {
public:
    Board board;
    Player player;
    GameState state = GameState::begin;

    Game()=default;

    void update() {
        player.input();
        if (state != GameState::wait) {
            player.input();
            board.update();
        }
        if (state == GameState::begin) {
            state = GameState::wait;
        }
    }

    void draw() {
        board.draw();
    }
};