#include "util.h"
#include <stdlib.h>
#include <time.h>

int main() {
    struct Snake *snake = makeSnake();
    srand(time(NULL));
    run(snake, 100);
    deleteSnake(snake);
}