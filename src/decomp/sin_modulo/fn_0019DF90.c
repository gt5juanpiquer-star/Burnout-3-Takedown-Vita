// @difftest args=ecx:ptr,eax:ptr ret=u8 calls=fn_0019E000:eax:u8 globales=D_0060EFDC:ptr*76 campos=a0+0x10C:=a0,a0+0x5E:idx4,a0+0x114:=a0,a0+0x41:idx4 cases=3000 min=150
/* 0x0019DF90 — prepara el recorrido d del objeto s: ruta (byte +0x2E) = la del objeto de +0x10C
 * (+0x5E) o, si no hay, la del de +0x114 (+0x41); byte +0x2F = s+0x177; +0xC = s+0x120. Con la ruta
 * (registro de 0x4C en D_0060EFDC; 0xFF = ninguna) toma +0x28 = +0xC de su primer puntero y deja la
 * parada actual (+0x2C, s16) en −1; sigue (salto) en fn_0019E000(d) y devuelve su AL.
 * Convención: s en ECX, d en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — prepara el recorrido d del objeto s: ruta (byte +0x2E) = la del objeto de +0x10C * (+0x5E) o, si no hay, la del de +0x114 (+0x41); byte +0x2F = s+0x177; +0xC = s+0x120. Con la ruta * (registro de 0x4C en D_0060EFDC; 0xFF = ninguna) toma +0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019DF90(uint32_t s, uint32_t d)
{
    XB_COV(872);
    XB_SIN_ENT("fn_0019DF90"); /* SINENT */
    uint32_t q = U32(s, 0x10C), e;
    uint8_t r;
    U8(d, 0x2E) = q ? U8(q, 0x5E) : U8(U32(s, 0x114), 0x41);
    U8(d, 0x2F) = U8(s, 0x177);
    U32(d, 0xC) = U32(s, 0x120);
    r = U8(d, 0x2E);
    e = r == 0xFF ? 0 : r * 0x4Cu + 0x0060EFDCu;
    U32(d, 0x28) = U32(U32(e, 0), 0xC);
    U16(d, 0x2C) = 0xFFFF;
    return fn_0019E000(d);
}
