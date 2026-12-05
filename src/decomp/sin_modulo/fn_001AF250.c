// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=u32 enlazar=fn_001AF5F0 campos=a0+0x8:idx1,a1+0x8:idx1,a2+0x8:idx1 cases=3000
/* 0x001AF250 — clave de una ruta: en un búfer de pila de 512 bytes junta a + b, añade "/" (D_003AF658)
 * si no acaba ya en '/', y después c; devuelve el CRC de la cadena (fn_001AF5F0). Si a y b están
 * vacías, el original mira el byte anterior al búfer (basura de pila). Convención: a en EAX, b y c
 * en la pila (cdecl); devuelve EAX. */
/* NOMBRE: (sin nombre) — * Registration key composition (`FUN_001AEEB0`), **captured from the real */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t cad_fin(uint32_t s)
{
    while (U8(s, 0)) s++;
    return s;
}

static void cad_copia(uint32_t d, uint32_t s)
{
    uint8_t c;
    do {
        c = U8(s, 0);
        U8(d, 0) = c;
        s++;
        d++;
    } while (c);
}

uint32_t fn_001AF250(uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(972);
    XB_SIN_ENT("fn_001AF250"); /* SINENT */
    uint32_t sp = xb_pila_sp, buf = xb_local(0x200), e, r;
    cad_copia(buf, a);
    cad_copia(cad_fin(buf), b);
    e = cad_fin(buf);
    if (U8(e, -1) != 0x2F) U16(e, 0) = U16(0x003AF658u, 0);
    cad_copia(cad_fin(buf), c);
    r = fn_001AF5F0(buf, (int32_t)(cad_fin(buf) - buf));
    xb_local_fin(sp);
    return r;
}
