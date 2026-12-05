// @difftest args=eax:ptr,s0:idx3,s1:f32,xmm1:f32 ret=void calls=fn_0010C780:eax,ecx,s0:f32|fn_00129A40:eax,s0,s1,fs2,xmm0:pop:ptr|fn_000116E0:ecx,s0,s1:pop|fn_00128C30:esi,edi|fn_0014DBE0:eax,s0,s1,s2:pop|fn_0014EE40:eax,xmm0,edx campos=a0+0x18:ptr,a0+0x14:ptr,a0+0x10:ptr mascara=fn_00129A40.1:0,fn_000116E0.1:0
/* 0x0012A100 — avanza un efecto de giro/inclinación de índice id (0 o 1) del objeto o: busca id entre
 * los n ids (+0xC del objeto +0x18, ids en +0xAC4); acumula dt·D_003B1AF0 en el float +0xF90+4·i del
 * objeto +0x14, obtiene el ángulo (fn_0010C780), lo recorta a [lo, hi] respecto al límite (k·dt·D_003B1A48),
 * gira dos matrices (fn_00129A40), las multiplica (fn_000116E0), guarda los resultados en el objeto +0x14
 * y llama a fn_00128C30. Si f supera el umbral D_003B1AA0 y hay dato en D_0040FEC0, dispara el efecto
 * (fn_0014DBE0 si supera D_0040FBE0) y la sacudida (fn_0014EE40).
 * Convención: o en EAX, id y f en la pila (ret 8), dt en XMM1. */
/* NOMBRE: (sin nombre) — (FUN_0012A210 adds impact×0.25 to the kind-4 panel; FUN_00129D00 ±40×dt */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cp16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 12);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 12) = e;
}

static void cp64(uint32_t d, uint32_t s)
{
    cp16(d, s); cp16(d + 0x10, s + 0x10); cp16(d + 0x20, s + 0x20); cp16(d + 0x30, s + 0x30);
}

void fn_0012A100(uint32_t o, uint32_t id, float f, float dt)
{
    XB_COV(471);
    XB_SIN_ENT("fn_0012A100"); /* SINENT */
    float k, lim, ang, lo, hi, c, t;
    uint32_t n, i, ecx, ebx, edi, r, sp, l, b1, b2;
    uint32_t q[4];
    union { float f; uint32_t u; } fb;

    if (id == 0) k = F32(0x003B1D00, 0);
    else if (id == 1) k = F32(0x003A7D10, 0);
    else return;

    ecx = U32(o, 0x18);
    n = (uint32_t)(int32_t)S8(ecx, 0xC);
    lim = k * dt;
    lim = lim * F32(0x003B1A48, 0);
    if ((int32_t)n <= 0) return;
    ecx += 0xAC4;
    i = 0;
    for (;;) {
        if (id == U32(ecx, 0)) break;
        i++;
        ecx += 4;
        if (!((int32_t)i < (int32_t)n)) return;
    }
    if (i == 0xFFFFFFFFu) return;

    {
        uint32_t e = U32(o, 0x14);
        float v = dt * F32(0x003B1AF0, 0);
        v = v + F32(e, i * 4 + 0xF90);
        F32(e, i * 4 + 0xF90) = v;
    }
    ebx = i << 7;
    ang = fn_0010C780(0x0040B340, U32(o, 0x14) + ebx + 0xC20, 0x0040B350);
    if (ang > F32(0x003B1DC4, 0)) ang = ang - F32(0x003B1FDC, 0);
    hi = F32(0x003A7D10, 0);
    lo = F32(0x003B1D00, 0);
    t = lim - ang;
    t = t > lo ? t : lo;
    t = t < hi ? t : hi;
    c = t;

    sp = xb_pila_sp;
    l = xb_local(128);
    b1 = l;
    b2 = l + 64;

    {
        uint32_t e = U32(o, 0x14) + ebx + 0xC30;
        q[0] = U32(e, 0); q[1] = U32(e, 4); q[2] = U32(e, 8); q[3] = U32(e, 12);
    }
    r = fn_00129A40(U32(o, 0x18) + ebx + 0x270, b1, 0x0040B350, 0.0f, 0.0f - c);
    edi = (i + 0x18) << 7;
    cp64(U32(o, 0x14) + edi, r);
    {
        uint32_t e = U32(o, 0x14) + ebx + 0xC30;
        U32(e, 0) = q[0]; U32(e, 4) = q[1]; U32(e, 8) = q[2]; U32(e, 12) = q[3];
    }

    {
        uint32_t e = U32(o, 0x14) + ebx + 0xC70;
        q[0] = U32(e, 0); q[1] = U32(e, 4); q[2] = U32(e, 8); q[3] = U32(e, 12);
    }
    r = fn_00129A40(U32(o, 0x18) + ebx + 0x2B0, b2, 0x0040B350, 0.0f, c);
    cp64(U32(o, 0x14) + ebx + 0xC40, r);
    {
        uint32_t e = U32(o, 0x14) + ebx + 0xC70;
        U32(e, 0) = q[0]; U32(e, 4) = q[1]; U32(e, 8) = q[2]; U32(e, 12) = q[3];
    }

    fn_000116E0(U32(o, 0x18) + ebx + 0x770, b1, U32(o, 0x14) + edi);
    cp64(U32(o, 0x14) + ((i + 0x12) << 7), b1);

    fn_000116E0(U32(o, 0x18) + ebx + 0x7B0, b1, U32(o, 0x14) + ebx + 0xC40);
    cp64(U32(o, 0x14) + ebx + 0x940, b1);

    xb_local_fin(sp);

    fn_00128C30(o, id);
    if (f > F32(0x003B1AA0, 0)) {
        uint32_t p = U32(o, 0x10) + 0x30;
        if (U32(0x0040FEC0, 0) == 0) return;
        if (f > F32(0x0040FBE0, 0)) {
            fb.f = f;
            fn_0014DBE0(0x0040F640, p, fb.u, 0);
        }
        fn_0014EE40(0x0040F640, f, p);
    }
}
