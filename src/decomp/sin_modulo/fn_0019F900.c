// @difftest args=edi:ptr,s0:s32,s1:u8,s2:u8 ret=void globales=D_0073A54C:idx4,D_00732240:ptr*4,D_0073A558:ptr*4 calls=fn_001A0260:eax:f32|fn_00013D20:eax,ecx:f32|fn_00013CD0:eax:f32|fn_001A12F0:ecx,edx:f32|fn_001A0F10:esi:f32|fn_00111B50:ebx,esi,s0,s1:pop cases=4000 min=300 finitos=1 mascara=fn_00013CD0.0:0,fn_00013D20.1:0
/* 0x0019F900 — actualización de un participante p (registro oculto EDI): ajusta su distancia/velocidad
 * vertical (+0x2C posición, +0x18 velocidad, +0x10, +0x14, +0x1C, +4) según su estado (+0x46), su
 * nodo (D_00642FC0 + 0x50·byte +0x49), el objetivo delante (+0x44), el de detrás (+0x40) y los
 * jugadores de las listas D_00732240 / D_0073A558 (cuando alguno queda cerca y de frente, registra
 * el choque con fn_00111B50). Luego, según el estado (2..7 por tabla de saltos), calcula la nueva
 * velocidad y la integra en +0x2C (mínimo 0).
 * Convención: p en EDI; pila: n (jugadores, s32), a y b (bytes), ret 0xC. */
/* NOMBRE: (sin nombre) — 0x50-byte agents at `0x0063DCB0`, calls `FUN_0019F560` for their speed law, || `FUN_0019F560` @0x0019FAB4 compares `gap` against `S+0x14` directly (no unlocated */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float sq3(uint32_t d)
{
    float s0 = F32(d, 0) * F32(d, 0), s1 = F32(d, 4) * F32(d, 4), s2 = F32(d, 8) * F32(d, 8);
    return (s0 + s1) + s2;
}

static float dot3(uint32_t d, uint32_t n)
{
    float s0 = F32(d, 0) * F32(n, 0), s1 = F32(d, 4) * F32(n, 4), s2 = F32(d, 8) * F32(n, 8);
    return (s0 + s1) + s2;
}

static void sub4(uint32_t d, uint32_t a, uint32_t b)
{
    F32(d, 0) = F32(a, 0) - F32(b, 0);
    F32(d, 4) = F32(a, 4) - F32(b, 4);
    F32(d, 8) = F32(a, 8) - F32(b, 8);
    F32(d, 12) = F32(a, 12) - F32(b, 12);
}

static float mx(float a, float b) { return a > b ? a : b; }
static float mn(float a, float b) { return a < b ? a : b; }

