// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:ptr ret=u32 campos=a0+0x8C0:u32,a0+0x1C:u32 zonas=16 cases=3000 min=200 calls=fn_0032BE55:ecx,s0,s1,s2:pop|fn_0032A145:ecx|fn_0032A12F:s0|fn_0032CFD3:ecx,s0,s1:pop:ptr|fn_0032CF89:s0,s1:pop:ptr
/* 0x0032BF81 — inicializa un objeto de flujo (this = ECX) con s0 (+0), s1 (+0x20), s2 (+0x8B8) y el gestor s3 (+0x8BC): marca +4 = −1, llama a
 * fn_0032BE55 sobre +0x880, reinicia +0x844 y fn_0032A145, calcula el número de bloques (fn_0032A12F de +0x1C), reserva n<<9 bytes con
 * fn_0032CFD3(s3) o fn_0032CF89 según +0x8C0 y los guarda en +0xC/+0x14 (+0x10 = n). Devuelve 0 o 0x8007000E si no hay memoria. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032BF81(uint32_t ecx, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    uint32_t esi = ecx, res = 0, ebx, eax;

    U32(esi, 4) = 0xFFFFFFFFu;
    U32(esi, 0) = s0;
    U32(esi, 0x20) = s1;
    U32(esi, 0x8B8) = s2;
    U32(esi, 0x8BC) = s3;
    fn_0032BE55(esi + 0x880u, esi, s2, s3);
    U32(esi, 0x844) = 0;
    fn_0032A145(esi);
    ebx = fn_0032A12F(U32(esi, 0x1C));
    eax = ebx << 9;
    if (U32(esi, 0x8C0) != 0) {
        eax = fn_0032CFD3(s3, eax, 0x13);
    } else {
        eax = fn_0032CF89(eax, 0x13);
    }
    U32(esi, 0x0C) = eax;
    if (eax == 0) {
        res = 0x8007000Eu;
    } else {
        U32(esi, 0x10) = ebx;
        U32(esi, 0x14) = eax;
    }
    return res;
}
