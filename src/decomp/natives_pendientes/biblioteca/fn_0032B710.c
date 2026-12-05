// @difftest args=ecx:ptr ret=u32 campos=a0+0x10:ptr zonas=16 cases=3000 min=100 calls=fn_0032A968:ecx|fn_0032A0D5:s0,s1,s2:pop|fn_0032D0E3:ecx,s0,s1,s2,s3,s4,s5,s6:pop|fn_0032D083:s0,s1:pop
/* 0x0032B710 — prepara el búfer de reproducción de un flujo (this = ECX; su estado interno en [+0x10]): reinicia el estado (fn_0032A968),
 * toma el bloque en +0x84C del estado, rellena con fn_0032A0D5 y fn_0032D0E3 (tamaño n<<9) y comprueba con fn_0032D083; si falla pone
 * +0x18 = 0, +0x14 = 1 y +0x2C = código; si no +0x14 = 3. Devuelve el código de fn_0032D083. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032B710(uint32_t ecx)
{
    uint32_t edi = ecx, esi, ebx, blk, r, st;

    fn_0032A968(U32(edi, 0x10));
    esi = U32(edi, 0x10);
    blk = esi + 0x84Cu;
    U32(edi, 0x18) = blk;
    ebx = U32(esi, 0x10);
    fn_0032A0D5(U32(esi, 0x0C), 0, ebx - 1u);
    st = U32(esi, 0x8BC);
    fn_0032D0E3(st, U32(esi, 4), U32(esi, 0x0C), ebx << 9, 0, 0, U32(esi, 0x8B8), blk);
    r = fn_0032D083(blk, 0);
    if ((int32_t)r < 0) {
        U32(edi, 0x18) = 0;
        U32(edi, 0x14) = 1;
        U32(edi, 0x2C) = r;
    } else {
        U32(edi, 0x14) = 3;
    }
    return r;
}
