// @difftest args=s0:ptr,s1:idx4,s2:vfn,ebx:vfn ret=u32 campos=a0+0:vfn,a0+4:vfn,a0+8:vfn,a0+12:vfn,a0+16:vfn,a0+20:vfn,a0+24:vfn,a0+28:vfn
/* 0x001F5B00 — inicializa una tabla de elementos llamando a su función de inicialización (+0);
 * si se pasa un callback en EBX, lo invoca con el elemento y el índice. Si alguna inicialización
 * o callback falla (devuelve 0), revierte los elementos ya inicializados en orden inverso llamando
 * a su función de limpieza (+4) y, si no es nulo, al callback de rollback pasado en la pila.
 * Devuelve 1 en éxito y 0 en fallo.
 * Convención: items en s0, count en s1, on_rollback en s2, on_init en EBX; retorno en EAX (cdecl). */
#include "decomp/decomp.h"

typedef uint32_t (*fn_init_t)(void);
typedef void (*fn_clean_t)(void);
typedef uint32_t (*fn_cb_t)(uint32_t, uint32_t);

uint32_t fn_001F5B00(uint32_t items, uint32_t count, uint32_t on_rollback, uint32_t on_init)
{
    uint32_t esi = 0;
    uint32_t edi = items;

    while (esi < count) {
        if (!XFN(fn_init_t, U32(edi, 0))()) {
            goto fail;
        }
        if (on_init) {
            uint32_t ok = XFN(fn_cb_t, on_init)(edi, esi);
            esi++;
            edi += 8;
            if (!ok) {
                goto fail;
            }
        } else {
            esi++;
            edi += 8;
        }
    }
    return 1;

fail:
    while (esi > 0) {
        esi--;
        edi = items + esi * 8;
        XFN(fn_clean_t, U32(edi, 4))();
        if (on_rollback) {
            XFN(fn_cb_t, on_rollback)(edi, esi);
        }
    }
    return 0;
}
