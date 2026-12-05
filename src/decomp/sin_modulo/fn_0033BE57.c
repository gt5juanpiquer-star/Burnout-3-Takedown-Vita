// @difftest ret=u32 globales=D_0036BB88:vfn,D_0036BB8C:vfn
/* 0x0033BE57 — abre un archivo o dispositivo del sistema (NtOpenFile): inicializa la cadena
 * en [ebp-0xC] con el nombre en 0x0036BEC8 mediante [0x0036BB8C] (RtlInitAnsiString), monta
 * OBJECT_ATTRIBUTES (raíz nula, atributos 0x40 = OBJ_CASE_INSENSITIVE) y llama a [0x0036BB88]
 * (NtOpenFile) con acceso 0xC0100000, modo compartido 3 y opciones 0x10. Si la llamada falla
 * (código NTSTATUS negativo), fija el handle a 0xFFFFFFFF (-1); devuelve el handle resultante.
 * Convención: sin argumentos, devuelve el handle en EAX. */
#include "decomp/decomp.h"

typedef void (*fn_36bb8c_t)(uint32_t, uint32_t);
typedef int32_t (*fn_36bb88_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033BE57(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(32);
    int32_t st;
    uint32_t ret;

    XFN(fn_36bb8c_t, U32(0x0036BB8C, 0))(l + 0x14, 0x0036BEC8);

    U32(l, 0) = 0;
    U32(l, 4) = l + 0x14;
    U32(l, 8) = 0x40;

    st = XFN(fn_36bb88_t, U32(0x0036BB88, 0))(l + 0x1C, 0xC0100000, l, l + 0x0C, 3, 0x10);
    if (st < 0) {
        U32(l, 0x1C) = 0xFFFFFFFF;
    }

    ret = U32(l, 0x1C);
    xb_local_fin(sp);
    return ret;
}
