// @difftest args=ecx:ptr ret=void mascara=fn_0020A3A0.1:0 calls=fn_001F5D50:s0,s1|fn_001F5C40:|fn_0020B780:|fn_001D04B2::u8|fn_0020A3A0:s0,s1,s2,s3,s4:lee1.152
/* 0x0014A820 — inicializa un subsistema/controlador: llama a fn_001F5D50(0, 1) y
 * guarda el resultado en D_003C1428; llama a fn_001F5C40 y fn_0020B780; consulta
 * el modo/región con fn_001D04B2; prepara en la pila una estructura de configuración
 * de 152 bytes (0x98) con constantes y una tabla de mapeo fija, ajustando +0x18 según
 * el modo (+4 a 1 si es modo 2); llama a fn_0020A3A0(0, l, 2, 0, 0) y guarda en el
 * objeto la bandera activa (+0x2E04 = 1) y el puntero/recurso devuelto (+0x2DFC).
 * Convención: thiscall (objeto en ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014A820(uint32_t o)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x98);

    U32(0x003C1428, 0) = fn_001F5D50(0, 1);
    fn_001F5C40();
    fn_0020B780();

    switch (fn_001D04B2() & 0xFFu) {
    case 0:
        U32(l, 0x18) = 1;
        break;
    case 1:
        U32(l, 0x18) = 2;
        break;
    case 2:
        U32(l, 0x18) = 4;
        U8(o, 4) = 1;
        break;
    }

    U32(l, 0x00) = 0x42;
    U32(l, 0x04) = 0x003AEF8C;
    U32(l, 0x08) = 0x10;
    U32(l, 0x0C) = 0x11;
    U32(l, 0x10) = 0;
    U32(l, 0x14) = 0x007FC000;
    U32(l, 0x1C) = 1;
    U32(l, 0x20) = 0;
    U32(l, 0x24) = 0;
    U32(l, 0x28) = 0;
    U32(l, 0x2C) = 0;
    U32(l, 0x30) = 0;
    F32(l, 0x34) = F32(0x003B1A4C, 0);
    F32(l, 0x38) = F32(0x003B1A44, 0);
    U32(l, 0x3C) = 1;
    U32(l, 0x40) = 9;
    U32(l, 0x44) = 0x13;
    U32(l, 0x48) = 0x0A;
    U32(l, 0x4C) = 0x14;
    U32(l, 0x50) = 0x0B;
    U32(l, 0x54) = 0x15;
    U32(l, 0x58) = 0x0C;
    U32(l, 0x5C) = 0x16;
    U32(l, 0x60) = 0x0D;
    U32(l, 0x64) = 0x17;
    U32(l, 0x68) = 4;
    U32(l, 0x6C) = 0x19;
    U32(l, 0x70) = 5;
    U32(l, 0x74) = 0x0D;
    U32(l, 0x78) = 6;
    U32(l, 0x7C) = 0x0E;
    U32(l, 0x80) = 7;
    U32(l, 0x84) = 0x0F;
    U32(l, 0x88) = 8;
    U32(l, 0x8C) = 0x10;
    U32(l, 0x90) = 0x0E;
    U32(l, 0x94) = 0x18;

    uint32_t ret = fn_0020A3A0(0, l, 2, 0, 0);
    U8(o, 0x2E04) = 1;
    U32(o, 0x2DFC) = ret;

    xb_local_fin(sp);
}
