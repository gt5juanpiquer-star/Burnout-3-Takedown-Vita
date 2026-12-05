/*
 * xinput.h — XInput de la Xbox original (mando Duke/S) sobre el mando de la Vita.
 * Estructuras con la disposición del XDK (XINPUT_GAMEPAD de 18 bytes).
 *
 * Correspondencia Vita → Xbox:
 *   Cruz→A  Círculo→B  Cuadrado→X  Triángulo→Y  (botones analógicos: 0 o 255)
 *   L→gatillo izquierdo  R→gatillo derecho  (en Burnout 3: freno y acelerador)
 *   Select→BACK  Start→START  cruceta→DPAD  sticks→sThumb (Y hacia arriba positiva)
 *   BLACK/WHITE: panel trasero, mitad izquierda/derecha (solo en la Vita).
 */
#ifndef XINPUT_H
#define XINPUT_H

#include "xapi.h"

#ifdef __cplusplus
extern "C" {
#endif

#define XINPUT_GAMEPAD_DPAD_UP     0x0001
#define XINPUT_GAMEPAD_DPAD_DOWN   0x0002
#define XINPUT_GAMEPAD_DPAD_LEFT   0x0004
#define XINPUT_GAMEPAD_DPAD_RIGHT  0x0008
#define XINPUT_GAMEPAD_START       0x0010
#define XINPUT_GAMEPAD_BACK        0x0020
#define XINPUT_GAMEPAD_LEFT_THUMB  0x0040
#define XINPUT_GAMEPAD_RIGHT_THUMB 0x0080

#define XINPUT_GAMEPAD_A             0
#define XINPUT_GAMEPAD_B             1
#define XINPUT_GAMEPAD_X             2
#define XINPUT_GAMEPAD_Y             3
#define XINPUT_GAMEPAD_BLACK         4
#define XINPUT_GAMEPAD_WHITE         5
#define XINPUT_GAMEPAD_LEFT_TRIGGER  6
#define XINPUT_GAMEPAD_RIGHT_TRIGGER 7

#pragma pack(push, 1)
typedef struct {
    uint16_t wButtons;
    uint8_t  bAnalogButtons[8];
    int16_t  sThumbLX, sThumbLY, sThumbRX, sThumbRY;
} XINPUT_GAMEPAD;

typedef struct {
    DWORD dwPacketNumber;
    XINPUT_GAMEPAD Gamepad;
} XINPUT_STATE;

typedef struct {
    union { struct { uint8_t bLeftMotor, pad0; uint16_t wLeftMotorSpeed; } l; uint16_t wLeftMotorSpeed; } u0;
    uint16_t wRightMotorSpeed;
} XINPUT_FEEDBACK_SIMPLE;
#pragma pack(pop)

/* Tipo de dispositivo (en el XDK es un puntero a una tabla; aquí basta con un valor) */
#define XDEVICE_TYPE_GAMEPAD ((void *)1)
#define XDEVICE_PORT0 0
#define XDEVICE_NO_SLOT 0

/* Estado bruto de la Vita (lo que da sceCtrlPeekBufferPositive + panel trasero) */
typedef struct {
    uint32_t buttons;                /* máscara SCE_CTRL_* */
    uint8_t  lx, ly, rx, ry;         /* 0..255, centro 128, Y hacia abajo */
    uint8_t  rear_left, rear_right;  /* panel trasero pulsado por mitades */
} VitaPad;

/* Conversión pura (se prueba en el Mac) */
void   xinput_from_vita(const VitaPad *in, XINPUT_GAMEPAD *out);
int16_t xinput_axis(uint8_t v, int invert);

void   XInitDevices(DWORD count, const void *types);
DWORD  XGetDevices(void *type);
BOOL   XGetDeviceChanges(void *type, DWORD *inserted, DWORD *removed);
HANDLE XInputOpen(void *type, DWORD port, DWORD slot, void *params);
void   XInputClose(HANDLE h);
DWORD  XInputGetState(HANDLE h, XINPUT_STATE *state);
DWORD  XInputSetState(HANDLE h, void *feedback);
DWORD  XInputPoll(HANDLE h);

/* Sustituye la lectura del mando real (pruebas guionizadas / Mac). NULL = mando real. */
void   xinput_set_source(void (*read)(VitaPad *out));

int xinput_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XINPUT_H */
