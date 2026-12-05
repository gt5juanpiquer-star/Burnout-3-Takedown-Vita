/* xinput.c — ver xinput.h */
#include "xinput.h"

#include <string.h>

#ifdef __vita__
#include <psp2/ctrl.h>
#include <psp2/touch.h>
#endif

/* Máscaras SCE_CTRL_* (se repiten aquí para compilar la conversión en el Mac) */
#define V_SELECT   0x00000001u
#define V_L3       0x00000002u
#define V_R3       0x00000004u
#define V_START    0x00000008u
#define V_UP       0x00000010u
#define V_RIGHT    0x00000020u
#define V_DOWN     0x00000040u
#define V_LEFT     0x00000080u
#define V_LTRIGGER 0x00000100u
#define V_RTRIGGER 0x00000200u
#define V_TRIANGLE 0x00001000u
#define V_CIRCLE   0x00002000u
#define V_CROSS    0x00004000u
#define V_SQUARE   0x00008000u

int16_t xinput_axis(uint8_t v, int invert)
{
    int d = (int)v - 128;                    /* -128..127 */
    int r = d >= 0 ? d * 32767 / 127 : d * 256;
    if (invert) r = -r;
    if (r > 32767) r = 32767;
    if (r < -32768) r = -32768;
    return (int16_t)r;
}

void xinput_from_vita(const VitaPad *in, XINPUT_GAMEPAD *out)
{
    uint32_t b = in->buttons;
    memset(out, 0, sizeof(*out));
    if (b & V_UP)     out->wButtons |= XINPUT_GAMEPAD_DPAD_UP;
    if (b & V_DOWN)   out->wButtons |= XINPUT_GAMEPAD_DPAD_DOWN;
    if (b & V_LEFT)   out->wButtons |= XINPUT_GAMEPAD_DPAD_LEFT;
    if (b & V_RIGHT)  out->wButtons |= XINPUT_GAMEPAD_DPAD_RIGHT;
    if (b & V_START)  out->wButtons |= XINPUT_GAMEPAD_START;
    if (b & V_SELECT) out->wButtons |= XINPUT_GAMEPAD_BACK;
    if (b & V_L3)     out->wButtons |= XINPUT_GAMEPAD_LEFT_THUMB;
    if (b & V_R3)     out->wButtons |= XINPUT_GAMEPAD_RIGHT_THUMB;
    out->bAnalogButtons[XINPUT_GAMEPAD_A] = (b & V_CROSS) ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_B] = (b & V_CIRCLE) ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_X] = (b & V_SQUARE) ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_Y] = (b & V_TRIANGLE) ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_BLACK] = in->rear_left ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_WHITE] = in->rear_right ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_LEFT_TRIGGER] = (b & V_LTRIGGER) ? 255 : 0;
    out->bAnalogButtons[XINPUT_GAMEPAD_RIGHT_TRIGGER] = (b & V_RTRIGGER) ? 255 : 0;
    out->sThumbLX = xinput_axis(in->lx, 0);
    out->sThumbLY = xinput_axis(in->ly, 1);   /* la Vita crece hacia abajo, XInput hacia arriba */
    out->sThumbRX = xinput_axis(in->rx, 0);
    out->sThumbRY = xinput_axis(in->ry, 1);
}

/* ---------------------------------------------------------------- dispositivos */

static void (*source)(VitaPad *);
static DWORD packet;
static int opened;
static int reported;

void xinput_set_source(void (*read)(VitaPad *)) { source = read; }

static void read_pad(VitaPad *p)
{
    memset(p, 0, sizeof(*p));
    p->lx = p->ly = p->rx = p->ry = 128;
    if (source) { source(p); return; }
#ifdef __vita__
    {
        SceCtrlData c;
        SceTouchData t;
        int i;
        if (sceCtrlPeekBufferPositive(0, &c, 1) > 0) {
            p->buttons = c.buttons;
            p->lx = c.lx; p->ly = c.ly; p->rx = c.rx; p->ry = c.ry;
        }
        if (sceTouchPeek(SCE_TOUCH_PORT_BACK, &t, 1) > 0)
            for (i = 0; i < (int)t.reportNum; i++) {
                if (t.report[i].x < 960) p->rear_left = 1; else p->rear_right = 1;   /* ancho 1920 */
            }
    }
#endif
}

void XInitDevices(DWORD count, const void *types)
{
    (void)count; (void)types;
#ifdef __vita__
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    sceTouchSetSamplingState(SCE_TOUCH_PORT_BACK, SCE_TOUCH_SAMPLING_STATE_START);
#endif
}

/* Siempre hay un mando en el puerto 0 (el de la Vita) */
DWORD XGetDevices(void *type) { return type == XDEVICE_TYPE_GAMEPAD ? 1u : 0u; }

