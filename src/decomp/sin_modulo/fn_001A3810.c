// @difftest args=eax:ptr,s0:ptr,s1:u32,s2:u32,s3:u32 ret=void campos=a0+4:idx4,a1+0x3639C:ptr,a1+0x363BC:idx2,a1+0x363B9:idx2 calls=fn_0019E950:s0,s1,s2,s3:pop:ptr|fn_0019E9E0:s0,s1,s2,s3:pop:ptr|fn_001A6410:eax,edx,ebx,edi,s0,s1,s2,s3:pop|fn_001A0A90:s0:pop|fn_001A09A0:eax|fn_001A7940:ecx|fn_001A3D10:eax,esi,s0:pop mascara=fn_0019E950.2:0,fn_0019E950.3:0,fn_0019E9E0.2:0,fn_0019E9E0.3:0 globales=D_00649EFC:ptr,D_0060EFDC:ptr*76,D_00649F47:u8 zonas=64 cases=6000 min=300
/* 0x001A3810 — marca o desmarca en el mapa de bits D_00499140 (2 bits por casilla: (pos & 3)*2 + c)
 * el rango [base+lo, base+hi] de una ruta (D_0060EFDC + e[4]·0x4C; lo/hi = los dos s16 de e
 * ordenados; base = u16 en +4 de la ruta). Se marca (modo A) según e[5] y el byte +0x363BC de m
 * (0: si m+0x363BC != 0; 1/2: si == 0); si no, se desmarca (modo B).
 * Modo A: recorre las rutas con fn_0019E950/fn_0019E9E0 llamando a fn_001A6410 por cada tramo.
 * Modo B: recorre las casillas de la tabla de m (+0x3639C), toma cada objetivo (+0x2A4D0, 0x50 bytes)
 * y, si no está marcado, suelta su partícula (fn_001A0A90, fn_001A09A0), lo reinicializa, lo pone a
 * la cabeza de D_00649EFC, quita su bit de D_00649E90, apaga su hijo (fn_001A7940) y lo saca del
 * sistema D_00613B90 (fn_001A3D10).
 * Convención: e en EAX; m, a, b, c en la pila (ret 0x10). En modo A los locales idx1 (ocupa el
 * hueco de m), idx2 y val van por dirección a fn_0019E950/fn_0019E9E0. */
