// @difftest args=al:u8,esi:ptr ret=u8 calls=fn_001CA1A0:eax,ebx|fn_0013FD00|fn_001CA040:s0,s1,s2,s3:pop globales=D_003EC634:u32
/* 0x00140450 — reinicia el reproductor de narración o en el modo a (+0 = a): borra su estado
 * (bytes +1, +0x69..+0x6C; +4, +8, +0xC, +0x14, +0x64; float +0x1C), +0x60 = 999, +0x74 = 2, byte
 * +0x13 = 1. Necesita un solo fichero abierto en el almacén D_0040BBC4: con a, el de voces (+0x78,
 * nombre de fn_0013FD00, 0x1000 bytes); sin a, el de música (+0x7C, D_003EC634, 0x2000 bytes). Si
 * está abierto el otro, lo cierra (fn_001CA1A0) y devuelve 0; si el suyo no se puede abrir, 0. Si
 * no, borra +0x50, +0x54 y los bytes +0x10..+0x12, +0x70 = −1 y devuelve 1.
 * Convención: a en AL, o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — | `FUN_00140110` | frontend UI sounds | `sound\fe.awd` | string xref | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040BBC4[];
extern uint32_t D_003EC634;

uint8_t fn_00140450(uint8_t a, uint32_t o)
{
    XB_COV(528);
    XB_SIN_ENT("fn_00140450"); /* SINENT */
    uint32_t f;
    U8(o, 0) = a;
    U8(o, 0x69) = 0;
    U8(o, 0x6A) = 0;
    U8(o, 0x6C) = 0;
    U8(o, 0x6B) = 0;
    U32(o, 0x60) = 0x3E7;
    U32(o, 0x64) = 0;
    U32(o, 0x14) = 0;
    U32(o, 0x74) = 2;
    U8(o, 1) = 0;
    F32(o, 0x1C) = 0.0f;
    U32(o, 4) = 0;
    U32(o, 8) = 0;
    U32(o, 0xC) = 0;
    U8(o, 0x13) = 1;
    if (a) {
        if (U32(o, 0x7C)) {
            fn_001CA1A0(U32(o, 0x7C), XA(D_0040BBC4));
            U32(o, 0x7C) = 0;
            return 0;
        }
        if (!U32(o, 0x78)) {
            f = fn_001CA040(XA(D_0040BBC4), fn_0013FD00(), 1, 0x1000);
            U32(o, 0x78) = f;
            if (!f) return 0;
        }
    } else {
        if (U32(o, 0x78)) {
            fn_001CA1A0(U32(o, 0x78), XA(D_0040BBC4));
            U32(o, 0x78) = 0;
            return 0;
        }
        if (!U32(o, 0x7C)) {
            f = fn_001CA040(XA(D_0040BBC4), D_003EC634, 0, 0x2000);
            U32(o, 0x7C) = f;
            { extern void boot_log(const char *, ...); static uint32_t u = 0xFFFFFFFFu; if (f != u) { u = f; boot_log("F140450 abre musica -> %X", f); } }
            if (!f) return 0;
        }
    }
    U32(o, 0x50) = 0;
    U32(o, 0x54) = 0;
    U8(o, 0x10) = 0;
    U8(o, 0x11) = 0;
    U8(o, 0x12) = 0;
    U32(o, 0x70) = 0xFFFFFFFFu;
    return 1;
}
