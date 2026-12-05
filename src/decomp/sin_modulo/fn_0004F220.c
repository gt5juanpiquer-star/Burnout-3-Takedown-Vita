// @difftest args=eax:u32,ecx:u32,edx:u32,s0:ptr ret=u8 campos=a3+0x4:ptr,a3+0x8:ptr,a3+0x1C:u8 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_0002DEF0:esi,s0:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_0004F720:ecx,s0:pop|fn_0004F9F0:eax,edi|fn_0004F830:s0:pop finitos=1 min=200
/* 0x0004F220 — inicializa el elemento de HUD "crash breaker" o: base común con fn_0004E310(edx, 2, o,
 * 4, 0, ecx, eax); si el modo (+4 → +0x170) es 2 pone D_003A59B8 en el tamaño (+8 → +8,+0xC);
 * guarda el jugador (+0x30 = 0x73B650 + edx·0x27E0, +0x48 = edx), busca los recursos "B_Button"
 * (+0x34) y "HUD_crash_breaker" (+0x38) en el catálogo D_004D23A0, reserva cuatro voces
 * (+0x20, +0x24, +0x2C, +0x28), dibuja (fn_0004F720, fn_0004F9F0, fn_0004F830) y coloca el
 * sprite +0x2C (posición, ancho, escala, color y callback 0x48640).
 * Convención: EAX, ECX, EDX ocultos y o en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0004F220(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t o)
{
    XB_COV(207);
    XB_SIN_ENT("fn_0004F220"); /* SINENT */
    uint32_t b, id, cat, p, a3;
    float wf, k, x, y, z, s;

    fn_0004E310(edx, 2, o, 4, 0, ecx, eax);
    if (U32(U32(o, 4), 0x170) == 2) {
        uint32_t t = U32(o, 8);
        U32(t, 8) = U32(0x003A59B8, 0);
        U32(t, 0xC) = U32(0x003A59B8, 0);
    }
    id = (uint32_t)(int32_t)S16(o, 0x10);
    b = (uint32_t)((int32_t)S8(o, 0x1C) * 0x70) + U32(o, 4) + 0x14;
    U32(o, 0x30) = edx * 0x27E0u + 0x0073B650u;
    U32(o, 0x48) = edx;
    cat = U32(0x004D23A0, 0);
    U32(o, 0x34) = fn_0002DEF0(cat, 0x003AB694);
    cat = U32(0x004D23A0, 0);
    U32(o, 0x38) = fn_0002DEF0(cat, 0x003AB510);
    U32(o, 0x44) = 0;
    U32(o, 0x20) = fn_001C6C10(id, b, U32(o, 8));
    U32(o, 0x24) = fn_001C6C10(id + 1, b, U32(o, 8));
    U32(o, 0x2C) = fn_001C6C10(id, b, U32(o, 8));
    U32(o, 0x28) = fn_001C6C10(id + 1, b, U32(o, 8));
    fn_0004F720(o, 0);
    fn_0004F9F0(o, o);
    fn_0004F830(o);

    p = U32(o, 0x24);
    wf = F32(p, 8);
    wf = wf + F32(p, 0);
    wf = wf + F32(0x003A7D24, 0);
    s = F32(0x0054F734, 0);
    s = s - F32(0x0054F754, 0);
    s = s * F32(0x003B1B88, 0);
    k = F32(0x003A5954, 0);
    k = k / s;
    k = k / wf;
    a3 = U32(o, 0x2C);
    z = F32(0x00389B68, 0);
    k = k * z;
    x = F32(0x003A646C, 0) - wf * 0.0f;
    y = F32(0x003B1CE0, 0) - F32(0x003B2478, 0);
    F32(a3, 0x20) = 0.0f;
    F32(a3, 0x24) = k;
    F32(a3, 0) = x;
    F32(a3, 4) = y;
    F32(a3, 8) = wf;
    F32(a3, 0xC) = z;
    {
        uint32_t c0 = U32(0x0054FDC0, 0), c1 = U32(0x0054FDC0, 4);
        uint32_t c2 = U32(0x0054FDC0, 8), c3 = U32(0x0054FDC0, 12);
        U32(a3, 0x10) = c0;
        U32(a3, 0x14) = c1;
        U32(a3, 0x18) = c2;
        U32(a3, 0x1C) = c3;
    }
    U32(a3, 0x3C) = 0x00048640u;
    return 1;
}
