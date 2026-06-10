# Snake Game in C

A classic terminal-based Snake game written in C. Navigate a snake on a 10×10 grid, eat apples to grow, and avoid crashing into walls or yourself.

## Features

- **WASD controls** – `w` (up), `a` (left), `s` (down), `d` (right)
- **Wall collision** – Hitting a wall ends the game
- **Self-collision** – Running into your own tail ends the game
- **Apple collection** – Eating an apple (`A`) grows the snake by one segment
- **Random apple placement** – Each new apple appears at a random position on the grid
- **ASCII display** – Board rendered with `#` (snake), `A` (apple), and `.` (empty)

## Build & Run

Requires a C compiler (`gcc`/`clang`).

```bash
make        # build the executable
make run    # build and run
```

Or manually:

```bash
gcc -c main.c util.c
gcc main.o util.o -o game
./game
```

Clean build artifacts with `make clean`.

## Project Structure

| File       | Purpose                              |
|------------|--------------------------------------|
| `main.c`   | Entry point, seeds RNG, starts loop  |
| `util.h`   | Struct and function declarations     |
| `util.c`   | Core game logic (movement, board)    |
| `Makefile` | Build automation                     |

## How to Play

1. Run the game – a 10×10 grid appears with your snake (`#`) and an apple (`A`).
2. Enter `w`, `a`, `s`, or `d` each turn to move.
3. Eat apples to grow longer.
4. Avoid the walls and your own tail.
5. The game ends after 100 moves or on collision.

## Known Limitations

- Input validation is minimal – invalid characters cause the snake to pause
- No reverse-direction protection (turning back into yourself is an instant loss)
- No score display or game-over summary
