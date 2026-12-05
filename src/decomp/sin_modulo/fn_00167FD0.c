// @difftest args=esi:ptr,edi:idx ret=void virtuales=t1 campos=a0+0x2A0:vobj,a0+0x2A4:vobj,a0+0x2A8:vobj minv=20 cases=3000
/* 0x00167FD0 — desactiva el elemento i de o: si está en marcha (+0xC44) llama al método 3 de su
 * objeto (+0x2A0 + 4i) con 0, y quita el bit i de la máscara de 64 bits +0xC20/+0xC24 (el
 * desplazamiento lo hace el _allshl de la CRT: con i ≥ 64 da 0). Convención: o en ESI, i en EDI. */
/* NOMBRE: (sin nombre) — Disable — `FUN_00167C90(index)`: `vtbl[+0x0C]`, clear the bit. */
#include "decomp/decomp.h"

typedef void (*m1)(uint32_t self, uint32_t a);

void fn_00167FD0(uint32_t o, uint32_t i)
{
    XB_COV(728);
    XB_SIN_ENT("fn_00167FD0"); /* SINENT */
    uint64_t b;
    uint8_t c = (uint8_t)i;
    if (U8(o, 0xC44)) {
        uint32_t x = U32(o, 0x2A0 + i * 4);
        XFNV(m1, U32(U32(x, 0), (3) * 4))(x, 0);
    }
    b = c >= 64 ? 0 : (uint64_t)1 << c;
    U32(o, 0xC20) = U32(o, 0xC20) & ~(uint32_t)b;
    U32(o, 0xC24) = U32(o, 0xC24) & ~(uint32_t)(b >> 32);
}
