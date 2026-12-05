// @difftest ret=u32 calls=fn_001F8EA0:s0,s1,s2:ptr|fn_001FA800:s0,s1:ptr|fn_001FA2A0:s0,s1,s2|fn_001FA460:s0,s1,s2 zonas=2
/* 0x0020E720 — inicializa y registra un proveedor de interfaz con tabla de métodos virtuales:
 * obtiene un proveedor mediante fn_001F8EA0 y fn_001FA800; si tiene éxito, registra la interfaz
 * (fn_001FA2A0), rellena su tabla de funciones (+0x0C..+0x2C) y banderas (+0x44, +0x48),
 * la asocia (fn_001FA460) y actualiza el descriptor obtenido con fn_001F8EA0 (+0x54).
 * Convención: sin argumentos, devuelve el objeto proveedor en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020E720(void)
{
    uint32_t a = fn_001F8EA0(0, 0x0036EDC8, 0);
    uint32_t esi = fn_001FA800(a, 0x0041CED8);
    if (!esi)
        return 0;

    fn_001FA2A0(esi, 0x0036EFA4, 0);

    U32(esi, 0x0C) = 0x0020E3C0;
    U32(esi, 0x10) = 0x0020E4C0;
    U32(esi, 0x14) = 0x0020E4F0;
    U32(esi, 0x18) = 0x0020E550;
    U32(esi, 0x20) = 0x0020E5B0;
    U32(esi, 0x2C) = 0x0020E5D0;
    U32(esi, 0x24) = 0x0020E4C0;
    U32(esi, 0x28) = 0x0020E660;
    U32(esi, 0x44) = 4;
    U32(esi, 0x48) = 8;

    fn_001FA460(esi, 0x003C4164, 8);

    uint32_t b = fn_001F8EA0(0, 0x0036EC38, 0);
    if (b) {
        uint32_t c = U32(b, 0x54);
        U32(c, 4) = 0x003C4164;
        U32(c, 8) = 8;
    }

    return esi;
}
