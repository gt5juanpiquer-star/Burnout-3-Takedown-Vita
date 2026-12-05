// @difftest args=ebx:ptr ret=u8 calls=fn_0019DB40:esi,edi globales=D_00739B64:ptr,D_00739F10:vobj campos=a0+0x40:idx5,a0+0xC:idx8,a0+0x24:idx64,a0+0x34:idx8,a0+0x54:idx16 virtuales=t2,t3 vtabla=2:t2,4:t3 minv=100 cases=3000 min=300
/* 0x0019CF50 — gemela de fn_0019D000 para la segunda cola de o (estado +0x40): 1 → entrada +0x54 de la
 * tabla de D_00739B64 (+0x58) en +0x14 y método 4 del lector D_00739F10 con (+4, 0, 0); estado 2.
 * 2 → hueco i = +0x24 mod +0xC en +0x34 y método 2 con el bloque +0x17C[i] y el tamaño +0xC;
 * estado 3. 3 → fn_0019DB40(bloque, (s16) +0x34 de D_00739B64), lo marca listo (2), estado 0 y
 * devuelve 1. Si no, 0. Convención: o en EBX; devuelve AL. */
/* NOMBRE: (sin nombre) — gemela de fn_0019D000 para la segunda cola de o (estado +0x40): 1 → entrada +0x54 de la * tabla de D_00739B64 (+0x58) en +0x14 y método 4 del lector D_00739F10 con (+4, 0, 0); estado 2. * 2 → hueco i = +0x24 mod +0xC en +0x34 y método 2 con */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m2)(uint32_t self, uint32_t a, uint32_t b);
typedef uint32_t (*m3)(uint32_t self, uint32_t a, uint32_t b, uint32_t c);

extern uint32_t D_00739B64, D_00739F10;

uint8_t fn_0019CF50(uint32_t o)
{
    XB_COV(857);
    XB_SIN_ENT("fn_0019CF50"); /* SINENT */
    uint32_t e, c;
    int32_t i;
    switch (U32(o, 0x40)) {
    case 1:
        e = U32(D_00739B64, 0x58) + (U32(o, 0x54) << 4);
        U32(o, 0x14) = e;
        c = D_00739F10;
        XFNV(m3, U32(U32(c, 0), 0x10))(c, U32(e, 4), 0, 0);
        U32(o, 0x40) = 2;
        return 0;
    case 2:
        i = S32(o, 0x24) % S32(o, 0xC);
        U32(o, 0x34) = (uint32_t)i;
        e = U32(U32(o, 0x14), 0xC);
        c = D_00739F10;
        XFNV(m2, U32(U32(c, 0), 8))(c, U32(o, 0x17C + i * 4), e);
        U32(o, 0x40) = 3;
        return 0;
    case 3:
        fn_0019DB40(U32(o, 0x17C + S32(o, 0x34) * 4), (uint32_t)(int32_t)S16(D_00739B64, 0x34));
        U32(U32(o, 0x17C + S32(o, 0x34) * 4), 0) = 2;
        U32(o, 0x40) = 0;
        return 1;
    }
    return 0;
}
