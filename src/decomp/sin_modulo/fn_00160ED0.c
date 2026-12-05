// @difftest args=eax:ptr ret=void globales=D_004A2254:vobj calls=fn_001AF150:edi,ebx,s0,s1,s2:pop:ptr|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop virtuales=t1 minv=100 zonas=2 cases=3000 min=100
/* 0x00160ED0 — inicializa un objeto de parámetros de cámara (HandyCam): copia la ruta
 * "../Export/ValueDB/Camera/" + sufijo a +0x240, rellena vectores de 3 floats (+0x00, +0x10, ...
 * hasta +0x200) con constantes y da de alta cada uno como valor de la base de datos
 * (fn_001AF150 sobre D_004A2254+0x10: nodo con tipo 5 y puntero al vector; métodos 2, 3 y 0
 * de la cola; si no la acepta, se libera y se descuenta +8). Los dos floats +0x20 y +0x24
 * se dan de alta con fn_001AF1C0.
 * Convención: objeto en EAX; usa +0x240 (EBX) como nombre. */
/* NOMBRE: (sin nombre) — * **`FUN_00160B90`** — the camera-shake spring system, cfg path || **Shake — `FUN_00160B90`**, one instance at `mgr+0x2C30`, 11 groups of */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

static void reg160(uint32_t ebx, uint32_t a, uint32_t b, uint32_t vec)
{
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    uint32_t e = fn_001AF150(o, ebx, a, b, 0);
    uint32_t r;
    U8(e, 0x1E) = 5;
    U32(e, 0) = vec;
    XFNV(m1, U32(U32(o, 0), 8))(o, e);
    r = XFNV(m1, U32(U32(o, 0), 0xC))(o, ebx) & 0xFF;
    if (r == 1) {
        XFNV(m1, U32(U32(o, 0), 0))(o, e);
    } else {
        U8(e, 0x1E) = 0;
        U32(o, 8) = U32(o, 8) - 1;
    }
}

static void set3(uint32_t p, float v)
{
    F32(p, 0) = v;
    F32(p, 4) = v;
    F32(p, 8) = v;
}

