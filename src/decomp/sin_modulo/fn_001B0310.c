// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32 ret=void calls=fn_001B07C0:eax,ecx:u8|fn_001B2CE0:eax,s0,s1,s2|fn_001B20E0:eax,ecx,s0,s1 cases=6000 min=300 finitos=1
/* 0x001B0310 — recorre un árbol (nodos de 16 bytes en a+0x20; hojas con +7 != 0xFF) buscando los
 * elementos que toca la esfera p (centro en +0, radio en +0xC) dentro de la caja a (mín +0, máx
 * +0x10). Si fn_001B07C0 dice que no la toca, sale. Con pila propia de (nodo, máscara): en cada nodo
 * interno con máscara != 0 decide por el eje (+6) a qué hijo(s) bajar; con máscara 0 recorre todo el
 * rango de hojas. Por cada hoja llama a fn_001B2CE0 (si a+0x2C != 0) o a fn_001B20E0 con
 * (elemento a+0x24 + idx*16, p, cb, d). El eje se usa como índice sin límite en una tabla contigua
 * (hi, lo, hi2, lo2, seguida de la pila de nodos), como en el original.
 * Convención: stdcall en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — `FUN_001AFF70` @0x0011BD9B whose leaf test is sphere-vs-AABB. For COMPCAR1 || kd node (0x10 bytes, two planes per node -- traversal FUN_001aff70): */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static inline float wf_get(const uint32_t *W, uint32_t k)
{
    union { float f; uint32_t u; } v;
    v.u = W[k];
    return v.f;
}

static inline void wf_set(uint32_t *W, uint32_t k, float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    W[k] = v.u;
}

void fn_001B0310(uint32_t a, uint32_t p, uint32_t cb, uint32_t d)
{
    XB_COV(978);
    XB_SIN_ENT("fn_001B0310"); /* SINENT */
    /* W[0..3] = hi (+0x20), W[4..7] = lo (+0x30), W[8..11] = hi2 (+0x40), W[12..15] = lo2 (+0x50),
     * W[16+2i] = nodo i, W[17+2i] = máscara i */
    uint32_t W[600];
    uint32_t sp, l, i, node, m, mask, start, cnt, tbl, k, ptr;
    float r, kk;
    int j;

    if (!(uint8_t)fn_001B07C0(p, a)) return;

    for (j = 0; j < 600; j++) W[j] = 0;

    r = F32(p, 0xC);
    for (j = 0; j < 4; j++) {
        float c = F32(p, j * 4);
        wf_set(W, j, c + r);
        wf_set(W, 4 + j, c - r);
    }
    kk = (F32(0x003B1A4C, 0) / r) * F32(0x003A6B94, 0);
    for (j = 0; j < 4; j++) {
        float c = F32(p, j * 4);
        wf_set(W, 8 + j, c + kk);
        wf_set(W, 12 + j, c - kk);
    }
    if (!(wf_get(W, 0) >= F32(a, 0x10))) return;
    if (!(wf_get(W, 1) >= F32(a, 0x14))) return;
    if (!(wf_get(W, 2) >= F32(a, 0x18))) return;
    if (!(F32(a, 0) >= wf_get(W, 4))) return;
    if (!(F32(a, 4) >= wf_get(W, 5))) return;
    if (!(F32(a, 8) >= wf_get(W, 6))) return;

    sp = xb_pila_sp;
    l = xb_local(16);
    U16(l, 4) = 0;
    U8(l, 7) = (U16(a, 0x2A) == 0) ? U8(a, 0x28) : 0xFF;

    mask = 0;
    if (wf_get(W, 12) > F32(a, 0x10)) mask |= 1;
    if (wf_get(W, 13) > F32(a, 0x14)) mask |= 4;
    if (wf_get(W, 14) > F32(a, 0x18)) mask |= 0x10;
    if (F32(a, 0) > wf_get(W, 8)) mask |= 2;
    if (F32(a, 4) > wf_get(W, 9)) mask |= 8;
    if (F32(a, 8) > wf_get(W, 10)) mask |= 0x20;

    W[16] = l;
    W[17] = mask;
    i = 1;
    do {
        i--;
        node = W[16 + 2 * i];
        for (;;) {
            uint32_t idx, e, c0, c1, ax;
            if (U8(node, 7) != 0xFF) {
                start = U16(node, 4);
                cnt = 1;
                break;
            }
            idx = (uint32_t)U16(node, 4) << 4;
            m = W[17 + 2 * i];
            tbl = U32(a, 0x20);
            if (m == 0) {
                uint32_t edx, c;
                e = tbl + idx;
                edx = e;
                while (U8(edx, 7) == 0xFF) edx = tbl + ((uint32_t)U16(edx, 4) << 4);
                c = e + 8;
                while (U8(c, 7) == 0xFF) c = tbl + ((uint32_t)U16(c, 4) << 4) + 8;
                cnt = (uint16_t)(U16(c, 4) - U16(edx, 4) + 1);
                start = U16(edx, 4);
                break;
            }
            c0 = tbl + idx;
            c1 = c0 + 8;
            ax = U8(c0, 6);
            if (F32(c0, 8) > wf_get(W, ax)) {
                W[16 + 2 * i] = c0;
            } else {
                W[16 + 2 * i] = c1;
                if (F32(c0, 0) >= wf_get(W, ax + 4)) {
                    if (F32(c1, 0) >= wf_get(W, ax + 12)) W[17 + 2 * i] = m & ~(1u << (ax & 31));
                    i++;
                    W[16 + 2 * i] = c0;
                    W[17 + 2 * i] = m;
                    if (wf_get(W, ax + 8) >= F32(c0, 0)) W[17 + 2 * i] = m & ~(2u << (ax & 31));
                }
            }
            node = W[16 + 2 * i];
        }
        if (cnt != 0) {
            for (k = cnt; k != 0; k--, start++) {
                ptr = U32(a, 0x24) + ((uint32_t)(uint16_t)start << 4);
                if (U32(a, 0x2C) != 0) fn_001B2CE0(p, ptr, cb, d);
                else fn_001B20E0(ptr, p, cb, d);
            }
        }
    } while (i > 0);

    xb_local_fin(sp);
}
