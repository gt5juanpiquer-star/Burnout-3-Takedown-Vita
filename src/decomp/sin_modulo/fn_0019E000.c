// @difftest args=eax:ptr ret=u8 calls=fn_0019E190:esi:u8 globales=D_0060EFDC:ptr*76,D_00626360:ptr*192 campos=a0+0x2C:u16,a0+0x2E:idxm4,a0+0x2F:idx2 insn=200000 cases=4000 min=300
/* 0x0019E000 — busca el tramo de la ruta (byte +0x2E; registro de 0x4C en D_0060EFDC; 0xFF = ninguna)
 * por el que va el recorrido o. Con parada actual (+0x2C, s16, >= 0): prueba el tramo actual
 * (fn_0019E190) y, si no vale y quedan paradas, avanza una (los nodos +0x24/+0x26 pasan a +0x20/+0x22
 * y los nuevos salen de la tabla de la ruta, 4 bytes por parada) y lo prueba otra vez. Sin parada: toma
 * el objeto que sigue (byte +0x2F: D_00626360 + id·0x180) y su posición en la ruta (si va en coche,
 * +0x10C: parada +0x5C, ruta +0x5E; si no, +0x114: (int)+0x30, ruta +0x41), copia su +0x80 en +0x10 y
 * busca hacia atrás, hasta 10 paradas, un tramo que acepte fn_0019E190; si lo hay, apunta su ruta
 * (+0x47 del registro) en +0x2E y la parada en +0x2C. Devuelve 1 si hay tramo; si no, parada −1 y 0.
 * Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — busca el tramo de la ruta (byte +0x2E; registro de 0x4C en D_0060EFDC; 0xFF = ninguna) * por el que va el recorrido o. Con parada actual (+0x2C, s16, >= 0): prueba el tramo actual * (fn_0019E190) y, si no vale y quedan paradas, avanza una ( */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019E000(uint32_t o)
{
    XB_COV(873);
    XB_SIN_ENT("fn_0019E000"); /* SINENT */
    uint8_t r = U8(o, 0x2E), q;
    uint32_t e, a, w, c, rt;
    int32_t b, lim;
    int16_t j;
    if (r == 0xFF) return 0;
    e = r * 0x4Cu + 0x0060EFDCu;
    if (S16(o, 0x2C) >= 0) {
        if (fn_0019E190(o)) return 1;
        j = S16(o, 0x2C);
        if ((int32_t)j >= S32(U32(e, 0), 0x10) - 2) {
            U16(o, 0x2C) = 0xFFFF;
            return 0;
        }
        j = (int16_t)(j + 1);
        U16(o, 0x2C) = (uint16_t)j;
        U16(o, 0x20) = U16(o, 0x24);
        U16(o, 0x22) = U16(o, 0x26);
        U16(o, 0x24) = U16(U32(U32(e, 0), 0), (uint32_t)(int32_t)j * 4 + 4);
        U16(o, 0x26) = U16(U32(U32(e, 0), 0), (uint32_t)(int32_t)j * 4 + 6);
        if (fn_0019E190(o)) return 1;
        U16(o, 0x2C) = 0xFFFF;
        return 0;
    }
    q = U8(o, 0x2F);
    a = q == 0xFF ? 0 : q * 0x180u + 0x00626360u;
    w = U32(a, 0x10C);
    if (w) {
        b = S16(w, 0x5C);
        rt = U8(w, 0x5E) == 0xFF ? 0 : U8(w, 0x5E) * 0x4Cu + 0x0060EFDCu;
    } else {
        c = U32(a, 0x114);
        b = x86_cvtt(F32(c, 0x30));
        rt = U8(c, 0x41) == 0xFF ? 0 : U8(U32(a, 0x114), 0x41) * 0x4Cu + 0x0060EFDCu;
    }
    for (c = 0; c < 16; c += 4) U32(o, 0x10 + c) = U32(a, 0x80 + c);
    lim = (int32_t)((uint32_t)b - 10);
    U16(o, 0x20) = U16(U32(U32(rt, 0), 0), (uint32_t)b * 4 + 4);
    U16(o, 0x22) = U16(U32(U32(rt, 0), 0), (uint32_t)b * 4 + 6);
    if (b < 0) {
        U16(o, 0x2C) = 0xFFFF;
        return 0;
    }
    do {
        if (b < lim) {
            U16(o, 0x2C) = 0xFFFF;
            return 0;
        }
        U16(o, 0x24) = U16(o, 0x20);
        U16(o, 0x26) = U16(o, 0x22);
        U16(o, 0x20) = U16(U32(U32(rt, 0), 0), (uint32_t)b * 4);
        U16(o, 0x22) = U16(U32(U32(rt, 0), 0), (uint32_t)b * 4 + 2);
        if (fn_0019E190(o)) {
            U8(o, 0x2E) = U8(rt, 0x47);
            U16(o, 0x2C) = (uint16_t)b;
            return 1;
        }
        b--;
    } while (b >= 0);
    U16(o, 0x2C) = 0xFFFF;
    return 0;
}
