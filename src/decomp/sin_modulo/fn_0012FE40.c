// @difftest args=eax:ptr,ecx:u32,s0:ptr,s1:u32,s2:ptr,s3:u32,s4:u32,s5:u32,s6:u32,s7:ptr,s8:ptr,s9:f32,s10:u8 ret=void calls=fn_00011640:eax|fn_000115C0:eax,ecx,xmm0:f32|fn_00013CD0:eax:f32|fn_0001A0C0:xmm0:u8|fn_00040CF0:s0:pop|fn_00013D60:eax,s0,s1|fn_000116A0:ecx,s0,eax:pop|fn_00031540:eax,s0,s1|fn_0012CA70:eax,fs0:pop|fn_0012E850:esi:u8|fn_00032AC0:eax,ecx,s0|fn_0003B270:eax:u8|fn_00128E20:edi,s0,s1,s2,s3:pop|fn_0012FCE0:ecx,eax:u8|fn_0012FDB0:esi,edi,s0,s1|fn_0012E8D0:eax,xmm0:f32 mascara=fn_00011640.0:0,fn_000115C0.0:0,fn_000115C0.1:0,fn_00013CD0.0:0,fn_00040CF0.0:0,fn_00013D60.0:0,fn_00013D60.1:0,fn_000116A0.0:0,fn_000116A0.1:0,fn_000116A0.2:0,fn_00031540.0:0,fn_00031540.1:0,fn_00031540.2:0,fn_00032AC0.0:0,fn_0003B270.0:0,fn_0012FDB0.1:0 finitos=1 min=200
/* 0x0012FE40 — inicializa el estado de un efecto/marca de vehículo o (a): guarda objetos y modelo
 * (+0x10/+0x14/+0x18), normaliza el vector i, elige el modo (+0x38) según el índice de modo y unos
 * identificadores, escala la intensidad x (+0x17C), transforma el punto h con la inversa de la
 * matriz del objeto, calcula dirección y punto (+0x140/+0x150), copia valores, y acota la
 * intensidad a [0, 1]. Convención: eax, ecx (modo) y resto en la pila (cdecl, alineada). */
/* NOMBRE: (sin nombre) — | 11 | `FUN_0012FA40` inside the physics call | `tdr_frame_pass` runs inside `b3_physics_step` immediately following debris updates (@0x001110E2) | **SAME-ORDER** | || 7. **Physics frame call cadence & `FUN_0012FA40` unified (Stages 1 & 11) */
#include "decomp/decomp.h"
#include "decomp/protos.h"


