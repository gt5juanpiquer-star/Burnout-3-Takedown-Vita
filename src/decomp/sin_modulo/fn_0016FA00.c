/* 0x0016FA00 — IA: marca las zonas prohibidas («no go») de la carretera por delante del coche (FUN_0016F6C0 en reb3). s0 = coche
 * (estado de IA en [s0+0x454]: ruta [+0x18C4], tramo [+0x18C8], 0x1B90 = sin la segunda pasada). Nodos de 10 bytes en [[ruta+4]+8]
 * (tipo = byte +3 & 7, vecinos: +4 → tramo +6, +5 → tramo +8; 0xFF = ninguno), rutas vecinas en 0x60EDDC + 8·n.
 * Primera pasada: para k = 0..9 (distancia/tiempo k: k = 0 → 0x47A54C/0x47A548; si no, k·0x47A574 + 0x47A544 / k·0x47A578 + 0x47A540)
 * el tramo actual + k (con vuelta si la ruta es cerrada [+0xE]; si no lo es y se pasa, a la segunda pasada) y las dos cadenas de
 * vecinos: cada nodo de tipo 5 se marca con fn_0016F740 (tipo 2 si tiene los dos vecinos; 1 si le falta alguno, solo en el propio
 * tramo o con k = 0). Segunda pasada (k = 0, si [+0x1B90] = 0): nodos de tipo 4 → fn_0016F740 tipo 7 por las dos cadenas, cortando
 * cada una al llegar a un nodo de tipo 5. fn_0016F740 solo usa los 16 bits bajos del tramo (los altos del x86 no importan).
 * Nativa (22-nov): lógica de la IA, 6 llamadas por fotograma (~1 ms con la elevada). Comparador: caliente/fn_0016FA00_cal.c. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_0016F740(void);
typedef uint32_t (*p16f7_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
#define MARCA(r, t, tipo) ((p16f7_t)fn_0016F740)((r), (t), obj, (tipo), l14, l10)
static inline uint32_t nodo(uint32_t r, uint32_t t) { return U32(U32(r, 4), 8) + (t & 0xFFFFu) * 10u; }
static inline uint32_t f2u(float f) { uint32_t u; __builtin_memcpy(&u, &f, 4); return u; }

uint32_t fn_0016FA00(uint32_t a_s0)
{
    XB_COV(3471);
    const uint32_t obj = a_s0;
    uint32_t k, l10, l14, A, r0, info, t, nd, al;
    for (k = 0; k < 10u; k++) {
        if (!k) { l10 = U32(0x47A54Cu, 0); l14 = U32(0x47A548u, 0); }
        else { float x = (float)(int32_t)k; l10 = f2u(x * F32(0x47A574u, 0) + F32(0x47A544u, 0)); l14 = f2u(x * F32(0x47A578u, 0) + F32(0x47A540u, 0)); }
        A = U32(obj, 0x454); r0 = U32(A, 0x18C4); info = U32(r0, 4);
        t = (U16(A, 0x18C8) + k) & 0xFFFFu;
        if (t >= U16(info, 0xC)) { if (!U8(info, 0xE)) goto segunda; t -= U16(info, 0xC); }
        nd = U32(info, 8) + t * 10u;
        if ((U8(nd, 3) & 7u) == 5u) MARCA(r0, t, (U8(nd, 4) == 0xFFu || U8(nd, 5) == 0xFFu) ? 1u : 2u);
        nd = nodo(r0, t); t = U16(nd, 6); al = U8(nd, 4);
        while (al != 0xFFu) {      /* cadena +4 → +6 */
            uint32_t r = 0x60EDDCu + al * 8u, n2 = nodo(r, t);
            if ((U8(n2, 3) & 7u) == 5u) {
                if (U8(n2, 4) != 0xFFu && U8(n2, 5) != 0xFFu) MARCA(r, t, 2u);
                else if (!k) MARCA(r, t, 1u);
            }
            n2 = nodo(r, t); t = U16(n2, 6); al = U8(n2, 4);
        }
        A = U32(obj, 0x454); r0 = U32(A, 0x18C4); info = U32(r0, 4);
        t = (U16(A, 0x18C8) + k) & 0xFFFFu;
        if (t >= U16(info, 0xC) && U8(info, 0xE)) t = (t - U16(info, 0xC)) & 0xFFFFu;
        nd = nodo(r0, t); al = U8(nd, 5); t = U16(nd, 8);
        while (al != 0xFFu) {      /* cadena +5 → +8 */
            uint32_t r = 0x60EDDCu + al * 8u, n2 = nodo(r, t);
            if ((U8(n2, 3) & 7u) == 5u) {
                if (U8(n2, 4) != 0xFFu && U8(n2, 5) != 0xFFu) MARCA(r, t, 2u);
                else if (!k) MARCA(r, t, 1u);
            }
            n2 = nodo(r, t); t = U16(n2, 8); al = U8(n2, 5);
        }
    }
segunda:
    if (U8(U32(obj, 0x454), 0x1B90)) return 0;
    {   float x = 0.0f;
        l10 = f2u(x * F32(0x47A574u, 0) + F32(0x47A544u, 0)); l14 = f2u(x * F32(0x47A578u, 0) + F32(0x47A540u, 0));
        A = U32(obj, 0x454); r0 = U32(A, 0x18C4); info = U32(r0, 4);
        t = U16(A, 0x18C8);
        if (t >= U16(info, 0xC)) { if (!U8(info, 0xE)) return 0; t -= U16(info, 0xC); }
        nd = U32(info, 8) + t * 10u;
        if ((U8(nd, 3) & 7u) == 4u) MARCA(r0, t, 7u);
        nd = nodo(r0, t); t = U16(nd, 6); al = U8(nd, 4);
        while (al != 0xFFu) {      /* cadena +4 → +6 hasta un nodo de tipo 5 */
            uint32_t r = 0x60EDDCu + al * 8u, n2 = nodo(r, t);
            if ((U8(n2, 3) & 7u) == 5u) break;
            if ((U8(n2, 3) & 7u) == 4u) MARCA(r, t, 7u);
            n2 = nodo(r, t); al = U8(n2, 4); t = U16(n2, 6);
        }
        A = U32(obj, 0x454); r0 = U32(A, 0x18C4);
        nd = nodo(r0, U16(A, 0x18C8)); al = U8(nd, 5); t = U16(nd, 8);
        while (al != 0xFFu) {      /* cadena +5 → +8 hasta un nodo de tipo 5 */
            uint32_t r = 0x60EDDCu + al * 8u, n2 = nodo(r, t);
            if ((U8(n2, 3) & 7u) == 5u) break;
            if ((U8(n2, 3) & 7u) == 4u) MARCA(r, t, 7u);
            n2 = nodo(r, t); al = U8(n2, 5); t = U16(n2, 8);
        }
    }
    return 0;
}
