// @difftest args=eax:ptr,esi:ptr,s0:u8 ret=void calls=fn_001A4590:eax,ecx|fn_001A4540:eax,ecx|fn_00111A80:eax,ebx globales=D_005A3B09:u8 zonas=64 cases=3000
/* 0x001A3D10 — suelta el objetivo b del sistema o: lo quita con fn_001A4590 (modo D_005A3B09) o
 * fn_001A4540; si c y el objetivo no es de los fijos (bit 1 de +0x174) ni de tipo especial (bit 2 con
 * +0x173 ≠ 8), avisa con fn_00111A80(D_0064B6C0, b). Borra +0x10C y +0x110, quita su id (+0x177) del
 * mapa de bits de o (+0x362E0) y el bit 0 de +0x174. Convención: b en EAX, o en ESI, c en la pila
 * (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — unlinking / physical recursion (`FUN_001A75A0`/`FUN_001A3970`) are fully ported || traffic-manager slot is freed (`FUN_001A3970`) and **its lane cursor */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_005A3B09;

void fn_001A3D10(uint32_t b, uint32_t o, uint32_t c)
{
    XB_COV(912);
    if (b < 0x10000u || b >= 0x04000000u) { static unsigned nb_; extern void boot_log(const char *, ...); if (nb_++ < 6) boot_log("B1A3D10 b=%X o=%X c=%X", b, o, c); return; }
    XB_SIN_ENT("fn_001A3D10"); /* SINENT */
    uint8_t f, id;
    if (D_005A3B09) fn_001A4590(o, b);
    else fn_001A4540(o, b);
    f = U8(b, 0x174);
    if ((!(f & 4) || U8(b, 0x173) == 8) && !(f & 2) && (uint8_t)c) fn_00111A80(0x0064B6C0u, b);
    U32(b, 0x10C) = 0;
    U32(b, 0x110) = 0;
    id = U8(b, 0x177);
    U32(o, 0x362E0 + (id >> 5) * 4) &= ~(1u << (id & 31));
    U8(b, 0x174) &= 0xFE;
}
