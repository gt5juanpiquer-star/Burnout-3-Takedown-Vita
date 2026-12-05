// @difftest args=eax:ptr ret=void calls=fn_000173D0:eax:u8|fn_00048970:eax:f32|fn_00129A40:eax,s0,s1,fs2,xmm0:pop:ptr:lee2.16 mascara=fn_00129A40.1:0,fn_00129A40.2:0 cases=4000 min=200
/* 0x0012CC60 — actualiza el estado de las ruedas/partes de un objeto (o en EAX): calcula un factor f
 * según el vehículo (+0x1C) y, para cada elemento de la lista de +0x10→+0x40 (contador en +0xC),
 * limita o realimenta un valor de +0x14 (+0xF90+4i) y, si supera un umbral, marca el elemento (+0x4B2+i),
 * gira su matriz (fn_00129A40, ángulo ±5 en XMM0, t = 0 en la pila) y la copia (64 bytes). Después busca
 * en +0x18 el primer elemento con tipo 4 (+0xAC4) y, si no está marcado, calcula dos cajas
 * (mínimo/máximo con minps/maxps; cada una parte de v = w, con w la fila 0xA0 indexada por
 * D_003EC37C / D_003EC380) y, si la relación en Y supera D_003B1B10, suma D_003B1A4C a
 * +0x14→+0xFC0+4·cnt. Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — - States (ctx+0x4B2): 0 pristine / 1 loose-flapping (`FUN_0012C860 || FUN_00126D40/FUN_0012BEB0/FUN_0012C860 is unread). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void fn_0012CC60_parte(uint32_t o, uint32_t s, const float w[4], float lo[4], float hi[4])
{
    float a[4], c[4], v[4], k3, k4, b;
    uint32_t mode = U32(o, 0x38), cp, j;
    if (mode == 0 || mode == 2) cp = 0x0040B2B0u;
    else if (mode == 1) cp = 0x0040B2F0u;
    else cp = 0x0040B360u;
    for (j = 0; j < 4; j++) c[j] = F32(cp, j * 4);
    for (j = 0; j < 4; j++) v[j] = w[j];
    for (j = 0; j < 4; j++) a[j] = w[j] * c[j];
    b = F32(s, 0xA7C);
    k3 = F32(0x00392964u, 0);
    k4 = F32(0x003B1A44u, 0);
    a[2] = F32(s, 0x160 + 8) + F32(s, 0x150 + 8) * b;
    v[0] = (v[0] - a[0]) * k3 + v[0];
    v[1] = (v[1] - a[1]) * k4 + v[1];
    for (j = 0; j < 4; j++) {
        lo[j] = a[j] < v[j] ? a[j] : v[j];
        hi[j] = a[j] > v[j] ? a[j] : v[j];
    }
}

void fn_0012CC60(uint32_t o)
{
    XB_COV(482);
    XB_SIN_ENT("fn_0012CC60"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0xA0);
    uint32_t vec = l, out = l + 0x60;
    uint32_t p, q, m, s, edi, si, off, j;
    int32_t n, cnt;
    float f;

    p = U32(o, 0x1C);
    if (p) {
        uint8_t cl = U8(p, 0x215);
        if ((cl == 1 || cl == 2 || cl == 3) && U8(U32(p, 0x13F4), 0x15D6) != 0) {
            f = F32(0x003B1A44u, 0);
            goto have_f;
        }
        {
            uint32_t e = U32(o, 8), c = U32(o, 0xC);
            if ((e == 0xA1192600u && c == 0x790798FBu) || (e == 0xA11A2000u && c == 0x790798FBu)) {
                f = 0.0f;
                goto have_f;
            }
        }
    }
    if ((uint8_t)fn_000173D0(0x004A7560u) != 0 && U32(o, 0x1C) != 0) {
        uint8_t al = U8(U32(o, 0x1C), 0x215);
        if (al == 1 || al == 2 || al == 3) f = F32(0x003B1A4Cu, 0);
        else f = F32(0x003B1B10u, 0);
    } else {
        f = F32(0x003B1A4Cu, 0);
    }
have_f:
    edi = 0;
    m = U32(U32(o, 0x10), 0x40);
    n = S8(m, 0xC);
    if (n > 0) {
        off = 0x180;
        si = 0xFD8;
        do {
            float x0, x1;
            q = U32(o, 0x14);
            x0 = F32(q, si - 0x48) - F32(o, si - 0xE78);
            x1 = F32(q, si) * f;
            if (x0 > x1) {
                F32(q, si - 0x48) = F32(0x003B1A8Cu, 0);
            } else {
                int setv = 0, big = 0;
                q = U32(o, 0x14);
                if (F32(q, si - 0x48) > F32(q, si - 0x18)) {
                    uint8_t al = U8(q, edi + 0x4B2);
                    if (al == 0 || al == 1) setv = 1;
                } else if (F32(q, si - 0x48) > F32(q, si - 0x30)) {
                    if (U8(U32(o, 0x14), edi + 0x4B2) == 0) {
                        if (U32(m, si - 0x514) == 4) {
                            float r = fn_00048970(o);
                            if (F32(0x003B1A44u, 0) > r) setv = 1;
                            else big = 1;
                        } else {
                            big = 1;
                        }
                    }
                }
                if (setv) {
                    uint32_t e = U32(o, 0x14);
                    F32(e, si - 0x48) = F32(e, si - 0x18) + F32(0x003B1A4Cu, 0);
                } else if (big) {
                    uint32_t e, k, src, ed, r, dst;
                    float ang;
                    e = U32(o, 0x14);
                    U8(e, edi + 0x4B2) = 1;
                    e = U32(o, 0x10);
                    k = U8(U32(e, 0x40), edi + 0xADC);
                    if (k == 0) src = 0x0040B330u;
                    else if (k == 1) src = 0x0040B340u;
                    else src = 0x0040B350u;
                    ed = U32(e, 0x40);
                    for (j = 0; j < 16; j += 4) U32(vec, j) = U32(src, j);
                    {
                        union { float f; uint32_t u; } cv;
                        cv.f = F32(ed, si - 0x4DC);
                        cv.u = (cv.u & 0xBF800000u) | 0x3F800000u;
                        ang = cv.f * F32(0x003B1AA4u, 0);
                    }
                    r = fn_00129A40(U32(o, 0x14) + off, out, vec, 0.0f, ang);
                    dst = U32(o, 0x14) + off;
                    for (j = 0; j < 0x40; j += 0x10) {
                        uint32_t t0 = U32(r, j), t1 = U32(r, j + 4), t2 = U32(r, j + 8), t3 = U32(r, j + 12);
                        U32(dst, j) = t0;
                        U32(dst, j + 4) = t1;
                        U32(dst, j + 8) = t2;
                        U32(dst, j + 12) = t3;
                    }
                }
            }
            off += 0x40;
            m = U32(U32(o, 0x10), 0x40);
            n = S8(m, 0xC);
            edi++;
            si += 4;
        } while ((int32_t)edi < n);
    }
    cnt = (int32_t)edi;

    s = U32(o, 0x18);
    n = S8(s, 0xC);
    if (n <= 0) { xb_local_fin(sp); return; }
    {
        int32_t idx = 0;
        uint32_t ecx = s + 0xAC4;
        for (;;) {
            if (U32(ecx, 0) == 4) break;
            idx++;
            ecx += 4;
            if (!(idx < n)) { xb_local_fin(sp); return; }
        }
        if (U8(U32(o, 0x14), edi + 0x4B2) != 0) { xb_local_fin(sp); return; }
        {
            float w[4], lo1[4], hi1[4], lo2[4], hi2[4], d1, d2, r1, r2, thr;
            uint32_t ea;
            ea = (U32(0x003EC37Cu, 0) << 6) + s + 0xA0;
            for (j = 0; j < 4; j++) w[j] = F32(ea, j * 4);
            fn_0012CC60_parte(o, s, w, lo1, hi1);
            s = U32(o, 0x18);
            ea = (U32(0x003EC380u, 0) << 6) + s + 0xA0;
            for (j = 0; j < 4; j++) w[j] = F32(ea, j * 4);
            fn_0012CC60_parte(o, s, w, lo2, hi2);

            d1 = hi1[1] - lo1[1];
            r1 = 0.0f;
            if (d1 > 0.0f) {
                r1 = F32(U32(o, 0x14) + ((uint32_t)idx << 6), 0x734) - lo1[1];
                r1 = r1 / d1;
            }
            d2 = hi2[1] - lo2[1];
            r2 = 0.0f;
            if (d2 > 0.0f) {
                r2 = F32(U32(o, 0x14) + ((uint32_t)idx << 6), 0x734) - lo2[1];
                r2 = r2 / d2;
            }
            thr = F32(0x003B1B10u, 0);
            if (r1 > thr || r2 > thr) {
                uint32_t b = U32(o, 0x14);
                uint32_t ad = (uint32_t)cnt * 4;
                F32(b, ad + 0xFC0) = F32(b, ad + 0xFC0) + F32(0x003B1A4Cu, 0);
            }
        }
    }
    xb_local_fin(sp);
}
