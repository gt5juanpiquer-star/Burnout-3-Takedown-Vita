/* Solo versión de Mac (tools/host/build.py): ventana en vivo con SDL2 (B3_VENTANA=1). Muestra el búfer que enseña el CRTC (640x480 BGRA, pitch 0xA00) y convierte el teclado en
 * mando: flechas = cruceta y palanca izquierda, Z = X, X = círculo, A = cuadrado, S = triángulo, Q/W = L/R, Intro = Start, Retroceso = Select. SDL en macOS exige el hilo principal. */
#ifdef XB_HOST
#include <SDL.h>
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

extern uint8_t *xb_base;
extern uint8_t xb_mmio[];

uint32_t xk_host_teclas;                 /* botones SCE_CTRL_* del teclado, se suman al mando en boot_shims_input.c */
uint8_t xk_host_lx = 128, xk_host_ly = 128;

static int estado;                        /* 0 sin iniciar, 1 activa, -1 desactivada */
static SDL_Window *vent;
static SDL_Renderer *rend;
static SDL_Texture *tex;
static unsigned llamadas;
static unsigned long long ult_us;

static unsigned long long __attribute__((no_instrument_function)) ahora_us(void)
{
    struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (unsigned long long)t.tv_sec * 1000000ull + (unsigned long long)t.tv_nsec / 1000ull;
}

void __attribute__((no_instrument_function)) xb_ventana_pulso(void)
{
    if (estado < 0) return;
    ++llamadas;
    if (!pthread_main_np() || !xb_base) return;
    if (estado == 0) {
        if (!getenv("B3_VENTANA")) { estado = -1; return; }
        if (SDL_Init(SDL_INIT_VIDEO) != 0) { fprintf(stderr, "[b3boot] VENTANA: SDL_Init falló: %s\n", SDL_GetError()); estado = -1; return; }
        vent = SDL_CreateWindow("Burnout 3 (Mac)", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 720, SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI);
        if (vent) rend = SDL_CreateRenderer(vent, -1, SDL_RENDERER_ACCELERATED);
        if (rend) { SDL_RenderSetLogicalSize(rend, 640, 480); tex = SDL_CreateTexture(rend, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, 640, 480); }
        if (!tex) { fprintf(stderr, "[b3boot] VENTANA: no se pudo crear la ventana: %s\n", SDL_GetError()); estado = -1; return; }
        estado = 1; fprintf(stderr, "[b3boot] VENTANA: activa (teclado como mando)\n");
    }
    {
        unsigned long long t = ahora_us();
        if (t - ult_us < 12000ull) return;
        ult_us = t;
    }
    {
        SDL_Event e; const uint8_t *k;
        while (SDL_PollEvent(&e)) if (e.type == SDL_QUIT || (e.type == SDL_KEYDOWN && e.key.keysym.sym == SDLK_ESCAPE)) { fprintf(stderr, "[b3boot] VENTANA: cerrada por el usuario\n"); exit(0); }
        k = SDL_GetKeyboardState(NULL);
        {
            uint32_t b = 0;
            if (k[SDL_SCANCODE_UP]) b |= 0x10;
            if (k[SDL_SCANCODE_RIGHT]) b |= 0x20;
            if (k[SDL_SCANCODE_DOWN]) b |= 0x40;
            if (k[SDL_SCANCODE_LEFT]) b |= 0x80;
            if (k[SDL_SCANCODE_Q]) b |= 0x100;
            if (k[SDL_SCANCODE_W]) b |= 0x200;
            if (k[SDL_SCANCODE_S]) b |= 0x1000;
            if (k[SDL_SCANCODE_X]) b |= 0x2000;
            if (k[SDL_SCANCODE_Z] || k[SDL_SCANCODE_SPACE]) b |= 0x4000;
            if (k[SDL_SCANCODE_A]) b |= 0x8000;
            if (k[SDL_SCANCODE_RETURN]) b |= 0x8;
            if (k[SDL_SCANCODE_BACKSPACE]) b |= 0x1;
            xk_host_teclas = b;
            xk_host_lx = k[SDL_SCANCODE_LEFT] ? 0 : (k[SDL_SCANCODE_RIGHT] ? 255 : 128);
            xk_host_ly = k[SDL_SCANCODE_UP] ? 0 : (k[SDL_SCANCODE_DOWN] ? 255 : 128);
        }
    }
    {
        uint32_t ini = *(uint32_t *)(xb_mmio + 0x600800) & 0x3FFFFFFu;
        if (ini && ini < 0x3F00000u) { SDL_UpdateTexture(tex, NULL, xb_base + ini, 0xA00); SDL_RenderClear(rend); SDL_RenderCopy(rend, tex, NULL, NULL); SDL_RenderPresent(rend); }
    }
}
#endif
