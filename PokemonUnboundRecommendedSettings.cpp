#include <stdio.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL_image.h>


#define WINDOW_HEIGHT 1000;
#define WINDOW_WIDTH 1000;
static bool isRunning;

int main(int argc, char *argv[]) {

    if (SDL_Init(SDL_INIT_EVERYTHING) != 0) {
        printf("Error with loading SDL3: %s\n", SDL_GetError());
    }
    SDL_Window* window = SDL_CreateWindow("GAME", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WINDOW_WIDTH, WINDOW_HEIGHT, 0);
    while (1);
    return 0;
}