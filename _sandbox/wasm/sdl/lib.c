#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <SDL/SDL.h>

#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif


SDL_Surface *fixlang_sdl_init_screen(int width, int height)
{
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Surface *screen = SDL_SetVideoMode(width, height, 32, SDL_SWSURFACE);
    return screen;
}

void fixlang_sdl_quit()
{
    SDL_Quit();
}

void fixlang_sdl_lock_surface(SDL_Surface *surface)
{
    if (SDL_MUSTLOCK(surface)) SDL_LockSurface(surface);
}

void fixlang_sdl_set_pixel(SDL_Surface *surface, int x, int y, int r, int g, int b, int a)
{
    *((Uint32*)surface->pixels + y * surface->w + x) = SDL_MapRGBA(surface->format, r, g, b, a);
}

void fixlang_sdl_unlock_surface(SDL_Surface *surface)
{
    if (SDL_MUSTLOCK(surface)) SDL_UnlockSurface(surface);
}

void fixlang_sdl_flip_surface(SDL_Surface *surface)
{
    SDL_Flip(surface);
}

