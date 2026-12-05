// @difftest ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5 globales=D_003C0F7C:u32,D_003C0F78:u32,D_003C0F84:u32,D_003C0F80:u32,D_003C0F8C:u32,D_003C0F88:u32,D_003C0F94:u32,D_003C0F90:u32
/* 0x001E3F00 — crea cuatro pools con fn_001E1390(tamaño_elem, n_a, 4, n_b, destino, 0x40411) a partir de las
 * constantes en 0x3C0F78..0x3C0F94 (destinos 0x41B154, 0x41B130, 0x41B0E8, 0x41B10C). Devuelve 1. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E3F00(void)
{
    fn_001E1390(0x10, U32(0x003C0F78, 0), 4, U32(0x003C0F7C, 0), 0x0041B154u, 0x40411u);
    fn_001E1390(0x10, U32(0x003C0F80, 0), 4, U32(0x003C0F84, 0), 0x0041B130u, 0x40411u);
    fn_001E1390(0x0C, U32(0x003C0F88, 0), 4, U32(0x003C0F8C, 0), 0x0041B0E8u, 0x40411u);
    fn_001E1390(0x10, U32(0x003C0F90, 0), 4, U32(0x003C0F94, 0), 0x0041B10Cu, 0x40411u);
    return 1;
}
