#include <stdlib.h>
#include <stdio.h>
#include "util.h"

const int side = 10;

struct Snake *makeSnake() {
    struct Snake *snake = (struct Snake *) malloc(sizeof(struct Snake));
    snake->snakeBody = (int **) malloc(sizeof(int *));
    snake->snakeBody[0] = (int *) malloc(sizeof(int) * 2);
    snake->snakeBody[0][0] = side / 2;
    snake->snakeBody[0][1] = side / 2;
    snake->apple[0] = 0;
    snake->apple[1] = 0;
    snake->size = 1;
    return snake;
}

void deleteSnake(struct Snake *snake) {
    for (int i = 0; i < snake->size; i++) {
        free(snake->snakeBody[i]);
    }
    free(snake->snakeBody);
    free(snake);
}

void printBoard(struct Snake *snake) {
    for (int y = 0; y < side; y++) {
        for (int x = 0; x < side; x++) {
            if (x == snake->apple[0] && y == snake->apple[1]) {
                printf("A ");
                continue;
            }
            for (int i = 0; i < snake->size; i++) {
                if (snake->snakeBody[i][0] == x && snake->snakeBody[i][1] == y) {
                    printf("# ");
                    goto out; 
                }
            }
            printf(". ");
            out:;
        }
        printf("\n");
    }
}

int moveSnake(struct Snake *snake) {
    printBoard(snake);
    printf("Where do you want to go next? (w / a / s / d) -> ");
    char dir;
    scanf(" %c", &dir);
    int nextX = snake->snakeBody[0][0];
    int nextY = snake->snakeBody[0][1];
    if (dir == 'd') {
        nextX = snake->snakeBody[0][0] + 1;
        if (nextX == side) {
            printf("Oops!\n");
            return 0;
        }
    } else if (dir == 'a') {
        nextX = snake->snakeBody[0][0] - 1;
        if (nextX == -1) {
            printf("Oops!\n");
            return 0;
        }
    } else if (dir == 'w') {
        nextY = snake->snakeBody[0][1] - 1;
        if (nextY == -1) {
            printf("Oops!\n");
            return 0;
        }
    } else if (dir == 's') {
        nextY = snake->snakeBody[0][1] + 1;
        if (nextY == side) {
            printf("Oops!\n");
            return 0;
        }
    }
    if (nextX == snake->apple[0] && nextY == snake->apple[1]) {
        snake->size++;
        snake->snakeBody = (int **) realloc(snake->snakeBody, sizeof(int *) * snake->size);
        snake->snakeBody[(snake->size - 1)] = (int *) malloc(sizeof(int) * 2);
        // srand should be in main function
        snake->apple[0] = ((int) rand()) % side;
        snake->apple[1] = ((int) rand()) % side;
    }
    for (int i = 0; i < snake->size; i++) {
        int currentX = snake->snakeBody[i][0];
        int currentY = snake->snakeBody[i][1];
        snake->snakeBody[i][0] = nextX;
        snake->snakeBody[i][1] = nextY;
        nextX = currentX;
        nextY = currentY;
    }
    return 1;
}

void run(struct Snake *snake, int iterations) {
    for (int i = 0; i < iterations; i++) {
        int x = moveSnake(snake);
        if (x == 0) {
            return;
        }
        for (int i = 0; i < (snake->size - 1); i++) {
            for (int j = (i + 1); j < snake->size; j++) {
                if (snake->snakeBody[i][0] == snake->snakeBody[j][0] && snake->snakeBody[i][1] == snake->snakeBody[j][1]) {
                    printf("Oops!\n");
                    return;
                }
            }
        }
    }
}