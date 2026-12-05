// @difftest args=esi:ptr ret=u8 calls=fn_001B6BE0:eax,ecx campos=a0+0x524:vobj virtuales=t0 minv=20 cases=2000
/* 0x001B6E30 — reinicia la red o: libera el objeto de +0x524 (método 7 de su vtable) si lo hay,
 * pone a 0 +0x524, +0x528, +0x58C y +0x584, copia D_003B1A80 en +0x580, inicializa sus 8 canales
 * (0x90 bytes cada uno) sin dueño (fn_001B6BE0 con −1), deja +0x588 = 2 y devuelve 1.
 * Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — reinicia la red o: libera el objeto de +0x524 (método 7 de su vtable) si lo hay, * pone a 0 +0x524, +0x528, +0x58C y +0x584, copia D_003B1A80 en +0x580, inicializa sus 8 canales * (0x90 bytes cada uno) sin dueño (fn_001B6BE0 con −1), deja + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);

extern uint32_t D_003B1A80;

uint8_t fn_001B6E30(uint32_t o)
{
    XB_COV(1029);
    XB_SIN_ENT("fn_001B6E30"); /* SINENT */
    uint32_t x = U32(o, 0x524), c;
    int32_t i;
    if (x) XFNV(m0, U32(U32(x, 0), 0x1C))(x);
    U32(o, 0x524) = 0;
    U32(o, 0x528) = 0;
    U32(o, 0x580) = D_003B1A80;
    U32(o, 0x58C) = 0;
    for (i = 0, c = o; i < 8; i++, c += 0x90) fn_001B6BE0(c, 0xFFFFFFFFu);
    U32(o, 0x584) = 0;
    U32(o, 0x588) = 2;
    return 1;
}
