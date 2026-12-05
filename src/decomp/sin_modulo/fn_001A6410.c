// @difftest args=eax:idx64,edx:idx64,ebx:idx4,edi:ptr,s0:idx4,s1:ptr,s2:idx4,s3:u8 ret=void calls=fn_0019E500:eax,xmm0:f32|fn_001A69B0:ecx,edx,s0,s1:pop:u8|fn_001A6930:esi,edx,fs0:pop|fn_001A62E0:eax:u64|fn_001A61D0:ecx:ptr|fn_001A6330:esi:u8|fn_001A2EC0:s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop:ptr|fn_00048970:eax:f32|fn_001A7940:ecx globales=D_0060EFDC:ptr*76,D_00649F2C:ptr campos=a3+0x40:=a3+0x200,a3+0x200:=a3+0x240,a3+0x240:idx4,a3+0x244:idx4,a3+0x248:idx4,a3+0x24C:idx4,a3+0x0:ptr,a3+0x4:ptr,a3+0x8:ptr,a3+0xC:ptr,a3+0x10:ptr,a3+0x14:ptr,a3+0x18:ptr,a3+0x1C:ptr,a3+0x20:ptr,a3+0x24:ptr,a3+0x28:ptr,a3+0x2C:ptr cases=6000 min=100
/* 0x001A6410 — reparte a lo largo de un tramo de la ruta e (registros de 0x4C en D_0060EFDC, elegida
 * por el hueco ebx del objeto edi) una serie de emisiones: calcula la longitud del tramo entre los
 * puntos lo..hi (con la variante de paradas si d != 0), el número de pasos n a partir de los pesos
 * (+0x10[ebx], 6 floats) y la densidad (+0[ebx]), y para cada paso elige una posición con azar (x87),
 * comprueba con fn_001A69B0 que se pueda usar, elige tipo/variante (fn_001A6930, fn_001A61D0,
 * fn_001A6330, fn_001A62E0) y registra el evento con fn_001A2EC0; si lo obtiene, rellena su
 * estado (+0x114) y apaga el evento (fn_001A7940) si algún punto de b está a menos de un umbral.
 * Convención: a = eax (inicio), edx (fin), ebx hueco, edi objeto; pila: a, b (ptr de ptrs),
 * c (n.º de puntos), d (byte); ret 0x10. */
