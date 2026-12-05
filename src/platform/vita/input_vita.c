/* input_vita.c — ver input_vita.h. */
#include "input_vita.h"

#include <psp2/ctrl.h>

#include <stdio.h>
#include <string.h>

#define MAX_SCRIPT 128
static struct { uint32_t frame, len, buttons; } script[MAX_SCRIPT];
static int script_len;
static uint32_t frame;

void input_init(input_log_fn log)
{
    FILE *f = fopen("ux0:data/burnout3/entrada.txt", "r");
    char line[64], name[16];
    unsigned int fr, len;
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    if (!f) return;
    while (script_len < MAX_SCRIPT && fgets(line, sizeof(line), f)) {
        int n = sscanf(line, "%u %15s %u", &fr, name, &len);
        uint32_t b;
        if (n < 2) continue;
        b = !strcmp(name, "START") ? IN_START : !strcmp(name, "X") ? IN_CONFIRM : !strcmp(name, "O") ? IN_BACK
          : !strcmp(name, "UP") ? IN_UP : !strcmp(name, "DOWN") ? IN_DOWN : !strcmp(name, "SALIR") ? IN_QUIT
          : !strcmp(name, "ACEL") ? IN_ACCEL : !strcmp(name, "FRENO") ? IN_BRAKE
          : !strcmp(name, "IZQ") ? IN_LEFT : !strcmp(name, "DER") ? IN_RIGHT
          : !strcmp(name, "REINICIO") ? IN_RESPAWN : 0;
        if (!b) continue;
        script[script_len].frame = fr;
        script[script_len].len = n >= 3 ? len : 3;
        script[script_len].buttons = b;
        script_len++;
    }
    fclose(f);
    if (log) log("Entrada guionizada con %d pulsaciones", script_len);
}

uint32_t input_frame(void) { return frame; }

void input_poll(InputState *st)
{
    SceCtrlData pad[16];
    uint32_t all = 0, b = 0;
    int i, n = sceCtrlReadBufferPositive(0, pad, 16);
    const SceCtrlData *last;
    if (n <= 0) { sceCtrlPeekBufferPositive(0, pad, 1); n = 1; }
    last = &pad[n - 1];
    for (i = 0; i < n; i++) all |= pad[i].buttons;
    if (all & SCE_CTRL_UP)       b |= IN_UP;
    if (all & SCE_CTRL_DOWN)     b |= IN_DOWN;
    if (all & SCE_CTRL_CROSS)    b |= IN_CONFIRM;
    if (all & SCE_CTRL_CIRCLE)   b |= IN_BACK;
    if (all & SCE_CTRL_START)    b |= IN_START;
    if (all & SCE_CTRL_LEFT)     b |= IN_LEFT;
    if (all & SCE_CTRL_RIGHT)    b |= IN_RIGHT;
    if (all & SCE_CTRL_TRIANGLE) b |= IN_RESPAWN;
    if (last->ly < 40)  b |= IN_UP;
    if (last->ly > 215) b |= IN_DOWN;
    if ((last->buttons & SCE_CTRL_SELECT) && (last->buttons & SCE_CTRL_START)) b |= IN_QUIT;

    memset(st, 0, sizeof(*st));
    st->stickX = ((float)last->lx - 128.0f) / 127.0f;
    if (st->stickX > -0.15f && st->stickX < 0.15f) st->stickX = 0.0f;
    st->accel = (last->buttons & (SCE_CTRL_RTRIGGER | SCE_CTRL_CROSS)) ? 1.0f : 0.0f;
    st->brake = (last->buttons & (SCE_CTRL_LTRIGGER | SCE_CTRL_SQUARE)) ? 1.0f : 0.0f;

    for (i = 0; i < script_len; i++)
        if (frame >= script[i].frame && frame < script[i].frame + script[i].len) b |= script[i].buttons;
    if (b & IN_ACCEL) st->accel = 1.0f;
    if (b & IN_BRAKE) st->brake = 1.0f;
    if (b & IN_LEFT)  st->stickX = -1.0f;
    if (b & IN_RIGHT) st->stickX = 1.0f;
    st->buttons = b;
    frame++;
}
