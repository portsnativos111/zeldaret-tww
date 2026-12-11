#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

int main(int argc, char** argv) {
    SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMEPAD);
    SDL_Window* w = SDL_CreateWindow("WW", 1280, 720, SDL_WINDOW_OPENGL);
    // TODO: pedir la ISO al usuario (selector de archivos)
    // TODO: iniciar runtime del recomp y bucle principal
    SDL_Event e;
    for (bool run = true; run;) {
        while (SDL_PollEvent(&e)) if (e.type == SDL_EVENT_QUIT) run = false;
    }
    return 0;
}
