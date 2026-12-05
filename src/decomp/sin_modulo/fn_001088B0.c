// @difftest args=eax:ptr,ecx:ptr,edx:ptr,s0:ptr,s1:ptr,s2:ptr ret=u8 calls=fn_001083A0:esi,s0,s1,s2:ret0:esc3.4|fn_000116A0:ecx,s0,eax:pop|fn_00032B00:eax,ecx,s0|fn_0003B270:eax:ret0|fn_0002C1D0:eax:f32|fn_00013D20:eax,ecx:f32|fn_000115C0:eax,ecx,xmm0|fn_00011570:eax,s0:pop|fn_00108450:eax,ecx,s0|fn_00108610:ecx,edx,s0,s1:u32:esc1.24|fn_00011610:eax,edx,xmm0|fn_00013C90:eax,ecx,s0:pop mascara=fn_001083A0.0:0,fn_001083A0.1:0,fn_001083A0.2:0,fn_001083A0.3:0,fn_000116A0.0:0,fn_000116A0.1:0,fn_000116A0.2:0,fn_00032B00.0:0,fn_00032B00.1:0,fn_00032B00.2:0,fn_0003B270.0:0,fn_0002C1D0.0:0,fn_00013D20.0:0,fn_00013D20.1:0,fn_000115C0.0:0,fn_000115C0.1:0,fn_00011570.0:0,fn_00011570.1:0,fn_00108450.0:0,fn_00108450.1:0,fn_00108450.2:0,fn_00108610.0:0,fn_00108610.1:0,fn_00108610.2:0,fn_00108610.3:0,fn_00011610.0:0,fn_00011610.1:0,fn_00013C90.0:0,fn_00013C90.1:0,fn_00013C90.2:0 cases=3000 min=300
/* 0x001088B0 — prueba de separación (SAT) de dos cajas orientadas en 15 ejes (3 de A, 3 de C y 9
 * productos vectoriales). Si algún eje separa, devuelve 0. Si no, y si b != 0, busca el eje de
 * menor penetración, calcula el punto de contacto (arista-arista, o cara/punto según el eje) y
 * escribe la profundidad en *a, el punto en *b y la normal en *c; devuelve 1.
 * Convención: A en EAX, C en ECX, B en EDX (alineados a 16); a, b, c en la pila (cdecl).
 * Los locales de la pila original se modelan como un bloque S (desplazamientos de la pila
 * original respecto a ESP tras los tres push). Se reproducen también los valores "viejos" que
 * dejan en la pila los movaps temporales (S+0x20 = A1, S+0x30 = A0, S+0x40 = m), porque el
 * original los relee tras llamadas que (en el banco) no escriben. */
