/* copia_vertices.h — copia de vértices al buffer de comandos de fn_00350120 (D3DDevice_DrawVerticesUP): n vértices, cada uno formado por ne trozos
 * (tabla de pares {dwords, salto en bytes} en tab); equivale al bucle "rep movsd + add esi,[ebx+4]" del original. */
#ifndef COPIA_VERTICES_H
#define COPIA_VERTICES_H
#include <string.h>
static inline void g_copia_vertices(uint32_t *pesi, uint32_t *pedi, uint32_t n, uint32_t tab, uint32_t ne)
{
    uint32_t esi = *pesi, edi = *pedi, k;
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static int nm_; if ((edi < 0x2670000u || edi > 0x2870000u) && nm_++ < 6) { char ab[240]; ab[0] = 0; xk_anillo_txt3(0, ab, 240, 0, 10); boot_log("DIAGVERT destino fuera del buffer edi=%X esi=%X n=%u tab=%X ne=%u cursor=%X | %s", edi, esi, n, tab, ne, U32(U32(0x35FEE8u, 0), 0), ab); } }   /*DIAG*/
    if (ne == 1 && n) {
        uint32_t c = U32(tab, 0) * 4u, gap = U32(tab, 4);
        if (gap == 0) {                         /* vértices contiguos: un único bloque */
            uint64_t tot = (uint64_t)c * n;
            if (tot <= 0x1000000u) { memmove((void *)xb_ea(edi), (const void *)xb_ea(esi), (size_t)tot); *pesi = esi + (uint32_t)tot; *pedi = edi + (uint32_t)tot; return; }
        }
    }
    {   /* general: punteros del anfitrión (origen y destino son tramos contiguos de la RAM del juego); los trozos son de pocos dwords */
        const uint8_t *ps = (const uint8_t *)xb_ea(esi); uint8_t *pd = (uint8_t *)xb_ea(edi);
        uint32_t cs[16], total = 0; int32_t gs[16], tot_gap = 0;
        if (ne > 16) ne = 16;
        for (k = 0; k < ne; k++) { cs[k] = U32(tab + 8 * k, 0) * 4u; gs[k] = (int32_t)U32(tab + 8 * k + 4, 0); total += cs[k]; tot_gap += gs[k]; }
        {   int32_t stride = (int32_t)total + tot_gap;
            while (n--) {
                for (k = 0; k < ne; k++) {
                    uint32_t c = cs[k];
                    if (c == 12) { memcpy(pd, ps, 12); } else if (c == 8) { memcpy(pd, ps, 8); } else if (c == 4) { memcpy(pd, ps, 4); } else memcpy(pd, ps, c);
                    pd += c; ps += (int32_t)c + gs[k];
                }
            }
            (void)stride;
        }
        esi += (uint32_t)(ps - (const uint8_t *)xb_ea(esi)); edi += (uint32_t)(pd - (uint8_t *)xb_ea(edi));
    }
    *pesi = esi; *pedi = edi;
}
#endif
