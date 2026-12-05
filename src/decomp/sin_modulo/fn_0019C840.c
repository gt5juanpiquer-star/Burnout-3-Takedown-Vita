// @difftest args=eax:idx4,ecx:ptr ret=u8 globales=D_00649F2C:ptr cases=6000 min=150
/* 0x0019C840 — ¿ha superado el jugador todos los objetivos de su ruta? Cada objetivo se busca en la
 * tabla de tramos (D_00649F2C + D_0060EFE0[pista·0x4C] + posición; 0xFF = sin objetivo) y su
 * límite es cvttss2si(D_0063E090[obj·0x50]). Según el modo (EAX: 0, 2 o 3) comprueba primero uno o
 * dos objetivos concretos del registro (s+0) y después todos los de la lista (+0x54 entradas, más
 * una si no hay segundo jugador +0x1C): devuelve 0 si algún límite no supera su valor, 1 si no.
 * Convención: modo en EAX, s en ECX; devuelve AL. */
/* NOMBRE: (sin nombre) — ¿ha superado el jugador todos los objetivos de su ruta? Cada objetivo se busca en la * tabla de tramos (D_00649F2C + D_0060EFE0[pista·0x4C] + posición; 0xFF = sin objetivo) y su * límite es cvttss2si(D_0063E090[obj·0x50]). Según el modo (EA */
#include "decomp/decomp.h"

extern uint32_t D_00649F2C;
extern const uint8_t D_0060EFE0[];
extern const uint8_t D_0063E060[];

/* objetivo del tramo (pista, posición): 0 si la tabla dice 0xFF (sin objetivo) */
static int hay(uint32_t pista, uint32_t pos, uint8_t *obj)
{
    *obj = U8(D_00649F2C, U16(XA(D_0060EFE0), pista * 0x4C) + pos);
    return *obj != 0xFF;
}

static int32_t limite(uint8_t obj) { return x86_cvtt(F32(XA(D_0063E060), obj * 0x50 + 0x30)); }

uint8_t fn_0019C840(uint32_t modo, uint32_t s)
{
    XB_COV(852);
    XB_SIN_ENT("fn_0019C840"); /* SINENT */
    uint32_t c;
    uint8_t obj, f;
    int32_t n, i;
    if (modo == 0) {
        c = U32(s, 0);
        if (hay(U32(c, 0), U32(c, 0x18), &obj) && !(limite(obj) > S32(c, 0x28))) return 0;
        if (U8(s, 0x1C) && hay(U32(c, 4), U32(c, 0x1C), &obj) && !(limite(obj) > S32(c, 0x2C))) return 0;
    } else if (modo == 2) {
        c = U32(s, 0);
        if (hay(U32(c, 8), U32(c, 0x20), &obj) && !(limite(obj) > S32(c, 0x30))) return 0;
    } else if (modo == 3) {
        c = U32(s, 0);
        if (hay(U32(c, 0xC), U32(c, 0x24), &obj) && !(limite(obj) > S32(c, 0x34))) return 0;
    }
    f = U8(s, 0x1C);
    c = U32(s, 0);
    n = S32(c, 0x54);
    if (!f) n++;
    for (i = 0; i < n; i++) {
        uint32_t pos;
        if (i == 1 && !f) continue;
        pos = i > 3 ? 0 : U32(c, i * 4 + 0x28) + 1;
        if (hay(U32(c, i * 4), pos, &obj) && !(limite(obj) > S32(c, i * 4 + 0x38))) return 0;
    }
    return 1;
}
