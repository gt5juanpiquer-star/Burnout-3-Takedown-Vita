// @difftest args=esi:vobj ret=void virtuales=t0,t2 vtabla=1:t0,3:t0,4:t2,5:t2 campos=a0+0xC44:idx1,a0+0x250:vtab,a0+0x2A0:vobj,a0+0x2A4:vobj,a0+0x2A8:vobj,a0+0x2AC:vobj,a0+0x2B0:vobj,a0+0x2B4:vobj,a0+0x2B8:vobj,a0+0x2BC:vobj,a0+0x2C0:vobj,a0+0x2C4:vobj,a0+0x2C8:vobj,a0+0x2CC:vobj,a0+0x2D0:vobj,a0+0x2D4:vobj,a0+0x2D8:vobj,a0+0x2DC:vobj,a0+0x2E0:vobj,a0+0x2E4:vobj,a0+0x2E8:vobj,a0+0x2EC:vobj,a0+0xC:ptr minv=100 zonas=12
/* 0x00167DE0 — apaga el gestor de audio o: detiene los canales activos (máscara de 64 bits
 * +0xC20/+0xC24, con __allshl; método 3 con 0 si está en marcha, +0xC44), detiene su mezclador
 * (+0x250, método 3), libera los 20 canales (+0x2A0 + 4i, método 1) y el mezclador (método 1),
 * borra +0xC44 y la máscara, busca en su tabla de bancos (+0xC, entradas de 16 bytes con clave de
 * 64 bits hasta una clave 0) el banco 0x828A38A1/0xBA38E6DC (desplazamiento +8 desde o) y, si cambia
 * el banco actual (+4), avisa al nuevo (método 4), le pasa el +0x20 de +0x10 y avisa al anterior
 * (método 5), como fn_00167720. Convención: o en ESI; métodos thiscall. */
/* NOMBRE: (sin nombre) — apaga el gestor de audio o: detiene los canales activos (máscara de 64 bits * +0xC20/+0xC24, con __allshl; método 3 con 0 si está en marcha, +0xC44), detiene su mezclador * (+0x250, método 3), libera los 20 canales (+0x2A0 + 4i, método 1) y */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);
typedef void (*m1)(uint32_t self, uint32_t a);
typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

void fn_00167DE0(uint32_t o)
{
    XB_COV(727);
    XB_SIN_ENT("fn_00167DE0"); /* SINENT */
    uint32_t i, c, lo, hi, e, b, n, ant;
    uint64_t m;
    for (i = 0; i < 0x14; i++) {
        m = (uint64_t)1 << i;
        lo = (uint32_t)m;
        hi = (uint32_t)(m >> 32);
        if (!((U32(o, 0xC20) & lo) | (U32(o, 0xC24) & hi))) continue;
        if (U8(o, 0xC44)) {
            c = U32(o, 0x2A0 + i * 4);
            XFNV(m1, U32(U32(c, 0), 0xC))(c, 0);
        }
        lo = U32(o, 0xC20) & ~lo;
        hi = U32(o, 0xC24) & ~hi;
        U32(o, 0xC20) = lo;
        U32(o, 0xC24) = hi;
    }
    b = o + 0x250;
    XFNV(m0, U32(U32(b, 0), 0xC))(b);
    for (i = 0; i < 0x14; i++) {
        c = U32(o, 0x2A0 + i * 4);
        XFNV(m0, U32(U32(c, 0), 4))(c);
    }
    XFNV(m0, U32(U32(b, 0), 4))(b);
    e = U32(o, 0xC);
    U8(o, 0xC44) = 0;
    U32(o, 0xC20) = 0;
    U32(o, 0xC24) = 0;
    n = 0;
    lo = U32(e, 0);
    hi = U32(e, 4);
    while (lo | hi) {
        if (lo == 0x828A38A1u && hi == 0xBA38E6DCu) {
            n = U32(e, 8) + o;
            break;
        }
        lo = U32(e, 0x10);
        hi = U32(e, 0x14);
        e += 0x10;
    }
    if (U32(o, 4) == n) return;
    XFNV(m2, U32(U32(o, 0), 0x10))(o, n, 0);
    e = U32(o, 0x10);
    ant = U32(o, 4);
    U32(o, 4) = n;
    if (e) {
        U32(o, 0x14) = U32(e, 0x20);
        if (n) U32(n, 0x10) = U32(e, 0x20);
    }
    XFNV(m2, U32(U32(o, 0), 0x14))(o, ant, 0);
}
