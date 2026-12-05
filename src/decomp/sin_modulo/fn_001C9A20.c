// @difftest args=ecx:u32,ebx:ptr,esi:ptr,edi:ptr,s0:u32 ret=u8 campos=a2+0x3A4:idx300,a1+0x2C:idx4 zonas=8 cases=6000 min=300 calls=fn_001F70D0:s0,s1,s2,s3,s4,s5,s6,s7|fn_001F7450:s0|fn_001C9C00:s0:pop|fn_001F6C20:s0
/* 0x001C9A20 — máquina de estados de carga de un fichero (objeto en ESI, estado en +0x3A4): con estado 1 guarda s0 en +0x3A0 y ECX en +0x39C si
 * estaba vacío; con 1 y 2 lanza la lectura (fn_001F70D0) y copia el nombre de EDI a +0x370, pasando a 2 o 0x10 según EBX+0x2C; con 0x10
 * lee una tecla (fn_001F7450): salvo 0x30 y 0x50 guarda [EBX] en +0x398, llama a fn_001C9C00 y fn_001F6C20 y devuelve 1; con 0x100
 * devuelve 1. Convención: ecx, ebx=petición, esi=objeto, edi=nombre y s0 (ret 4); devuelve AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C9A20(uint32_t ecx, uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t s0)
{
    int32_t st = (int32_t)U32(esi, 0x3A4);
    uint32_t eax, edx, p;

    if (st > 0x10) {
        return st == 0x100 ? 1 : 0;
    }
    if (st == 0x10) {
        eax = fn_001F7450(ebx) - 0x30u;
        if (eax == 0 || eax == 0x20u || eax == 0x40u) return 0;
        if (eax == 0xD0u) U32(esi, 0x3A4) = 0x100;
        U32(esi, 0x398) = U32(ebx, 0);
        fn_001C9C00(esi);
        fn_001F6C20(ebx);
        return 1;
    }
    if (st == 1) {
        U32(esi, 0x3A0) = s0;
        eax = U32(esi, 0x39C);
        U8(esi, 0x3AB) = 0;
        if (eax == 0) U32(esi, 0x39C) = ecx;
    } else if (st != 2) {
        return 0;
    }

    edx = U32(esi, 0x3A0);
    eax = U32(esi, 0x39C);
    fn_001F70D0(edi, eax, edx, 0, 0, 0, 0x20000, ebx);
    p = 0;
    do {
        U8(esi + 0x370, p) = U8(edi, p);
    } while (U8(edi, p++) != 0);
    eax = U32(ebx, 0x2C);
    if (eax == 2) {
        U32(esi, 0x3A4) = eax;
        return 0;
    }
    if (eax == 1) return 0;
    U32(esi, 0x3A4) = 0x10;
    return 0;
}