BOOL XGetDeviceChanges(void *type, DWORD *inserted, DWORD *removed)
{
    *inserted = *removed = 0;
    if (type != XDEVICE_TYPE_GAMEPAD || reported) return 0;
    reported = 1;                            /* la primera consulta anuncia el mando insertado */
    *inserted = 1;
    return 1;
}

HANDLE XInputOpen(void *type, DWORD port, DWORD slot, void *params)
{
    (void)slot; (void)params;
    if (type != XDEVICE_TYPE_GAMEPAD || port != 0) { SetLastError(1167 /* ERROR_DEVICE_NOT_CONNECTED */); return NULL; }
    opened = 1;
    return (HANDLE)(intptr_t)0x2000;
}

void XInputClose(HANDLE h) { if (h == (HANDLE)(intptr_t)0x2000) opened = 0; }

DWORD XInputGetState(HANDLE h, XINPUT_STATE *st)
{
    VitaPad p;
    XINPUT_GAMEPAD g;
    if (h != (HANDLE)(intptr_t)0x2000 || !opened) return 1167;
    read_pad(&p);
    xinput_from_vita(&p, &g);
    if (memcmp(&g, &st->Gamepad, sizeof(g)) != 0) packet++;   /* el XDK sube el nº si cambia */
    st->dwPacketNumber = packet;
    st->Gamepad = g;
    return ERROR_SUCCESS;
}

DWORD XInputSetState(HANDLE h, void *feedback) { (void)h; (void)feedback; return ERROR_SUCCESS; }  /* la Vita no vibra */
DWORD XInputPoll(HANDLE h) { (void)h; return ERROR_SUCCESS; }

/* ---------------------------------------------------------------- autotest */

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

static VitaPad fake;
static void fake_read(VitaPad *p) { *p = fake; }

int xinput_selftest(void (*log_fn)(const char *))
{
    int fails = 0;
    XINPUT_STATE st;
    HANDLE h;
    DWORD ins, rem, pk;

    CHECK(sizeof(XINPUT_GAMEPAD) == 18 && sizeof(XINPUT_STATE) == 22);
    CHECK(xinput_axis(128, 0) == 0 && xinput_axis(255, 0) == 32767 && xinput_axis(0, 0) == -32768);
    CHECK(xinput_axis(0, 1) == 32767 && xinput_axis(255, 1) == -32767);

    xinput_set_source(fake_read);
    XInitDevices(0, 0);
    CHECK(XGetDevices(XDEVICE_TYPE_GAMEPAD) == 1);
    CHECK(XGetDeviceChanges(XDEVICE_TYPE_GAMEPAD, &ins, &rem) && ins == 1 && rem == 0);
    CHECK(!XGetDeviceChanges(XDEVICE_TYPE_GAMEPAD, &ins, &rem) && ins == 0);
    CHECK(XInputOpen(XDEVICE_TYPE_GAMEPAD, 1, 0, 0) == NULL);
    h = XInputOpen(XDEVICE_TYPE_GAMEPAD, XDEVICE_PORT0, XDEVICE_NO_SLOT, 0);
    CHECK(h != NULL);

    memset(&st, 0, sizeof(st));
    fake.buttons = V_CROSS | V_RTRIGGER | V_UP | V_START;
    fake.lx = 255; fake.ly = 0; fake.rx = 128; fake.ry = 128; fake.rear_right = 1; fake.rear_left = 0;
    CHECK(XInputGetState(h, &st) == ERROR_SUCCESS);
    CHECK(st.Gamepad.wButtons == (XINPUT_GAMEPAD_DPAD_UP | XINPUT_GAMEPAD_START));
    CHECK(st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_A] == 255 && st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_B] == 0);
    CHECK(st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_RIGHT_TRIGGER] == 255 &&
          st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_LEFT_TRIGGER] == 0);
    CHECK(st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_WHITE] == 255 && st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_BLACK] == 0);
    CHECK(st.Gamepad.sThumbLX == 32767 && st.Gamepad.sThumbLY == 32767 && st.Gamepad.sThumbRX == 0);
    pk = st.dwPacketNumber;
    CHECK(XInputGetState(h, &st) == ERROR_SUCCESS && st.dwPacketNumber == pk);    /* sin cambios */
    fake.buttons = V_CIRCLE | V_LTRIGGER | V_SELECT;
    CHECK(XInputGetState(h, &st) == ERROR_SUCCESS && st.dwPacketNumber == pk + 1);
    CHECK(st.Gamepad.wButtons == XINPUT_GAMEPAD_BACK && st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_B] == 255 &&
          st.Gamepad.bAnalogButtons[XINPUT_GAMEPAD_LEFT_TRIGGER] == 255);
    XInputClose(h);
    CHECK(XInputGetState(h, &st) != ERROR_SUCCESS);
    xinput_set_source(NULL);
    reported = 0;
    return fails;
}
