/* 0x0016D630 — paso de evasión de la IA (esi = IA). Reinicia las tres tablas de 256 franjas: +0x40 = 0, +0x140 = 0xFF y
 * +0x240 (16 bits) = (int)(min(max(A, B), A) · C · D) con A = 0x3A2BC8, B = 0x3B1C0C, C = 0x3B1C08, D = 0x3B1BF4.
 * Después fn_001705A0(ebx = IA). Con el coche (+0x454 → +0x1198): «parado» = !(0 > v1598) && !(v10DC > v1598 + 0x3B1A48).
 * Si no (v1654 + 0x47A620 > v10DC) y no parado: fn_0016FA00(IA, pila), fn_0016ED80(IA) y, si a_s0 (byte), fn_0016EEA0 y
 * fn_0016EFB0. Siempre fn_00170440(IA) al final; devuelve su EAX. Convención: IA en EAX, a_s0 en la pila (ret 4).
 * Comparaciones con la semántica de comiss (NaN = no). 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include <string.h>

typedef float (*f_u_t)(uint32_t);
typedef uint32_t (*u_u_t)(uint32_t);
extern void fn_001705A0(void);
extern void fn_0016FA00(void);
extern void fn_0016ED80(void);
extern void fn_0016EEA0(void);
extern void fn_0016EFB0(void);
extern void fn_00170440(void);

uint32_t fn_0016D630(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3463);
    uint32_t esi = eax, i, c, k;
    float a = F32(0x003A2BC8u, 0), v;
    v = lf_minss(lf_maxss(a, F32(0x003B1C0Cu, 0)), a);
    v = v * F32(0x003B1C08u, 0);
    v = v * F32(0x003B1BF4u, 0);
    k = (uint32_t)x86_cvtt(v);
    {   uint8_t *t_ = (uint8_t *)xb_ea(esi + 0x40u); uint16_t k16_ = (uint16_t)(k & 0xFFFFu);      /* (17-dic) con punteros directos */
        memset(t_, 0, 0x100u); memset(t_ + 0x100u, 0xFF, 0x100u);
        for (i = 0; i < 0x100u; i++) __builtin_memcpy(t_ + 0x200u + i * 2u, &k16_, 2); }
    (void)((f_u_t)fn_001705A0)(esi);
    c = U32(esi, 0x454);
    {
        uint32_t m = U32(c, 0x1198); int parado = 0;
        if (!(0.f > F32(m, 0x1598))) parado = !(F32(m, 0x10DC) > F32(m, 0x1598) + F32(0x003B1A48u, 0));
        if (!(F32(c, 0x1654) + F32(0x0047A620u, 0) > F32(c, 0x10DC)) && !parado) {
            (void)((u_u_t)fn_0016FA00)(esi);
            (void)((u_u_t)fn_0016ED80)(esi);
            if (a_s0 & 0xFFu) {
                (void)((u_u_t)fn_0016EEA0)(esi);
                (void)((u_u_t)fn_0016EFB0)(esi);
            }
        }
    }
    return ((u_u_t)fn_00170440)(esi);
}
