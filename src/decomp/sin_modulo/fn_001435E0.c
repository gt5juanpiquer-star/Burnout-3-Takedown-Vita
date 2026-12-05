// @difftest args=edx:ptr,xmm0:f32,s0:f32 ret=f32
/* 0x001435E0 — calcula un valor interpolado en una tabla de 4 puntos en función de dos
 * parámetros: veloc (XMM0) y un valor auxiliar val (en la pila). El signo de veloc decide si se
 * usa val o -val (adj). Se calcula además base = edx[8]*edx[0] + edx[4]*(veloc/edx[0x14]) y
 * factor2 = (D_0039C8D4 - veloc) * D_003B1C18. Según el tramo de adj respecto a la tabla de
 * umbrales D_0047A414[0..3] (D_0047A420 = D_0047A414[3]):
 *   - adj >= umbral[0]: usa directamente el índice 0 de las tablas D_0047A3F4/D_0047A404.
 *   - adj <= umbral[3]: usa directamente el índice 3.
 *   - en medio: busca (desde el índice 1) el primer umbral <= adj, interpola linealmente entre
 *     ese índice y el anterior; si el bucle no encuentra ninguno (datos no monótonos), usa como
 *     índice los bits en bruto de val (comportamiento tal cual del original, caso normalmente
 *     inalcanzable con datos válidos).
 * El resultado se recorta entre D_003A8298 (mínimo) y D_003B1A48 (máximo).
 * Convención: objeto en EDX, veloc en XMM0, val en la pila (ret 4). */
/* NOMBRE: (sin nombre) — calcula un valor interpolado en una tabla de 4 puntos en función de dos * parámetros: veloc (XMM0) y un valor auxiliar val (en la pila). El signo de veloc decide si se * usa val o -val (adj). Se calcula además base = edx[8]*edx[0] + edx[4]* */
#include "decomp/decomp.h"
#include "decomp/protos.h"

float fn_001435E0(uint32_t edx, float veloc, float val)
{
    XB_COV(555);
    XB_SIN_ENT("fn_001435E0"); /* SINENT */
    float adj = (0.0f > veloc) ? (0.0f - val) : val;
    float ratio = veloc / F32(edx, 0x14);
    float base = F32(edx, 8) * F32(edx, 0) + F32(edx, 4) * ratio;
    float factor2 = (F32(0x0039C8D4, 0) - veloc) * F32(0x003B1C18, 0);
    float c5 = F32(0x003B1A44, 0);
    float maxv = F32(0x003B1A48, 0);
    float minv = F32(0x003A8298, 0);
    float v;

    if (adj >= F32(0x0047A414, 0)) {
        v = base * c5 * F32(0x0047A3F4, 0) + F32(0x0047A404, 0) * factor2;
    } else if (F32(0x0047A420, 0) >= adj) {
        v = base * c5 * F32(0x0047A400, 0) + F32(0x0047A410, 0) * factor2;
    } else {
        uint32_t eax = 1, ecx;
        while (eax < 4 && !(adj >= F32(0x0047A414, eax * 4))) eax++;
        if (eax >= 4) {
            union { float f; uint32_t u; } r;
            r.f = val;
            ecx = r.u;
            eax = r.u;
        } else {
            ecx = eax - 1;
        }
        float thr_eax = F32(0x0047A414, eax * 4);
        float d0 = adj - thr_eax;
        float thr_ecx = F32(0x0047A414, ecx * 4);
        float d1 = thr_ecx - thr_eax;
        float t = (d1 - d0) / d1;
        float v_ecx = base * c5 * F32(0x0047A3F4, ecx * 4) + F32(0x0047A404, ecx * 4) * factor2;
        float v_eax = base * c5 * F32(0x0047A3F4, eax * 4) + F32(0x0047A404, eax * 4) * factor2;
        v = v_ecx * (F32(0x003B1A4C, 0) - t) + v_eax * t;
    }

    v = (v > minv) ? v : minv;
    v = (v < maxv) ? v : maxv;
    return v;
}