void fn_00160ED0(uint32_t eax)
{
    XB_COV(708);
    XB_SIN_ENT("fn_00160ED0"); /* SINENT */
    uint32_t s = eax, b = eax + 0x240;
    uint32_t src = 0x003A199C, dst = b, p;
    uint8_t c;
    float x0, x1, x2, x3;

    do {
        c = U8(src, 0);
        U8(dst, 0) = c;
        src++;
        dst++;
    } while (c);
    p = b;
    while (U8(p, 0)) p++;
    U32(p, 0) = U32(0x003AF824, 0);
    U32(p, 4) = U32(0x003AF828, 0);
    U16(p, 8) = U16(0x003AF82C, 0);
    U8(p, 0xA) = U8(0x003AF82E, 0);

    set3(s, F32(0x003B1A74, 0));
    set3(s + 0x10, F32(0x003A82F4, 0));
    F32(s, 0x20) = F32(0x003A6D84, 0);
    F32(s, 0x24) = F32(0x003B1A44, 0);
    reg160(b, 0x003AF83C, 0x003AF814, s);
    reg160(b, 0x003AF80C, 0x003AF814, s + 0x10);
    fn_001AF1C0(U32(0x004A2254, 0) + 0x10, s + 0x20, b, 0.0f, 0.0f, 0, 0x003AF7FC, 0x003AF814, 0);
    fn_001AF1C0(U32(0x004A2254, 0) + 0x10, s + 0x24, b, 0.0f, 0.0f, 0, 0x003AF7EC, 0x003AF814, 0);

    /* bloque 2 */
    x0 = F32(0x003B1A74, 0);
    x1 = F32(0x003B1A78, 0);
    set3(s + 0x30, x0);
    set3(s + 0x40, F32(0x003A82F4, 0));
    F32(s, 0x50) = 0.0f;
    F32(s, 0x54) = 0.0f;
    F32(s, 0x58) = x1;
    x1 = F32(0x003B1A98, 0);
    set3(s + 0x60, x1);
    set3(s + 0x70, F32(0x003B1A4C, 0));
    set3(s + 0x80, 0.0f);
    reg160(b, 0x003AF83C, 0x003AF7CC, s + 0x30);
    reg160(b, 0x003AF80C, 0x003AF7CC, s + 0x40);
    reg160(b, 0x003AF7C4, 0x003AF7CC, s + 0x50);
    reg160(b, 0x003AF83C, 0x003AF7A4, s + 0x60);
    reg160(b, 0x003AF80C, 0x003AF7A4, s + 0x70);
    reg160(b, 0x003AF7C4, 0x003AF7A4, s + 0x80);

    /* bloque 3 */
    x0 = F32(0x003B1A74, 0);
    x1 = F32(0x003A82F4, 0);
    x2 = 0.0f;
    x3 = F32(0x003A7D10, 0);
    set3(s + 0x90, x0);
    set3(s + 0xA0, x1);
    F32(s, 0xB0) = x2;
    F32(s, 0xB4) = x2;
    F32(s, 0xB8) = x3;
    set3(s + 0xC0, x0);
    set3(s + 0xD0, x1);
    F32(s, 0xE0) = x2;
    F32(s, 0xE4) = x2;
    F32(s, 0xE8) = x3;
    reg160(b, 0x003AF83C, 0x003AF784, s + 0x90);
    reg160(b, 0x003AF80C, 0x003AF784, s + 0xA0);
    reg160(b, 0x003AF7C4, 0x003AF784, s + 0xB0);
    reg160(b, 0x003AF83C, 0x003AF764, s + 0xC0);
    reg160(b, 0x003AF80C, 0x003AF764, s + 0xD0);
    reg160(b, 0x003AF7C4, 0x003AF764, s + 0xE0);

    /* bloque 4 */
    x0 = F32(0x003B1A74, 0);
    x1 = F32(0x003A82F4, 0);
    x2 = 0.0f;
    x3 = F32(0x003B1D00, 0);
    set3(s + 0xF0, x0);
    set3(s + 0x100, x1);
    F32(s, 0x110) = x2;
    F32(s, 0x114) = x2;
    F32(s, 0x118) = x3;
    set3(s + 0x120, x0);
    x0 = F32(0x003A7D10, 0);
    set3(s + 0x130, x1);
    F32(s, 0x140) = x2;
    F32(s, 0x144) = x2;
    F32(s, 0x148) = x0;
    reg160(b, 0x003AF83C, 0x003AF744, s + 0xF0);
    reg160(b, 0x003AF80C, 0x003AF744, s + 0x100);
    reg160(b, 0x003AF7C4, 0x003AF744, s + 0x110);
    reg160(b, 0x003AF83C, 0x003AF724, s + 0x120);
    reg160(b, 0x003AF80C, 0x003AF724, s + 0x130);
    reg160(b, 0x003AF7C4, 0x003AF724, s + 0x140);

    /* bloque 5 */
    x0 = F32(0x003B1A74, 0);
    x1 = F32(0x003A82F4, 0);
    x2 = 0.0f;
    set3(s + 0x150, x0);
    set3(s + 0x160, x1);
    set3(s + 0x170, x2);
    set3(s + 0x180, x0);
    x0 = F32(0x003A7D10, 0);
    set3(s + 0x190, x1);
    F32(s, 0x1A0) = x2;
    F32(s, 0x1A4) = x2;
    F32(s, 0x1A8) = x0;
    reg160(b, 0x003AF83C, 0x003AF704, s + 0x150);
    reg160(b, 0x003AF80C, 0x003AF704, s + 0x160);
    reg160(b, 0x003AF7C4, 0x003AF704, s + 0x170);
    reg160(b, 0x003AF83C, 0x003AF6E8, s + 0x180);
    reg160(b, 0x003AF80C, 0x003AF6E8, s + 0x190);
    reg160(b, 0x003AF7C4, 0x003AF6E8, s + 0x1A0);

    /* bloque 6 */
    x0 = F32(0x003B1A74, 0);
    x1 = F32(0x003A82F4, 0);
    x2 = 0.0f;
    set3(s + 0x1B0, x0);
    set3(s + 0x1C0, x1);
    set3(s + 0x1D0, x2);
    set3(s + 0x1E0, x0);
    x0 = F32(0x003A7D10, 0);
    set3(s + 0x1F0, x1);
    F32(s, 0x200) = x2;
    F32(s, 0x204) = x2;
    F32(s, 0x208) = x0;
    reg160(b, 0x003AF83C, 0x003AF6C8, s + 0x1B0);
    reg160(b, 0x003AF80C, 0x003AF6C8, s + 0x1C0);
    reg160(b, 0x003AF7C4, 0x003AF6C8, s + 0x1D0);
    reg160(b, 0x003AF83C, 0x003AF6A8, s + 0x1E0);
    reg160(b, 0x003AF80C, 0x003AF6A8, s + 0x1F0);
    reg160(b, 0x003AF7C4, 0x003AF6A8, s + 0x200);
}
