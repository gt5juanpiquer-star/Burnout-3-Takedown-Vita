// @difftest args=edi:ptr ret=void campos=a0+0x8:k100,a0+0xC:idx3,a0+0x10:idx64,a0+0x16:idx3,a0+0x18:k200,a0+0x1C:idx3,a0+0x1E:idx3,a0+0x20:idx3,a0+0x22:idx3,a0+0x24:idx64,a0+0x28:idx64,a0+0x2C:idx64,a0+0x30:idx64,a0+0x34:idx3,a0+0x36:idx3,a0+0x38:k300,a0+0x3C:k400,a0+0x44:idx64,a0+0x48:idx64,a0+0x4C:k500,a0+0x50:k600,a0+0x54:idx4,a0+0x58:idx64,a0+0x5C:idx64,a0+0x10C:idx2,a0+0x111:idx3,a0+0x10C:k40,a0+0x134:k40,a0+0x139:idx3,a0+0x600:k700,a0+0x604:k740,a0+0x608:idx2,a0+0x362:u8,a0+0x3D2:u8,a0+0x442:u8,a0+0x4B2:u8 calls=fn_001C91E0:ecx|fn_0019B840:esi zonas=16 cases=2000 min=300
/* 0x0019B880 — reubica un recurso de pista r recién cargado: cada campo de desplazamiento no nulo
 * (+0x08, +0x10, +0x18, +0x24..+0x3C, +0x44..+0x5C) pasa a ser un puntero sumándole r, y lo mismo sus
 * tablas: entradas de 0x28 con sus listas de +0xC (relativas a la entrada), texturas de +0x18
 * (fn_001C91E0), los cuatro grupos de 8 bytes (fn_0019B840), las dos tablas de 0x70 con hasta tres
 * bloques de vértices cada una (+0x20 y, según +0x62, +0x34 y +0x48; el tamaño se enmascara a 28 bits
 * salvo en el tipo 0x20000) y la matriz de punteros +0x50 (+0x54 filas de +0x36).
 * Convención: r en EDI. */
/* NOMBRE: (sin nombre) — 0x70 bytes, relocated by `FUN_0019B4E0`: bbox MAX at +0x00, bbox MIN at +0x10, || index and nothing else: the loader `FUN_0019B4E0` gives it a base fix-up only */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void rel(uint32_t p, uint32_t o)
{
    if (U32(p, 0)) U32(p, 0) = U32(p, 0) + o;
}

static void bloque(uint32_t r, int32_t primero)
{
    uint32_t c = U32(r, 4) + r, t;
    if ((U32(r, 0) & 0x70000) != 0x20000) c &= 0x0FFFFFFFu;
    if (primero) {
        t = U32(r, 0x10) + r;
        U32(r, 4) = c;
        U32(r, 0x10) = t;
    } else {
        U32(r, 4) = c;
        U32(r, 0x10) = U32(r, 0x10) + r;
    }
}

void fn_0019B880(uint32_t o)
{
    XB_COV(845);
    XB_SIN_ENT("fn_0019B880"); /* SINENT */
    static const uint16_t tab[4][2] = { { 0x24, 0x1C }, { 0x2C, 0x20 }, { 0x30, 0x22 }, { 0x28, 0x1E } };
    int32_t i, j, n;
    uint32_t e, p, q;
    rel(o + 0x10, o);
    if (U32(o, 8)) {
        U32(o, 8) = U32(o, 8) + o;
        for (i = 0; i < S16(o, 0xC); i++) {
            e = U32(o, 8) + i * 0x28;
            if (!U32(e, 0xC)) continue;
            n = S8(e, 0x11);
            U32(e, 0xC) = U32(e, 0xC) + e;
            if (n <= 0) continue;
            for (j = 0; j < S8(e, 0x11); j++) {
                p = U32(e, 0xC) + j * 4;
                U32(p, 0) = U32(p, 0) + e;
            }
        }
    }
    if (U32(o, 0x18)) {
        U32(o, 0x18) = U32(o, 0x18) + o;
        for (i = 0; i < S16(o, 0x16); i++) {
            p = U32(o, 0x18) + i * 4;
            U32(p, 0) = U32(p, 0) + o;
            fn_001C91E0(U32(U32(o, 0x18) + i * 4, 0));
        }
    }
    for (j = 0; j < 4; j++) {
        if (!U32(o, tab[j][0])) continue;
        U32(o, tab[j][0]) = U32(o, tab[j][0]) + o;
        for (i = 0; i < S16(o, tab[j][1]); i++) fn_0019B840(U32(o, tab[j][0]) + i * 8);
    }
    for (j = 0; j < 2; j++) {
        uint32_t off = j ? 0x3C : 0x38, cnt = j ? 0x36 : 0x34;
        if (!U32(o, off)) continue;
        U32(o, off) = U32(o, off) + o;
        for (i = 0; i < S16(o, cnt); i++) {
            bloque(U32(o, off) + i * 0x70 + 0x20, 1);
            e = U32(o, off) + i * 0x70;
            if (U8(e, 0x62) & 1) bloque(e + 0x34, 0);
            e = U32(o, off) + i * 0x70;
            if (U8(e, 0x62) & 2) bloque(e + 0x48, 0);
        }
    }
    if (U32(o, 0x4C)) {
        U32(o, 0x4C) = U32(o, 0x4C) + o;
        for (i = 0; i < S16(o, 0x54); i++) rel(U32(o, 0x4C) + i * 4, o);
    }
    if (U32(o, 0x50)) {
        U32(o, 0x50) = U32(o, 0x50) + o;
        for (i = 0; i < S16(o, 0x54); i++) {
            p = U32(o, 0x50) + i * 4;
            if (!U32(p, 0)) continue;
            U32(p, 0) = U32(p, 0) + o;
            for (j = 0; j < S16(o, 0x36); j++) {
                q = U32(U32(o, 0x50) + i * 4, 0);
                if (U32(q, j * 4)) U32(q, j * 4) = U32(q, j * 4) + o;
            }
        }
    }
    rel(o + 0x44, o);
    rel(o + 0x48, o);
    rel(o + 0x58, o);
    rel(o + 0x5C, o);
}