void fn_0012FE40(uint32_t eax, uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e,
                 uint32_t f, uint32_t g, uint32_t h, uint32_t i, float x, uint8_t flag)
{
    XB_COV(495);
    XB_SIN_ENT("fn_0012FE40"); /* SINENT */
    uint32_t sp = xb_pila_sp, base = xb_local(0x90);
    uint32_t o = a, m, v = base + 0x20, w = base + 0x30, t = base + 0x40, mat = base + 0x50;
    uint32_t q, ebx, k;
    int32_t j, n;
    float r, lim, y;
    float xm;

    U32(o, 0x14) = eax;
    if (eax == 0) { xb_local_fin(sp); return; }
    U32(o, 0x10) = c;
    if (c == 0) { xb_local_fin(sp); return; }
    m = U32(c, 0x40);
    U32(o, 0x18) = m;
    if (m == 0) { xb_local_fin(sp); return; }
    if (0.0f >= x) { xb_local_fin(sp); return; }
    if (U8(o, 0x46) && g == 2) { xb_local_fin(sp); return; }
    for (j = 0; j < 16; j += 4) U32(v, j) = U32(i, j);
    fn_00011640(v);
    if (F32(0x003A39A0u, 0) > x && F32(v, 4) > F32(0x003A6D80u, 0)) {
        fn_000115C0(w, v, x);
        F32(v, 4) = 0.0f;
        x = fn_00013CD0(v);
        if (fn_0001A0C0(x) & 0xFF) { xb_local_fin(sp); return; }
        fn_00011640(v);
    }
    xm = x;
    m = U32(c, 0x40);
    y = F32(m, 0xE88) - F32(m, 0xE98);
    if ((int32_t)ecx >= 6 && (int32_t)ecx <= 10) {
        U32(o, 0x38) = 3;
    } else {
        U32(o, 0x38) = (y > F32(0x003B20F4u, 0)) ? 1 : 0;
        if ((d == 0x67d5a000 && e == 0x77042838) ||
            (d == 0x67fcb000 && e == 0x77042838) ||
            (d == 0x6823c000 && e == 0x77042838) ||
            (d == 0x66ee2e00 && e == 0x77042838) ||
            (d == 0xa1422a00 && e == 0x790798fb)) {
            U32(o, 0x38) = 1;
        } else if (d == 0x671e0800 && e == 0x77042838) {
            U32(o, 0x38) = 2;
        }
    }
    U32(o, 0xC) = e;
    k = U32(o, 0x38);
    U32(o, 0x3C) = f;
    U32(o, 0x40) = g;
    F32(o, 0x17C) = xm;
    U32(o, 0x1C) = b;
    U32(o, 8) = d;
    U32(o, 0x188) = 0;
    if (k == 0) xm = xm * F32(0x003B2230u, 0);
    else if (k == 2) xm = xm * F32(0x003B2234u, 0);
    else xm = xm * F32(0x003B2238u, 0);
    F32(o, 0x17C) = xm;
    if (U8(o, 0x46)) {
        xm = xm * F32(0x003B1C30u, 0);
        F32(o, 0x17C) = xm;
    }
    q = U32(o, 0x10);
    for (j = 0; j < 0x40; j += 4) U32(mat, j) = U32(q, j);
    fn_00040CF0(mat);
    fn_00013D60(w, mat, h);
    ebx = o + 0x140;
    fn_000116A0(ebx, w, t);
    fn_00031540(t, mat, v);
    ebx = o + 0x150;
    fn_000116A0(ebx, t, w);

    n = S8(U32(U32(o, 0x10), 0x40), 0xC);
    if (n > 0) {
        j = 0;
        do {
            U32(o, 0x160 + 4 * j) = U32(U32(o, 0x14), 0xF90 + 4 * j);
            n = S8(U32(U32(o, 0x10), 0x40), 0xC);
            j++;
        } while (j < n);
    }
    if (F32(o, 0x17C) > F32(0x003B1A54u, 0)) fn_0012CA70(o, F32(o, 0x17C));
    if (fn_0012E850(o) & 0xFF) {
        F32(o, 0x17C) = F32(o, 0x24) * F32(o, 0x17C);
    } else {
        r = F32(o, 0x17C);
        for (j = 0; j < 16; j += 4) F32(ebx, j) = F32(ebx, j) * r;
        fn_00032AC0(t, ebx, U8(o, 0x46) ? 0x0040B320u : 0x0040B310u);
        if (g != 2) {
            F32(o, 0x17C) = fn_00013CD0(ebx) * F32(o, 0x24);
            F32(o, 0x154) = F32(o, 0x154) / F32(o, 0x24);
        }
        if (F32(0x003845A8u, 0) > F32(o, 0x17C)) { xb_local_fin(sp); return; }
        if (fn_0003B270(ebx) & 0xFF) { xb_local_fin(sp); return; }
        fn_00011640(ebx);
        if (U32(U32(o, 0x18), 0xAC0)) {
            fn_00128E20(o, o + 0x140, o + 0x184, o + 0x185, o + 0x178);
            fn_0012FCE0(o, (uint32_t)(int32_t)S8(o, 0x184));
            fn_0012FCE0(o, (uint32_t)(int32_t)S8(o, 0x185));
        }
    }
    lim = F32(0x003B1A4Cu, 0);
    if (!(lim < F32(o, 0x24))) F32(o, 0x24) = F32(0x003B1A58u, 0);
    xm = F32(o, 0x17C) * F32(0x0039BAACu, 0);
    F32(o, 0x17C) = xm;
    r = xm > 0.0f ? xm : 0.0f;
    r = r < lim ? r : lim;
    F32(o, 0x17C) = r;
    F32(o, 0x180) = r;
    xm = r;
    if (!(flag & 0xFF)) {
        float th = F32(0x0060EDCCu, 0) * F32(0x003A7D10u, 0);
        if (r > th) {
            union { float f; uint32_t u; } cv;
            cv.f = r - th;
            xm = cv.f;
            fn_0012FDB0(o, ebx, o + 0x140, cv.u);
            F32(o, 0x17C) = th;
        }
    }
    fn_0012E8D0(o, xm);
    xb_local_fin(sp);
}
