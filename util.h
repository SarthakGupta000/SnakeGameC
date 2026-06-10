extern const int side; // always even

struct Snake {
    int **snakeBody;
    int apple[2];
    int size;
};

struct Snake *makeSnake();

void deleteSnake(struct Snake *snake);

int moveSnake(struct Snake *snake);

void printBoard(struct Snake *snake);

void run(struct Snake *snake, int iterations);