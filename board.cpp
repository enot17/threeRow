#include <iostream>
#include <random>


std::random_device seed;
std::mt19937 engine(seed());
std::uniform_int_distribution random(1, CELL_COUNT);


class Board {
public:
    int **board = new int *[BOARD_SIZE];
    int **dropped = new int *[BOARD_SIZE];

    Board() {
        createBoard();
        createDrop();
    }

    void createBoard() {
        for (int i = 0; i < BOARD_SIZE; ++i) {
            board[i] = new int[BOARD_SIZE];
            for (int j = 0; j < BOARD_SIZE; ++j) {
                board[i][j] = random(engine);
            }
        }
    }

    void createDrop() {
        for (int i = 0; i < BOARD_SIZE; ++i) {
            dropped[i] = new int[BOARD_SIZE];
            for (int j = 0; j < BOARD_SIZE; ++j) {
                dropped[i][j] = 0;
            }
        }
    }

    void update() {
        printBoard();
        checkRows();
        checkColumns();
        printDropped();
        drop();
        printBoard();
    }

    void checkColumns() {
        for (int i = 1; i < BOARD_SIZE - 1; i++) {
            for (int j = 0; j < BOARD_SIZE; j++) {
                if (board[i][j] == board[i - 1][j] && board[i + 1][j] == board[i][j]) {
                    dropped[i - 1][j] = board[i][j];
                    dropped[i][j] = board[i][j];
                    dropped[i + 1][j] = board[i][j];
                }
            }
        }
    }

    void checkRows() {
        for (int i = 0; i < BOARD_SIZE; i++) {
            for (int j = 1; j < BOARD_SIZE - 1; j++) {
                if (board[i][j] == board[i][j - 1] && board[i][j + 1] == board[i][j]) {
                    dropped[i][j - 1] = board[i][j];
                    dropped[i][j] = board[i][j];
                    dropped[i][j + 1] = board[i][j];
                }
            }
        }
    }

    void clearMatches() {
        for (int i = 0; i < BOARD_SIZE; i++) {
            for (int j = 0; j < BOARD_SIZE; j++) {
                if (dropped[i][j] != 0) {
                    board[i][j] = 0;
                }
            }
        }
    }

    void drop() {
        bool isDrop = true;
        while (isDrop) {
            isDrop = false;
            for (int i = BOARD_SIZE - 1; i >= 0; i--) {
                for (int j = 0; j < BOARD_SIZE; j++) {
                    if (board[i][j] == 0) {
                        board[i][j] = board[i - 1][j];
                        isDrop = true;
                    }
                }
            }
        }
    }

    void printDropped() {
        std::cout << "-----------Dropped---------------" << '\n';
        for (int i = 0; i < BOARD_SIZE; i++) {
            for (int j = 0; j < BOARD_SIZE; j++) {
                std::cout << dropped[i][j] << " ";
            }
            std::cout << '\n';
        }
        std::cout << '\n';
    }

    void printBoard() {
        std::cout << "-----------Board---------------" << '\n';
        for (int i = 0; i < BOARD_SIZE; i++) {
            for (int j = 0; j < BOARD_SIZE; j++) {
                std::cout << board[i][j] << " ";
            }
            std::cout << '\n';
        }
        std::cout << '\n';
    }

    void draw() {

    }

    ~Board() {
        for (int i = 0; i < BOARD_SIZE; ++i) {
            delete [] board[i];
        }
        delete [] board;
        for (int i = 0; i < BOARD_SIZE; ++i) {
            delete [] dropped[i];
        }
        delete [] dropped;
    }
};

int main1() {
    int a[BOARD_SIZE][BOARD_SIZE] =
    {
        {0, 1, 1, 1, 1, 1, 1, 1},
        {1, 0, 0, 0, 0, 0, 0, 0},
        {1, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0}
    };
    Board b;
    for (int i = 0; i < BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            b.board[i][j] = a[i][j];
        }
    }
    b.checkRows();
    b.checkColumns();
    b.printBoard();
    b.printDropped();
    return 0;
}

int ar[4][4];

void checkRows1() {
    int cellValue;
    int inRowValue = 0;
    int column = 0;
    for (int row = BOARD_SIZE; row < FULL_SIZE; row++) {
        while (column + 1 < BOARD_SIZE) {
            cellValue = ar[row][column];
            for (int next = column + 1; next < BOARD_SIZE; next++) {
                if (cellValue == ar[row][next]) {
                    inRowValue++;
                } else {
                    if (inRowValue >= 2) {
                        for (int same = column; same < next; same++) {
                            ar[row][same] += 10;
                        }
                    } else {
                        inRowValue = 0;
                        column = next;
                    }
                    break;
                }
            }
        }
    }
}
