// @difftest args=eax:ptr,s0:u8 ret=u8 campos=a0+0x30A84:idxp4,a0+0x92BC:idx4 globales=D_004A2144:u32 calls=fn_001B6280:eax:ret4|fn_00215D60::|fn_000FE810:eax|fn_000FDEC0:edi cases=1500 min=150 finitos=1
/* 0x000FC9D0 — arranque de la sesión en red (objeto en EAX/EDI, estado en +0x30A84): 1: si a ≠ 0 consulta
 * fn_001B6280 (1 → devuelve 0, 2 → sigue al estado 2 y marca +0x92E8, otro valor → estado 1 y devuelve 1) y si
 * a = 0 pasa al 3; 2: lee el reloj de D_004A2144 (0xFFFF → 0), llama a fn_00215D60 y guarda el valor en +0x92B8,
 * y según +0x92BC devuelve 0 (1), pasa al 3 (3, devuelve 1) o sigue; en el resto reinicia (estado 4,
 * +0x30E08 = 9 para el 3) y cierra con fn_000FE810, fn_000FDEC0, estado 0x17 y devuelve 1.
 * Convención: objeto en EAX; a en la pila (ret 4); AL. */
/* NOMBRE: (sin nombre) — arranque de la sesión en red (objeto en EAX/EDI, estado en +0x30A84): 1: si a ≠ 0 consulta * fn_001B6280 (1 → devuelve 0, 2 → sigue al estado 2 y marca +0x92E8, otro valor → estado 1 y devuelve 1) y si * a = 0 pasa al 3; 2: lee el reloj de  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_000FC9D0(uint32_t eax, uint32_t a)
{
    XB_COV(290);
    XB_SIN_ENT("fn_000FC9D0"); /* SINENT */
    uint32_t edi = eax, st = U32(edi, 0x30A84), k, esi;
    int estado2 = 0, fin = 0;

    if (st == 1) {
        if ((a & 0xFF) == 0) {
            U32(edi, 0x30A84) = 3;
            return 0;
        }
        U8(edi, 0x30DC9) = 1;
        eax = fn_001B6280(edi + 0x92A8);
        if (eax == 1)
            return 0;
        if (eax != 2) {
            U8(edi, 0x30DC9) = 0;
            U32(edi, 0x30A84) = 1;
            return 1;
        }
        U8(edi, 0x92E8) = 1;
        U32(edi, 0x30A84) = eax;
        estado2 = 1;
    } else if (st == 2) {
        estado2 = 1;
    } else if (st == 3) {
        U32(edi, 0x30E08) = 9;
        U32(edi, 0x30A84) = 4;
    }
    if (estado2) {
        esi = U32(0x004A2144u, 0) & 0xFFFF;
        if (esi == 0xFFFF)
            esi = 0;
        fn_00215D60();
        U32(edi, 0x92B8) = esi;
        eax = U32(edi, 0x92BC);
        if (eax == 1)
            return 0;
        U8(edi, 0x30DC9) = 0;
        if (eax == 3) {
            U32(edi, 0x30A84) = eax;
            return 1;
        }
        U32(edi, 0x30E08) = 9;
        U32(edi, 0x30A84) = 4;
    }
    (void)fin;
    F32(edi, 0x30D98) = 0.0f;
    fn_000FE810(edi);
    U8(edi, 0x9A56) = 0;
    U8(edi + 0x9970, 0xA0) = 0;
    for (k = 0; k < 10; k++)
        U8(edi + 0x9970, k * 0x10) = 0;
    fn_000FDEC0(edi);
    U8(edi, 0x30DD8) = 0;
    U32(edi, 0x30A80) = 0;
    U32(edi, 0x30DC0) = 0xFFFFFFFFu;
    U32(edi, 0x30A84) = 0x17;
    return 1;
}
