#ifndef DECOMP_PROMOVIDA_H
#define DECOMP_PROMOVIDA_H
/* Ayudas para las funciones elevadas con el marco de pila promovido a matriz local (tools/decomp/promover_pila.py): accesos de 128 bits
 * a la matriz local `fr` (dirección NATIVA, sin xb_ea). Tipos sin alineación: valen para cualquier desplazamiento. */
#include "decomp/lift.h"
static inline XB_AI void lf_load_ps_l(const uint8_t *p, XMM *d)
{
    const xb_u32 *q = (const xb_u32 *)p;
    d->u[0] = q[0]; d->u[1] = q[1]; d->u[2] = q[2]; d->u[3] = q[3];
}
static inline XB_AI void lf_store_ps_l(uint8_t *p, const XMM *s)
{
    xb_u32 *q = (xb_u32 *)p;
    q[0] = s->u[0]; q[1] = s->u[1]; q[2] = s->u[2]; q[3] = s->u[3];
}
#endif
