// @difftest args=s0:u32 ret=u32
/* 0x001F5C80 — traduce un bit de máscara a un valor: 1,2 -> 1; 4,8 -> 2; 0x10,0x20 -> 4;
 * 0x40,0x80 -> 8; 0x100,0x200 -> 0x10; 0x400..0x2000 -> 4; cualquier otro -> 0.
 * (Tabla de saltos del original en 0x001F5CF0 / 0x001F5D04.)
 * Convención original: __cdecl(x).  Prueba: tests/difftest/fn_001F5C80.py */
/* NOMBRE: RwaSizeOf [shipa-2:community] — traduce un bit de máscara a un valor: 1,2 -> 1; 4,8 -> 2; 0x10,0x20 -> 4; * 0x40,0x80 -> 8; 0x100,0x200 -> 0x10; 0x400..0x2000 -> 4; cualquier otro -> 0. * (Tabla de saltos del original en 0x001F5CF0 / 0x001F5D04.) * Convención original: __ */
#include "decomp/decomp.h"

int32_t fn_001F5C80(int32_t x)
{
    XB_COV(1107);
    XB_SIN_ENT("fn_001F5C80"); /* SINENT */
    switch (x) {
    case 0x1: case 0x2:                          return 1;
    case 0x4: case 0x8:                          return 2;
    case 0x10: case 0x20:                        return 4;
    case 0x40: case 0x80:                        return 8;
    case 0x100: case 0x200:                      return 0x10;
    case 0x400: case 0x800: case 0x1000: case 0x2000: return 4;
    default:                                     return 0;
    }
}
