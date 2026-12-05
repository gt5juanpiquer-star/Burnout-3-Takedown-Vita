// @difftest args=ebx:ptr,eax:u32,ecx:u32,s0:idx8,s1:u8,s2:u8,s3:u32 ret=u8 campos=a0+0x4:ptr,a0+0x8:ptr,a0+0x1C:idx4 globales=D_004D56EC:ptr calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_0004E570:eax|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_00048A10:ecx,edx,s0,s1,s2:pop|fn_0004C120:eax|fn_001C1960:eax,edx,esi,edi,s0:pop mascara=fn_00048A10.0:0,fn_00048A10.1:0,fn_00048A10.3:0,fn_001C1960.4:0 cases=3000 min=100 zonas=4
/* 0x0004C1D0 — inicializa un elemento de menú con voz y sprite: llama a la base común
 * fn_0004E310 (grupo i, id 2, ancla 9, b = 1, reenviando ECX y EAX), ajusta +8 a D_003A59B8 si el
 * modo (+4 → +0x170) es 2, reserva la voz (+0x560) con fn_001C6C10, prepara la restricción
 * (fn_00048A10) y reinicia el bloque (fn_0004C120 sobre +0x20). Rellena siete ranuras de 0x28
 * bytes (+0x570..) con los valores de la tabla global 0x4D56EC (+0xC → +0x20EC..+0x2104), los
 * campos de posición/escala/tiempo, crea el sprite (fn_001C1960) en +0x69C y devuelve 1.
 * Convención: objeto en EBX, a en EAX, c en ECX, i, p, q y r en la pila (ret 0x10); devuelve AL. */
/* NOMBRE: (sin nombre) — Ghidra reports **no xrefs** to the element inits (FUN_0004BFC0 etc.) because || | **0x003FD550** | **FUN_0004BFC0** | **3** | **bottom-left — the BOOST BAR (player 1)** | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0004C1D0(uint32_t o, uint32_t a, uint32_t c, uint32_t i, uint8_t p, uint8_t q, uint32_t r)
{
    XB_COV(200);
    XB_SIN_ENT("fn_0004C1D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20);
    uint32_t v, eax, ecx, edx, t, base;
    float one, zero, f, g;
    int k;
    static const uint16_t offs[7] = { 0x20F0, 0x20F4, 0x20F8, 0x20EC, 0x20FC, 0x2100, 0x2104 };

    fn_0004E310(i, 2, o, 9, 1, c, a);
    if (U32(U32(o, 4), 0x170) == 2) {
        f = F32(0x003A59B8, 0);
        eax = U32(o, 8);
        F32(eax, 8) = f;
        F32(eax, 0xC) = f;
    }
    fn_0004E570(o);
    t = i * 0x27E0u + 0x0073B650u;
    ecx = (uint32_t)S8(o, 0x1C) * 0x70u + U32(o, 4) + 0x14;
    U8(o, 0x56A) = p;
    v = (uint32_t)S16(o, 0x10) + 1;
    U32(o, 0x68C) = t;
    U32(o, 0x698) = v;
    eax = fn_001C6C10(v, ecx, U32(o, 8));
    one = F32(0x003B1A4C, 0);
    zero = 0.0f;
    U32(o, 0x560) = eax;
    F32(l, 0x10) = one;
    F32(l, 0x14) = one;
    F32(l, 0x18) = one;
    F32(l, 0x1C) = one;
    F32(l, 0) = zero;
    F32(l, 4) = one;
    F32(l, 8) = zero;
    F32(l, 0xC) = zero;
    fn_00048A10(l, l + 8, eax, l + 0x10, o + 0x20);
    fn_0004C120(o + 0x20);
    f = (float)S32(U32(o, 0x68C), 0xFC);
    U8(o, 0x53B) = q;
    f = f + one;
    f = f * F32(0x003B1AF0, 0);
    F32(o, 0x524) = f;
    U32(o, 0x554) = 0x02B9D6F8u;
    U32(o, 0x550) = 0xFD462907u;
    ecx = U32(o, 0x560);
    U32(o, 0x558) = U32(ecx, 0);
    U32(o, 0x55C) = U32(ecx, 4);
    U8(o, 0x564) = 0;
    U8(o, 0x565) = 0;
    U8(o, 0x566) = 0;
    U8(o, 0x567) = 0;
    U8(o, 0x568) = 0;
    U8(o, 0x569) = 0;
    U8(o, 0x56B) = 0;
    g = F32(ecx, 0xC);
    g = g * F32(0x003B1A44, 0);
    g = g + F32(ecx, 4);
    F32(o, 0x56C) = g;
    for (k = 0; k < 7; k++) {
        base = 0x570 + (uint32_t)k * 0x28;
        edx = U32(U32(U32(0x004D56EC, 0), 0xC), offs[k]);
        U32(o, base + 4) = edx;
        U32(o, base) = 0;
        U32(o, base + 0x14) = 0;
        F32(o, base + 0x1C) = one;
        F32(o, base + 0x20) = zero;
        F32(o, base + 0x24) = zero;
        U8(o, base + 0x18) = 0xFF;
    }
    U32(o, 0x688) = 0;
    U32(o, 0x690) = r;
    eax = U32(o, 8);
    U32(o, 0x6A0) = U32(eax, 0);
    ecx = (uint32_t)S8(o, 0x1C) * 0x70u;
    U32(o, 0x6A4) = U32(eax, 4);
    edx = U32(ecx + U32(o, 4), 0x28);
    F32(l, 0x10) = one;
    F32(l, 0x14) = one;
    F32(l, 0x18) = one;
    F32(l, 0x1C) = one;
    eax = fn_001C1960(eax, edx, eax + 8, o + 0x6A0, l + 0x10);
    U32(o, 0x69C) = eax;
    F32(o, 0x694) = F32(0x003B1A80, 0);
    U8(o, 0x6A8) = 1;
    xb_local_fin(sp);
    return 1;
}
