// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:u32,s4:u32 ret=void campos=a0+0x148:ptr,a2+0x0:u32 calls=fn_000114E0:s0,s1:ret0|fn_001996F0:esi,edi,s0,s1,s2:pop:u8 globales=D_004D5730:ptr zonas=16 cases=4000 min=300
/* 0x0019A3F0 — actualiza el estado de una frase del corredor (+0xD4..+0xEC del objeto o) según el modo m
 * (3/4/5...), el otro objeto x, y los parámetros a y b. Mantiene un contador de repeticiones (+0xE8) por
 * tipo (+0xE4), consulta tablas (0x3A4EAB, 0x3A4EB7, 0x3A4EC4, 0x3A4ED8, 0x3A4EE8, 0x3F79A8, 0x3F79D0)
 * y llama a fn_001996F0 (sobre o y sobre x+0x11F4), sumando a las puntuaciones del jugador si el modo
 * de juego (método 16 del gestor) lo pide. Al final guarda m, el tiempo, x y enlaza x+0x12E4/0x12E8.
 * Convención: stdcall (o, m, x, a, b), ret 0x14. */
/* NOMBRE: (sin nombre) — dt × 30 units/s + Grinding Category BP via FUN_0019A050. || with FUN_00197F90 and FUN_0019A050 live, and src/burnout3_td_rules.c */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

extern uint32_t D_004D5730;

static uint32_t modo_juego(void)
{
    uint32_t c = U32(D_004D5730, 0x1B8);
    return XFNV(m0, U32(U32(c, 0), 0x40))(c);
}

void fn_0019A3F0(uint32_t o, uint32_t m, uint32_t x, uint32_t a, uint32_t b)
{
    XB_COV(839);
    XB_SIN_ENT("fn_0019A3F0"); /* SINENT */
    uint32_t eax = U32(o, 0x148);
    uint32_t ecx = U32(o, 0xD4);
    float saved = F32(eax, 0x10DC);
    uint32_t dl = 0, esi, st18 = 0, edi, ebx = 0, idx, r, bl;
    float lim;

    if (ecx != x && (m == 3 || m == 4)) dl = 1;
    esi = U32(o, 0xE4);
    if (esi == 0 || dl) {
        U32(o, 0xE4) = 1;
        U32(o, 0xE8) = 0;
        U8(o, 0xEC) = (m == 5);
        U32(o, 0xDC) = U32(eax, 0x10DC);
        goto L5e0;
    }
    if (m != 5) U8(o, 0xEC) = (uint8_t)dl;
    if (ecx == x) {
        if (U32(o, 0xF0) == x && F32(o, 0xF4) > F32(o, 0xD8)) st18 = 3;
        else st18 = 2;
    } else {
        st18 = 4;
    }
    lim = F32(o, 0xDC) + F32(0x003B1A4C, 0);
    if (!(F32(eax, 0x10DC) > lim)) goto L5e0;

    if (esi == st18) {
        U32(o, 0xE8) = U32(o, 0xE8) + 1;
        U32(o, 0xDC) = U32(eax, 0x10DC);
    } else {
        U32(o, 0xE4) = st18;
        U32(o, 0xE8) = 1;
        U32(o, 0xDC) = U32(eax, 0x10DC);
    }
    r = (uint32_t)fn_000114E0(U32(o, 0xE8), 2);
    if (U8(o, 0xEC)) {
        idx = r + U32(o, 0xE4) * 2;
        edi = U8(idx, 0x3A4EB7);
        ebx = U32(idx * 4, 0x3F79D0);
    } else {
        idx = r + U32(o, 0xE4) * 2;
        edi = U8(idx, 0x3A4EAB);
        ebx = U32(idx * 4, 0x3F79A8);
    }
    if (edi) {
        fn_001996F0(o, edi, a + ebx, 1, 0);
        esi = U32(o, 0x148) + 0x10D0;
        if (modo_juego() & 1) {
            uint32_t v = (uint32_t)x86_cvtt((float)(int32_t)(a + ebx));
            U32(esi, 0x4C) = U32(esi, 0x4C) + v;
            U32(esi, 0xB0) = U32(esi, 0xB0) + v;
        }
    }
    if (st18 == 3) {
        ebx = ebx + a;
        fn_001996F0(x + 0x11F4, edi, ebx, 1, 0);
        if (modo_juego() & 1) {
            uint32_t v = (uint32_t)x86_cvtt((float)(int32_t)ebx);
            U32(x, 0x111C) = U32(x, 0x111C) + v;
            U32(x, 0x1180) = U32(x, 0x1180) + v;
        }
    }
    if (edi != 0) goto end;

L5e0:
    bl = 0;
    edi = m;
    if (m == 5) {
        uint32_t e = 0;
        if (U8(o, 4)) e = 1;
        if (U8(o, 5)) e += 2;
        idx = e + U32(o, 0) * 4;
        edi = U8(idx, 0x3A4ED8);
        st18 = U8(idx, 0x3A4EE8);
        goto L68a;
    } else {
        edi = U8(m + (b + m * 2), 0x3A4EC4);
        if (edi == 0x40) {
            if (U8(U32(o, 0x148), 0x11EE)) {
                edi = 0x41;
                st18 = 0x43;
            } else {
                st18 = 0x42;
            }
            goto L68e;
        }
        st18 = edi;
        bl = 1;
    }
L68a:
    if (edi == 0) goto L6d7;
L68e:
    fn_001996F0(o, edi, a, 1, 0);
    esi = U32(o, 0x148) + 0x10D0;
    if (modo_juego() & 1) {
        uint32_t v = (uint32_t)x86_cvtt((float)(int32_t)a);
        U32(esi, 0x4C) = U32(esi, 0x4C) + v;
        U32(esi, 0xB0) = U32(esi, 0xB0) + v;
    }
L6d7:
    edi = st18;
    if (edi == 0) goto end;
    ebx = bl ? a : 0;
    fn_001996F0(x + 0x11F4, edi, ebx, 1, 0);
    if (modo_juego() & 1) {
        uint32_t v = (uint32_t)x86_cvtt((float)(int32_t)ebx);
        U32(x, 0x111C) = U32(x, 0x111C) + v;
        U32(x, 0x1180) = U32(x, 0x1180) + v;
    }
end:
    ecx = U32(o, 0x148);
    U32(o, 0xE0) = m;
    F32(o, 0xD8) = saved;
    U32(o, 0xD4) = x;
    U32(x, 0x12E4) = ecx;
    U32(x, 0x12E8) = U32(U32(o, 0x148), 0x10DC);
}