/* NOMBRE: (sin nombre) — 00113901 CALL FUN_001084E0 the "may I knock it" gate -- purely GEOMETRIC || ## 11. The knock GATE — `FUN_001084E0` read in full [C], 2026-08-27 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef struct { float v[4]; } V4;

static inline V4 v_ld(uint32_t p, uint32_t off)
{
    V4 r;
    r.v[0] = F32(p, off);
    r.v[1] = F32(p, off + 4);
    r.v[2] = F32(p, off + 8);
    r.v[3] = F32(p, off + 12);
    return r;
}
static inline void v_st(uint32_t p, uint32_t off, V4 a)
{
    F32(p, off) = a.v[0];
    F32(p, off + 4) = a.v[1];
    F32(p, off + 8) = a.v[2];
    F32(p, off + 12) = a.v[3];
}
static inline V4 v_add(V4 a, V4 b)
{
    V4 r; int i;
    for (i = 0; i < 4; i++) r.v[i] = a.v[i] + b.v[i];
    return r;
}
static inline V4 v_sub(V4 a, V4 b)
{
    V4 r; int i;
    for (i = 0; i < 4; i++) r.v[i] = a.v[i] - b.v[i];
    return r;
}
static inline V4 v_muls(V4 a, float s)
{
    V4 r; int i;
    for (i = 0; i < 4; i++) r.v[i] = a.v[i] * s;
    return r;
}

static uint8_t cruce(uint32_t S, uint32_t ao, uint32_t bo, uint32_t eo, uint32_t d)
{
    fn_00032B00(S + 0x50, S + ao, S + bo);
    fn_000116A0(S + eo, S + 0x50, S + 0x30);
    return fn_001083A0(S + eo, S + 0x110, S + 0x90, S + d);
}

uint8_t fn_001088B0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(350);
    XB_SIN_ENT("fn_001088B0"); /* SINENT */
    uint32_t sp = xb_pila_sp, S = xb_local(0x300);
    uint32_t A = eax, C = ecx, B = edx;
    float h = F32(0x003B1A44, 0);
    V4 A0 = v_ld(A, 0), A1 = v_ld(A, 0x10), A2 = v_ld(A, 0x20);
    V4 B0 = v_ld(B, 0), B1 = v_ld(B, 0x10);
    V4 C0, C1;
    V4 m, t;
    float zz, yy, xx;
    int ebx, i;
    uint8_t r;
    static const uint32_t ce[9][4] = {
        {0x130, 0xb0, 0x220, 0x19c}, {0x130, 0xd0, 0x230, 0x1a0}, {0x130, 0xc0, 0x240, 0x1a4},
        {0x150, 0xb0, 0x250, 0x1a8}, {0x150, 0xd0, 0x260, 0x1ac}, {0x150, 0xc0, 0x270, 0x1b0},
        {0x140, 0xb0, 0x280, 0x1b4}, {0x140, 0xd0, 0x290, 0x1b8}, {0x140, 0xc0, 0x2a0, 0x1bc}
    };

    m = v_muls(v_add(B1, B0), h);
    v_st(S, 0x40, m);
    zz = F32(S, 0x48);
    t = v_muls(A2, zz);                 /* xmm4 */
    yy = F32(S, 0x44);
    {
        V4 p1 = v_muls(A1, yy);
        xx = F32(S, 0x40);
        V4 p0 = v_muls(A0, xx);
        V4 s = v_add(v_ld(A, 0x30), p0);
        s = v_add(s, p1);
        s = v_add(s, t);
        v_st(S, 0x20, A1);              /* temporales que deja el original */
        v_st(S, 0x30, A0);
        v_st(S, 0x160, s);
    }
    v_st(S, 0x110, B0);
    v_st(S, 0x170, v_muls(v_sub(B0, B1), h));
    C0 = v_ld(C, 0);
    v_st(S, 0x120, B1);
    C1 = v_ld(C, 0x10);
    v_st(S, 0xe0, v_muls(v_add(C1, C0), h));
    v_st(S, 0xb0, v_ld(0x0040A980, 0));
    v_st(S, 0xc0, v_ld(0x0040A990, 0));
    v_st(S, 0xd0, v_ld(0x0040A9A0, 0));
    v_st(S, 0x90, C0);
    v_st(S, 0xa0, C1);
    v_st(S, 0x130, A0);
    v_st(S, 0x140, A1);
    v_st(S, 0x150, A2);
    v_st(S, 0xf0, v_muls(v_sub(C0, C1), h));

    v_st(S, 0x1c0, A0);
    if (fn_001083A0(S + 0x1c0, S + 0x110, S + 0x90, S + 0x184)) goto ret0;
    v_st(S, 0x1d0, A2);
    if (fn_001083A0(S + 0x1d0, S + 0x110, S + 0x90, S + 0x188)) goto ret0;
    v_st(S, 0x1e0, A1);
    if (fn_001083A0(S + 0x1e0, S + 0x110, S + 0x90, S + 0x18c)) goto ret0;
    v_st(S, 0x1f0, v_ld(0x0040A980, 0));
    if (fn_001083A0(S + 0x1f0, S + 0x110, S + 0x90, S + 0x190)) goto ret0;
    v_st(S, 0x200, v_ld(S, 0xd0));
    if (fn_001083A0(S + 0x200, S + 0x110, S + 0x90, S + 0x194)) goto ret0;
    fn_000116A0(S + 0x210, S + 0xc0, S + 0x50);
    if (fn_001083A0(S + 0x210, S + 0x110, S + 0x90, S + 0x198)) goto ret0;
    for (i = 0; i < 9; i++) {
        r = cruce(S, ce[i][0], ce[i][1], ce[i][2], ce[i][3]);
        if (r) goto ret0;
    }

    if (!b) goto ret1;

    F32(S, 0x1c) = F32(0x003B1AEC, 0);
    ebx = -1;
    for (i = 0; i < 15; i++) {
        uint32_t e = S + 0x1c0 + 16 * i;
        if (!((uint8_t)fn_0003B270(e))) {
            float len = fn_0002C1D0(e);
            float q = F32(S, 0x184 + 4 * i) / len;
            float best = F32(S, 0x1c);
            F32(S, 0x184 + 4 * i) = q;
            if (best > q) {
                F32(S, 0x1c) = q;
                ebx = i;
            }
        }
    }
    if (ebx == -1) goto ret0;

    v_st(S, 0x30, v_sub(v_ld(S, 0xe0), v_ld(S, 0x160)));
    fn_000116A0(S + 0x20, S + 0x1c0 + 16 * (uint32_t)ebx, S + 0x50);
    if (fn_00013D20(S + 0x20, S + 0x30) > F32(0x003B1AA0, 0))
        fn_000115C0(S + 0x50, S + 0x20, F32(0x003B1A80, 0));

    if (ebx < 3) {
        float dep;
        fn_00011570(S + 0x50, S + 0x20);
        fn_00108450(S + 0x30, S + 0x90, S + 0x50);
        fn_000116A0(S + 0x40, S + 0x30, S + 0x70);
        dep = F32(S, 0x1c);
        t = v_muls(v_ld(S, 0x20), dep);
        m = v_sub(v_ld(S, 0x40), t);
        F32(a, 0) = dep;
        v_st(S, 0x40, m);
        fn_000116A0(b, S + 0x40, S + 0x70);
        fn_000116A0(c, S + 0x20, S + 0x70);
        goto ret1;
    }
    if (ebx < 6) {
        float dep;
        fn_00108450(S + 0x70, S + 0x110, S + 0x20);
        fn_000116A0(S + 0x40, S + 0x70, S + 0x50);
        dep = F32(S, 0x1c);
        t = v_muls(v_ld(S, 0x20), dep);
        m = v_add(v_ld(S, 0x40), t);
        F32(a, 0) = dep;
        v_st(S, 0x40, m);
        fn_000116A0(b, S + 0x40, S + 0x70);
        fn_000116A0(c, S + 0x20, S + 0x70);
        goto ret1;
    }
    {
        int32_t k = ebx - 6;
        int32_t q3 = k / 3;
        int32_t r3 = k - q3 * 3;
        uint32_t edi = (uint32_t)(int32_t)S8(0x0039AD5C, q3);
        uint32_t esi = (uint32_t)(int32_t)S8(0x0039AD5C, r3);
        uint32_t rr, ax;
        float dot, lo, hi, tt, dep;
        rr = fn_00108610(S + 0x110, S + 0x2b8, S + 0x70, S + 0x20);
        fn_000116A0(S + 0x40, rr, S + 0x50);
        fn_00011570(S + 0x70, S + 0x20);
        fn_00108450(S + 0x30, S + 0x90, S + 0x70);
        fn_000116A0(S + 0x50, S + 0x30, S + 0x100);
        fn_00032B00(S + 0x100, S + 0x20, S + 0xb0 + (esi << 4));
        fn_000116A0(S + 0x30, S + 0x100, S + 0x70);
        ax = S + 0x130 + (edi << 4);
        dot = fn_00013D20(S + 0x30, ax);
        F32(S, 0x68) = dot;
        if (F32(0x003B1C4C, 0) > x87_fabs(dot)) goto ret0;
        hi = F32(S, 0x2bc + edi * 8);
        F32(S, 0x8c) = hi;
        lo = F32(S, 0x2b8 + edi * 8);
        F32(S, 0x6c) = lo;
        dep = fn_00013D20(S + 0x50, S + 0x30);
        F32(S, 0x18) = dep;
        tt = F32(S, 0x18) - fn_00013D20(S + 0x30, S + 0x40);
        tt = tt / F32(S, 0x68);
        F32(S, 0x68) = tt;
        tt = F32(S, 0x68);
        tt = (tt > F32(S, 0x6c)) ? tt : F32(S, 0x6c);
        tt = (tt < F32(S, 0x8c)) ? tt : F32(S, 0x8c);
        fn_00011610(S + 0x100, ax, tt);
        fn_00013C90(S + 0x70, S + 0x40, S + 0x100);
        dep = F32(S, 0x1c);
        t = v_muls(v_ld(S, 0x20), dep);
        m = v_add(v_ld(S, 0x40), t);
        F32(a, 0) = dep;
        v_st(S, 0x40, m);
        fn_000116A0(b, S + 0x40, S + 0x100);
        fn_000116A0(c, S + 0x20, S + 0x100);
    }
ret1:
    xb_local_fin(sp);
    return 1;
ret0:
    xb_local_fin(sp);
    return 0;
}
