// @difftest args=eax:ptr,s0:u32 ret=u32 campos=a0+0x94:ptr mascara=fn_002F5A94.1:0 calls=fn_002F5A94:s0,s1:pop:esc1.4|fn_002F5A50:s0,s1,s2,s3:pop|fn_001D19DA:s0:pop
/* 0x0020B940 — espera/sondea el estado de un dispositivo o recurso secundario (+0x94): comprueba
 * el estado inicial (fn_002F5A94); si el bit 0 está activo, solicita una operación (fn_002F5A50) y
 * entra en un bucle esperando que el bit 0 se desactive, cediendo tiempo con fn_001D19DA(0). Si
 * limit != 0xFFFFFFFF, cuenta iteraciones y devuelve 0 si expira el tiempo límite; si la condición
 * se cumple o no se requería espera, devuelve 1.
 * Convención: objeto en EAX, limit en la pila (s0, sin ret N del llamante), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020B940(uint32_t obj, uint32_t limit)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    uint32_t esi = U32(obj, 0x94);
    uint32_t edi;

    if (!esi) {
        xb_local_fin(sp);
        return 1;
    }

    U32(l, 0) = 0;
    if (fn_002F5A94(esi, l) < 0 || !(U32(l, 0) & 1)) {
        xb_local_fin(sp);
        return 1;
    }

    fn_002F5A50(esi, 0, 0, 0);

    edi = 0;
    for (;;) {
        if (limit != 0xFFFFFFFFu) {
            edi++;
        }
        fn_001D19DA(0);
        fn_002F5A94(esi, l);
        { static unsigned it_, nl_; extern void boot_log(const char *, ...); if (++it_ % 20000u == 0 && nl_++ < 6) boot_log("ESPERA20B940 obj=%X voz=%X estado=%X limite=%X vueltas=%u [voz+0..]=%X %X %X %X", obj, esi, U32(l, 0), limit, it_, U32(esi, 0), U32(esi, 4), U32(esi, 8), U32(esi, 12)); }
        if (!(U8(l, 0) & 1)) {
            xb_local_fin(sp);
            return 1;
        }
        if (edi > limit) {
            xb_local_fin(sp);
            return 0;
        }
    }
}
