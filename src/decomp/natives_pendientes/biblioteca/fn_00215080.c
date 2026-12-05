// @difftest args=ecx:u32,s0:ptr ret=u32 calls=fn_00339AC2:s0:pop:lee0.12|fn_00339AD9:s0,s1:pop mascara=fn_00339AC2.0:0,fn_00339AD9.1:0
/* 0x00215080 — inicialización de red (XNet y Winsock / WSAStartup): prepara una estructura de
 * parámetros de 12 bytes en la pila (dwSize = 0x0C; si a0 == 1 activa el flag en +1 y borra el
 * byte +0x7A4 de a1), llama a fn_00339AC2 (XNetStartup) y luego a fn_00339AD9 (WSAStartup con
 * versión 0x202 y buffer de salida en esp+0xC); devuelve 0x80004005 si cualquiera falla o 0 si
 * ambas tienen éxito.
 * Convención: a0 en ECX, a1 en la pila (s0); ret simple (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00215080(uint32_t a0, uint32_t a1)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x19C);
    U32(l, 0) = 0;
    U32(l, 4) = 0;
    U32(l, 8) = 0;
    U8(l, 0) = 0x0C;
    if (a0 == 1) {
        U8(l, 1) = 1;
        U8(a1, 0x7A4) = 0;
    }
    if (fn_00339AC2(l) != 0) {
        xb_local_fin(sp);
        return 0x80004005;
    }
    uint32_t r = fn_00339AD9(0x202, l + 0x0C) ? 0x80004005 : 0;
    xb_local_fin(sp);
    return r;
}
