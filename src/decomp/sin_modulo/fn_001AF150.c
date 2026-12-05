// @difftest args=edi:ptr,ebx:u32,s0:u32,s1:u32,s2:u8 ret=u32 calls=fn_001AF250:eax,s0,s1|fn_001AF110:ecx:ret8|fn_002435C5:s0,s1,s2 mascara=0:0 campos=a0+0x10:=a0 cases=2000 min=300
/* 0x001AF150 — registra una entrada en la tabla de o: calcula r = fn_001AF250(a, b, x), busca la
 * siguiente entrada libre (fn_001AF110), le da nombre en un búfer de pila que no se usa después
 * (sprintf "GtCommVa%04d", D_003B1680) y rellena la entrada de 0x20 bytes (+0xC de o): +0xC = a,
 * +0x10 = b, +0x14 = x, +0x18 = r, byte +0x1D = c. Cuenta una entrada más (+8).
 * Devuelve la entrada. Convención: o en EDI, x en EBX, a, b y c en la pila (stdcall, ret 0xC);
 * devuelve EAX. */
/* NOMBRE: (sin nombre) — param-registry machinery as the physics registrars (`FUN_001AEDB0` allocates a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001AF150(uint32_t o, uint32_t x, uint32_t a, uint32_t b, uint8_t c)
{
    XB_COV(970);
    XB_SIN_ENT("fn_001AF150"); /* SINENT */
    uint32_t r = fn_001AF250(a, b, x), i, e, sp = xb_pila_sp, buf = xb_local(0x10);
    i = fn_001AF110(o);
    fn_002435C5(buf, 0x003B1680u, i, 0, 0);
    e = U32(o, 0xC) + (i << 5);
    U32(e, 0xC) = a;
    U32(e, 0x10) = b;
    U8(e, 0x1D) = c;
    U32(e, 0x14) = x;
    U32(e, 0x18) = r;
    U32(o, 8) += 1;
    xb_local_fin(sp);
    return e;
}