void fn_0019F900(uint32_t p, int32_t count, uint8_t a, uint8_t bflag)
{
    XB_COV(889);
    XB_SIN_ENT("fn_0019F900"); /* SINENT */
    uint32_t b0, bb, n, sp, d, c, esi, x;
    uint32_t i;
    float lim, w, v, t, len, dt, h, m, z, r, aa, bq;
    uint8_t al;

    if (U8(p, 0x46) == 0) return;
    b0 = 0x626360u + (uint32_t)U8(p, 0x4A) * 0x180u;
    if ((U8(b0, 0x174) & 4) && U8(b0, 0x173) != 8) {
        v = F32(p, 0) * F32(0x003A5D18, 0) - F32(p, 0x2C);
        F32(p, 0x18) = v;
        v = v + F32(p, 0x2C);
        F32(p, 0x2C) = v;
        F32(p, 0x2C) = mx(v, 0.0f);
        return;
    }
    n = 0x00642FC0u + (uint32_t)U8(p, 0x49) * 0x50u;
    if (U8(p, 0x46) != 2 && U8(p, 0x46) != 6 && U8(p, 0x46) != 7) {
        U8(p, 0x46) = 1;
        F32(p, 0x10) = F32(0x003B1A80, 0);
    }
    if (U8(0x00649F48, 0)) {
        lim = F32(0x003A7D24, 0);
        w = F32(0x003B1A50, 0);
    } else {
        lim = F32(0x003B1B1C, 0);
        w = F32(0x003A82F4, 0);
    }
    sp = xb_pila_sp;
    d = xb_local(0x10);
    bb = b0;

    if (!(U8(b0, 0x174) & 6)) {
        for (i = 0; (int32_t)i < count; i++) {
            esi = U32(0x00732240u + i * 4, 0);
            sub4(d, esi + 0x1390, n + 0x30);
            len = sse_sqrt(sq3(d));
            dt = dot3(d, n + 0x20);
            if (!(lim > len)) continue;
            if (!(dt > 0.0f)) continue;
            h = F32(U32(esi, 0x13A0), 0xE88) + F32(p, 8);
            h = h + F32(0x003B1A48, 0);
            t = mx(len - h, 0.0f);
            z = F32(0x003B1A44, 0);
            if (!(F32(p, 0x2C) > t * z)) continue;
            if (U8(p, 0x46) != 1 && !(z > F32(p, 0x10))) continue;
            if (!a && !bflag) {
                U8(p, 0x46) = 4;
                F32(p, 0x1C) = fn_001A0260(p);
            }
            r = fn_00013D20(n, d);
            if (!(r > 0.0f - w)) continue;
            if (!(w > r)) continue;
            if (!(F32(0x003B1A48, 0) > x87_fabs(F32(d, 4)))) continue;
            if (F32(p, 0x2C) > F32(0x003A82F4, 0)) {
                fn_00111B50(esi, 0x0064B6C0u, b0, 1);
                break;
            }
        }
    }
    if (!(U8(b0, 0x174) & 2)) {
        count = S32(0x0073A54C, 0);
        for (i = 0; (int32_t)i < count; i++) {
            esi = U32(0x0073A558u + i * 4, 0);
            if (!esi || !U8(esi, 0x18FA)) continue;
            sub4(d, esi + 0x40, n + 0x30);
            len = fn_00013CD0(d);
            dt = dot3(d, n + 0x20);
            if (!(lim > len)) continue;
            if (!(dt > 0.0f)) continue;
            h = F32(U32(esi, 0x50), 0xE88) + F32(p, 8);
            h = h + F32(0x003B1A48, 0);
            t = mx(len - h, 0.0f);
            z = F32(0x003B1A44, 0);
            if (!(F32(p, 0x2C) > t * z)) continue;
            if (U8(p, 0x46) != 1 && !(z > F32(p, 0x10))) continue;
            if (!a && !bflag) {
                U8(p, 0x46) = 4;
                F32(p, 0x1C) = fn_001A0260(p);
            }
            r = fn_00013D20(n, d);
            if (!(r > 0.0f - w)) continue;
            if (!(w > r)) continue;
            if (!(F32(0x003B1A48, 0) > x87_fabs(F32(d, 4)))) continue;
            if (F32(p, 0x2C) > F32(0x003A82F4, 0)) {
                fn_00111B50(U32(0x0064B73Cu + i * 0x30u, 0), 0x0064B6C0u, b0, 1);
                break;
            }
        }
    }

    al = U8(p, 0x44);
    if (al != 0xFF && !(U8(bb, 0x174) & 4)) {
        x = (uint32_t)al * 0x50u;
        sub4(d, 0x00642FF0u + x, n + 0x30);
        len = sse_sqrt(sq3(d));
        v = F32(0x0063E06Cu + x, 0) - F32(p, 8);
        v = v + len;
        v = v - F32(0x003A3110, 0);
        F32(p, 4) = v;
        m = mx(v, 0.0f);
        F32(p, 4) = m;
        if (F32(p, 0x14) > m) {
            aa = m * F32(0x003A59C0, 0);
            bq = (m / F32(p, 0x14)) * F32(0x0063E08Cu + x, 0);
            m = mx(mx(bq, aa), 0.0f);
            if (F32(p, 0x2C) > m) {
                if (0.0f > F32(p, 0x10) || F32(p, 0x10) > F32(p, 4)) {
                    U32(p, 0x10) = U32(p, 4);
                    U8(p, 0x46) = 3;
                    F32(p, 0x18) = (m - F32(p, 0x2C)) * F32(0x003B21F8, 0);
                }
            }
        }
    }

    al = U8(p, 0x40);
    if (al != 0xFF && !(U8(bb, 0x174) & 4)) {
        c = 0x626360u + (uint32_t)al * 0x180u;
        bb = c;
        if (U8(0x00649F47, 0)) {
            if (U32(c, 0x114) == 0) {
                U8(p, 0x40) = 0xFF;
            } else {
                r = fn_001A12F0(U32(c, 0x114), p);
                if (r > F32(0x003B1A74, 0)) U8(p, 0x40) = 0xFF;
            }
        } else {
            if (U8(c, 0x5E) != U8(p, 0x41)) {
                sub4(d, c + 0x30, n + 0x30);
                r = fn_00013D20(n, d);
                if (F32(0x003B21F4, 0) > r || r > F32(0x003A5E08, 0)) U8(p, 0x40) = 0xFF;
            }
            if (U8(c, 0x17A) & 1) U8(p, 0x40) = 0;
        }
    }

    if (U8(p, 0x40) != 0xFF && !(U8(bb, 0x174) & 4)) {
        if (U8(0x00649F47, 0)) {
            r = fn_001A12F0(U32(bb, 0x114), p);
        } else {
            sub4(d, bb + 0x30, n + 0x30);
            r = fn_00013CD0(d);
            r = r - F32(0x003A3110, 0);
        }
        t = mx(r, 0.0f);
        if (F32(p, 0x14) > t) {
            aa = t * F32(0x003A59C0, 0);
            bq = (t / F32(p, 0x14)) * F32(bb, 0xC4);
            m = mx(mx(bq, aa), 0.0f);
            if (F32(p, 0x2C) > m) {
                if (0.0f > F32(p, 0x10) || F32(p, 0x10) > t) {
                    v = (m - F32(p, 0x2C)) * F32(0x003B21F8, 0);
                    F32(p, 0x10) = t;
                    U8(p, 0x46) = 5;
                    F32(p, 0x18) = v;
                }
            }
        }
    }

    switch ((uint32_t)U8(p, 0x46) - 2u) {
    case 0:
        v = F32(p, 0x10) * F32(0x003A59C0, 0) - F32(p, 0x2C);
        F32(p, 0x18) = v;
        F32(p, 0x18) = mn(v, 0.0f);
        break;
    case 1:
    case 3:
        break;
    case 2:
        U32(p, 0x18) = U32(p, 0x1C);
        break;
    case 4:
        v = F32(p, 0) * F32(0x003A5D18, 0);
        v = v * F32(0x0039CFC8, 0);
        v = v - F32(p, 0x2C);
        F32(p, 0x18) = v * F32(0x003B21F8, 0);
        break;
    case 5:
        v = F32(p, 0) * F32(0x003A5D18, 0);
        v = v * F32(0x003A2E74, 0);
        v = v - F32(p, 0x2C);
        if (!(U8(p, 0x4B) & 4)) v = v * F32(0x003B21F8, 0);
        else v = v * F32(0x003B21F0, 0);
        F32(p, 0x18) = v;
        break;
    default:
        v = F32(p, 0) * F32(0x003A5D18, 0) - F32(p, 0x2C);
        F32(p, 0x18) = v;
        if (!U8(0x00649F47, 0) && U8(p, 0x47) != 0xFF && U32(p, 0x38) != 0) {
            v = fn_001A0F10(p);
            v = v + F32(p, 0x18);
            F32(p, 0x18) = v;
        }
        v = F32(p, 0x18);
        v = mn(mx(v, F32(0x003B1AE0, 0)), F32(0x0039C52C, 0));
        F32(p, 0x18) = v;
        break;
    }
    v = F32(p, 0x18) + F32(p, 0x2C);
    F32(p, 0x2C) = v;
    F32(p, 0x2C) = mx(v, 0.0f);
    xb_local_fin(sp);
}