/* NOMBRE: (sin nombre) — `FUN_001A6070`, which decides the population, the placement, the vehicle and || | population | `FUN_001A6070` @0x001A6183 | `rate_sum = Σ rate[0..5]`; `v = speed_mph * 0.44704` (@0x003A5958); `n_f = (span_m / v) * (1/60) (@0x003B1838) * rat */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef uint32_t (*fn2ec0_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                             uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

static uint32_t rng_paso(uint32_t s)
{
    uint32_t a = (uint32_t)(int32_t)S16(0x00649EDA, 0);
    uint32_t c = U32(0x00649EDC, 0);
    s = (s << 16) + a;
    s += c;
    c += s;
    U32(0x00649ED8, 0) = s;
    U32(0x00649EDC, 0) = c;
    return s;
}

static x87_t rng_ld(uint32_t s)
{
    x87_t x = x87_ild((int32_t)s);
    if ((int32_t)s < 0) x = x87_add(x, x87_ld(F32(0x003B1A68, 0)));
    return x;
}

void fn_001A6410(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(933);
    XB_SIN_ENT("fn_001A6410"); /* SINENT */
    uint32_t ecx = U32(edi, 0x40), e, lo, hi, tab, rs, k, n, i, ent, sp2;
    uint32_t v40 = 0, v44 = 0, v48, v4c, kk;
    uint8_t v24 = 0, v28;
    uint32_t r, p, q;
    int32_t iv, jv, cnt;
    float dist, sum, dens, tot, step, lo_f, hi_f, s, vf, t;
    x87_t x;
    union { float f; uint32_t u; } cv;

    r = U32(U32(ecx, 0), ebx * 4);
    e = (r == 0xFF) ? 0 : r * 0x4C + 0x0060EFDCu;
    if (U8(ecx, 0xC) & 2) return;
    if ((int32_t)eax < (int32_t)edx) { lo = eax; hi = edx; }
    else { lo = edx; hi = eax; }

    if ((uint8_t)d) {
        uint32_t cl, pp;
        cl = U8(U16(e, 4) + U32(0x00649F2C, 0) + lo, 0);
        if (cl == 0xFF) {
            iv = (int32_t)(U32(U32(e, 0), 0x10) - 1);
            cl = U8(e, 0x46);
        } else {
            pp = cl * 0x50 + 0x0063E060u;
            iv = x86_cvtt(F32(pp, 0x30));
            cl = U8(pp, 0x45);
        }
        if (cl == 0xFF) jv = 0;
        else {
            pp = cl * 0x50 + 0x0063E060u;
            jv = x86_cvtt(F32(pp, 0x30));
        }
        tab = U32(U32(e, 0), 4);
        if (iv < (int32_t)hi) {
            dist = F32(tab, hi * 8) - F32(tab, lo * 8);
        } else if ((int32_t)(iv - hi) < (int32_t)(lo - (uint32_t)jv)) {
            dist = F32(tab, hi * 8) - F32(tab, lo * 8);
        } else {
            dist = F32(tab, hi * 8) - F32(tab, (uint32_t)jv * 8);
        }
    } else {
        tab = U32(U32(e, 0), 4);
        dist = F32(tab, hi * 8) - F32(tab, lo * 8);
    }

    p = U32(edi, ebx * 4 + 0x10);
    sum = 0.0f;
    for (i = 0; i < 6; i++) sum = sum + F32(p, i * 4);
    if (0.0f >= sum) return;
    dens = F32(U32(edi, ebx * 4), 0) * F32(0x003A5D18, 0);
    if (0.0f >= dens) return;
    tot = dist / dens;
    tot = tot * F32(0x003B1BF8, 0);
    tot = tot * sum;
    s = F32(0x003B1A44, 0);
    if (s > tot) return;
    step = dist / tot;
    tot = tot + s;
    cnt = x86_cvtt(tot);
    if (cnt <= 0) return;
#ifndef XB_PRUEBA
    if (cnt > 4096) {      /* GUARDA (16-nov): con datos de ruta basura (streaming) salían millones de pasos y el hilo principal giraba aquí sin fin (bloqueo con piloto IA) */
        extern void boot_log(const char *, ...); static unsigned ng_;
        if (ng_++ < 20) boot_log("GUARDA 1A6410: %d pasos de tráfico (dist=%f dens=%f suma=%f lo=%u hi=%u e=%X): no se genera", cnt, (double)dist, (double)dens, (double)sum, lo, hi, e);
        return;
    }
#endif
    lo_f = (float)(int32_t)lo;
    hi_f = (float)(int32_t)hi;
    rs = U32(0x00649ED8, 0);

    for (n = 0; (int32_t)n < cnt; ) {
        float st;
        if (U8(0x00649F47, 0) == 0 && U8(0x00649F48, 0) == 0) {
            rs = rng_paso(rs);
            x = rng_ld(rs);
            x = x87_mul(x, x87_ld(F32(0x0054F82C, 0)));
            x = x87_mul(x, x87_ld(step));
            st = x87_f32(x);
        } else {
            st = step;
        }
        t = fn_0019E500(e, (float)(int32_t)n * st);
        rs = rng_paso(rs);
        vf = t + lo_f;
        x = rng_ld(rs);
        x = x87_mul(x, x87_ld(F32(0x0054F82C, 0)));
        x = x87_sub(x, x87_ld(F32(0x003B1A44, 0)));
        x = x87_add(x, x);
        x = x87_mul(x, x87_ld(vf));
        x = x87_mul(x, x87_ld(F32(0x003B1B10, 0)));
        x = x87_add(x, x87_ld(vf));
        if (x87_ld(lo_f) > x) vf = lo_f;
        else vf = x87_f32(x);
        if (vf > hi_f) vf = hi_f;
        cv.f = vf;

        if ((uint8_t)fn_001A69B0((uint32_t)x86_cvtt(vf), edi, ebx, a)) {
            k = (uint32_t)fn_001A6930(edi, ebx, sum);
            ecx = U32(edi, 0x40);
            if (U8(ecx, 0xC) & 2) {
                uint64_t u = fn_001A62E0(edi);
                v48 = (uint32_t)u;
                v4c = (uint32_t)(u >> 32);
                v28 = 0;
            } else {
                ent = fn_001A61D0(k);
                v48 = U32(ent, 0);
                v4c = U32(ent, 4);
                v28 = (uint8_t)fn_001A6330(ent);
            }
            if (k == 4) {
                ent = fn_001A61D0(0xB);
                v40 = U32(ent, 0);
                v44 = U32(ent, 4);
                v24 = (uint8_t)fn_001A6330(ent);
                kk = 0xB;
            } else {
                kk = 0;
            }
            sp2 = ((fn2ec0_t)fn_001A2EC0)(0x00613B90u, k, v48, v4c, kk, v40, v44, e, cv.u,
                                           U32(U32(edi, ebx * 4), 0),
                                           U32(U32(edi, ebx * 4 + 0x10), k * 4),
                                           (uint32_t)v28, (uint32_t)v24, 0);
            if (!sp2) return;
            ecx = U32(edi, ebx * 4 + 0x20);
            q = U32(sp2, 0x114) + 0x47;
            if (S32(ecx, 0x10) > 0) {
                uint8_t cl;
                int32_t dv;
                U8(q, 0) = U8(ebx + edi, 0x10C);
                cl = (uint8_t)(U8(ebx + edi, 0x10C) + 1);
                U8(ebx + edi, 0x10C) = cl;
                ecx = U32(edi, ebx * 4 + 0x20);
                dv = S32(ecx, 0x10);
                U8(ebx + edi, 0x10C) = (uint8_t)((int32_t)cl % dv);
                eax = U32(edi, ebx * 4 + 0x20);
                if (eax == 0) U8(q, 0) = 0xFF;
                eax = U32(edi, ebx * 4 + 0x20);
            } else {
                U8(q, 0) = 0xFF;
                eax = 0;
            }
            U32(U32(sp2, 0x114), 0x38) = eax;
            U32(U32(sp2, 0x114), 0) = U32(U32(edi, ebx * 4), 0);
            q = U32(sp2, 0x114);
            if (U32(q, 0x38) == 0 && U8(0x00649F47, 0) == 0 && U8(0x00649F48, 0) == 0) {
                x = x87_ld(fn_00048970(0x00649ED8));
                x = x87_sub(x, x87_ld(F32(0x003B1A44, 0)));
                x = x87_add(x, x);
                x = x87_mul(x, x87_ld(F32(q, 0)));
                x = x87_mul(x, x87_ld(F32(0x00384E20, 0)));
                x = x87_add(x, x87_ld(F32(q, 0)));
                F32(q, 0) = x87_f32(x);
            }
            if ((int32_t)c > 0) {
                float x0 = F32(sp2, 0xA0), z0 = F32(sp2, 0xA8);
                uint32_t ptr = b;
                int32_t m;
                for (m = 0; ; ) {
                    uint32_t bp = U32(ptr, 0);
                    float dx = F32(bp, 0) - x0, dz = F32(bp, 8) - z0;
                    float sq = ((dx * dx) + (0.0f * 0.0f)) + dz * dz;
                    float dd = sse_sqrt(sq);
                    if (F32(0x003A4DBC, 0) > dd) {
                        fn_001A7940(sp2);
                        break;
                    }
                    m++;
                    ptr += 0x10;
                    if (!(m < (int32_t)c)) break;
                }
            }
            rs = U32(0x00649ED8, 0);
        }
        n++;
    }
}
