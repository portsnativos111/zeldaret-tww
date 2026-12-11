#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <GLES3/gl3.h>

int main(int, char**) {
    SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMEPAD);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_ES);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);

    SDL_Window* win = SDL_CreateWindow("WW", 1280, 720,
        SDL_WINDOW_OPENGL | SDL_WINDOW_FULLSCREEN);
    SDL_GLContext gl = SDL_GL_CreateContext(win);

    // TODO 1: pedir la ISO del usuario (selector de archivos) y copiarla a SDL_GetAndroidInternalStoragePath()
    // TODO 2: iniciar el runtime del recomp (memoria, DVD, OS)
    // TODO 3: backend GX -> GLES (o Vulkan)

    bool run = true;
    while (run) {
        SDL_Event e;
        while (SDL_PollEvent(&e))
            if (e.type == SDL_EVENT_QUIT) run = false;
        glClearColor(0.0f, 0.3f, 0.5f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        SDL_GL_SwapWindow(win);
    }
    SDL_GL_DestroyContext(gl);
    SDL_DestroyWindow(win);
    return 0;
}