/* NOMBRE: (sin nombre) — `FUN_001A3470` writes each selected six-byte request's row span into the || The brake horizon / trigger distance `S+0x14` is recovered [C]: `FUN_001A3470` @0x001A37E1..0x001A37F8 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static inline uint8_t bitmask_8(uint32_t rem, uint32_t c)
{
    uint8_t cl = (uint8_t)((uint8_t)(rem * 2) + (uint8_t)c);
    return (uint8_t)(1u << (cl & 31));
}

void fn_001A3810(uint32_t e, uint32_t m, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(910);
    XB_SIN_ENT("fn_001A3810"); /* SINENT */
    int16_t x = S16(e, 0), y = S16(e, 2);
    int32_t lo, hi;
    uint32_t r = 0x0060EFDCu + (uint32_t)U8(e, 4) * 0x4C;
    uint32_t k, base, dx, di, useA;

    if (x > y) { lo = y; hi = x; } else { lo = x; hi = y; }
    k = U8(e, 5);
    base = U16(r, 4);
    dx = base + (uint32_t)lo;
    di = base + (uint32_t)hi;

    if (k == 0) useA = U8(m, 0x363BC) != 0;
    else if (k == 1 || k == 2) useA = U8(m, 0x363BC) == 0;
    else useA = 0;

    if (useA) {
        uint32_t sp = xb_pila_sp, l = xb_local(12);
        uint32_t r1, r2, ed, ea, tabla;
        int32_t esi, ecx, e1;
        if ((uint16_t)dx <= (uint16_t)di) {
            do {
                uint32_t t = (uint16_t)((uint16_t)dx >> 2);
                U8(0x00499140, t) = U8(0x00499140, t) | bitmask_8(dx & 3, c);
                dx++;
            } while ((uint16_t)dx <= (uint16_t)di);
        }
        U32(l, 0) = m;
        U32(l, 4) = (uint32_t)lo;
        r1 = fn_0019E950(r, (uint32_t)lo, l, l + 8);
        r2 = fn_0019E9E0(r, (uint32_t)lo, l + 4, l + 8);
        ed = r1;
        ea = (uint32_t)lo;
        e1 = (int32_t)U32(U32(U32(r1, 0x40), 4), U32(l, 0) * 4);
        if (e1 > hi) { xb_local_fin(sp); return; }
        {   uint32_t p_r2 = 0xFFFFFFFFu, p_idx = 0xFFFFFFFFu; int32_t p_esi = -0x7FFFFFFF; unsigned vueltas_ = 0;      /* GUARDA (17-nov), ver abajo */
        for (;;) {
            esi = hi;
            if (r2) {
                ecx = (int32_t)U32(U32(U32(r2, 0x40), 4), U32(l, 4) * 4);
                if (!(ecx > esi)) esi = ecx;
            }
            fn_001A6410(ea, (uint32_t)esi, U32(l, 0), ed, c, a, b, 1);
            { extern void boot_log(const char *, ...); static unsigned nv_, nd_; if (++nv_ % 100000u == 0 && nd_++ < 6) boot_log("DIAG1A3810 vuelta %u esi=%d hi=%d r2=%X ea=%X idx=%X", nv_, esi, hi, r2, ea, U32(l, 4)); } /*DIAG*/
            if (esi >= hi) break;
            {   /* GUARDA (17-nov): cuelgue en carrera — con rutas de tráfico corruptas fn_0019E9E0 devolvía siempre la misma ruta/índice y el bucle
                 * daba millones de vueltas sin avanzar (hilo principal atrapado, GPU esperando). Sin avance o con más de 10000 vueltas, se sale. */
                if ((r2 == p_r2 && U32(l, 4) == p_idx && esi == p_esi) || ++vueltas_ > 10000u) {
                    extern void boot_log(const char *, ...); static unsigned ng_;
                    if (ng_++ < 20) boot_log("GUARDA 1A3810: recorrido de rutas sin avance (r2=%X idx=%X esi=%d hi=%d vueltas=%u ruta=%X): se sale", r2, U32(l, 4), esi, hi, vueltas_, r);
                    break;
                }
                p_r2 = r2; p_idx = U32(l, 4); p_esi = esi;
            }
            {
                uint32_t idx2 = U32(l, 4);
                uint32_t lim;
                U32(l, 0) = idx2;
                tabla = U32(U32(r2, 0x40), 4);
                lim = U32(tabla, idx2 * 4);
                ed = r2;
                r2 = fn_0019E9E0(r, lim, l + 4, l + 8);
                if ((int32_t)U32(U32(U32(ed, 0x40), 4), idx2 * 4) > hi) break;
                ea = (uint32_t)esi;
            }
        }
        }
        xb_local_fin(sp);
        return;
    }

    /* modo B */
    if ((uint16_t)dx <= (uint16_t)di) {
        do {
            uint32_t t = (uint16_t)((uint16_t)dx >> 2);
            U8(0x00499140, t) = U8(0x00499140, t) & (uint8_t)~bitmask_8(dx & 3, c);
            dx++;
        } while ((uint16_t)dx <= (uint16_t)di);
    }
    {
        int32_t cur = lo;
        if (cur > hi) return;
        for (;;) {
            uint32_t bs = U16(r, 4);
            uint32_t sysv = U32(m, 0x3639C);
            uint8_t al = U8(bs + sysv + (uint32_t)cur, 0);
            float f0, f1;
            uint32_t off, ent, s, o;
            uint8_t fl;
            uint32_t skip = 0;
            if (al == 0xFF) break;
            f0 = (float)hi;
            off = (uint32_t)al * 0x50;
            f1 = F32(m, off + 0x2A500);
            ent = m + off + 0x2A4D0;
            if (f1 > f0) break;
            if (U8(ent, 0x4A) == 0xFF) break;   /* hueco liberado: el id 0xFF no es un objeto (el original no llega aquí) */
            s = (uint32_t)U8(ent, 0x4A) * 0x180;
            fl = U8(m, s + 0x12944);
            { extern void boot_log(const char *, ...); static unsigned nd_; /* DIAG */
              if (nd_++ < 40) boot_log("DIAG1A3810B cur=%d hi=%d lo=%d al=%02X ent=%X f1=%f id4A=%02X o=%X o10C=%X o114=%X fl=%02X c=%u", (int)cur, (int)hi, (int)lo, al, ent, f1, U8(ent, 0x4A), o, U32(o, 0x10C), U32(o, 0x114), fl, c); }
            o = m + s + 0x127D0;
            cur = x86_cvtt(f1);
            if (fl & 4) {
                if (U8(o, 0x173) != 8) break;
            }
            if (U32(o, 0x10C) != 0) break;
            if (U8(m, 0x363B9) != 0) {
                uint32_t w = (uint16_t)(bs + (uint32_t)cur);
                uint8_t tv = U8(0x00499140, w >> 2);
                uint8_t mk = bitmask_8(w & 3, c == 0);
                if (tv & mk) skip = 1;
            }
            if (skip) {
                cur = (int32_t)((uint32_t)cur + 1);
            } else {
                uint32_t p, n;
                U8(o, 0x17A) = U8(o, 0x17A) | 1;
                p = U32(o, 0x114);
                if (p) {
                    uint32_t h, q, bit;
                    fn_001A0A90(p);
                    fn_001A09A0(U32(o, 0x114));
                    p = U32(o, 0x114);
                    U8(p, 0x4B) = U8(p, 0x4B) & 0xE2;
                    U16(p, 0x3C) = 0xFFFF;
                    U16(p, 0x3E) = 0xFFFF;
                    U8(p, 0x44) = 0xFF;
                    U8(p, 0x46) = 0;
                    U32(p, 0x38) = 0;
                    U8(p, 0x47) = 0xFF;
                    U8(p, 0x41) = 0xFF;
                    U8(p, 0x45) = 0xFF;
                    F32(p, 0x2C) = 0.0f;
                    F32(p, 0) = 0.0f;
                    F32(p, 4) = 0.0f;
                    F32(p, 0x30) = 0.0f;
                    F32(p, 0x34) = 0.0f;
                    F32(p, 0x20) = 0.0f;
                    F32(p, 0x1C) = 0.0f;
                    F32(p, 8) = F32(0x003B1A54, 0);
                    F32(p, 0xC) = F32(0x003B1AA4, 0);
                    U8(p, 0x4A) = 0xFF;
                    F32(p, 0x28) = 0.0f;
                    F32(p, 0x10) = F32(0x003B1A80, 0);
                    F32(p, 0x14) = F32(0x003B1A54, 0);
                    U8(p, 0x4D) = 0;
                    F32(p, 0x18) = 0.0f;
                    U8(p, 0x40) = 0xFF;
                    F32(p, 0x24) = 0.0f;
                    U8(p, 0x4C) = 0;
                    U8(p, 0x48) = 0;
                    U8(p, 0x42) = 0xFF;
                    U8(p, 0x43) = 0xFF;
                    h = U32(0x00649EFC, 0);
                    U8(p, 0x44) = U8(h, 0x49);
                    U32(0x00649EFC, 0) = p;
                    q = U8(p, 0x49);
                    n = q >> 5;
                    bit = 1u << (q & 31);
                    U32(0x00649E90, n * 4) = U32(0x00649E90, n * 4) & ~bit;
                    U8(p, 0x4B) = U8(p, 0x4B) & 0xF7;
                    U32(o, 0x114) = 0;
                }
                if (U32(o, 0x118)) {
                    U32(o, 0x118) = 0;
                    F32(o, 0x11C) = F32(0x003B1A80, 0);
                }
                {
                    uint8_t g = U8(0x00649F47, 0);
                    uint32_t ch = U32(o, 0x110);
                    int llama;
                    if (g) llama = (ch != 0);
                    else llama = (ch != 0) && !(U8(o, 0x174) & 2);
                    if (llama) fn_001A7940(ch);
                }
                fn_001A3D10(o, 0x00613B90, 1);
                U8(o, 0x174) = 0;
            }
            if (!(cur <= hi)) break;
        }
    }
}
