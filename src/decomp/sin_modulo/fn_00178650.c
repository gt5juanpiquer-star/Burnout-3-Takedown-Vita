/* 0x00178650 — qué hay en los nodos de la ruta (ecx +4) entre el nodo inicial (DX) y el final (a_s1, 16 bits) para el
 * coche a_s0. Nodos de 10 bytes desde ruta +8 con el tipo en los 3 bits bajos del byte +3; ruta +0xC = número de nodos,
 * +0xE = circuito cerrado. Inicial de tipo 5: devuelve 4. Final fuera de rango: en circuito da la vuelta; si no, se recorta
 * al último y EAX = 2. Cada nodo (B): tipo 4 sin +0x1F1 → 1 si +0x291, si no 4; tipo 1/3 sin +0x1F0 y con +0x1FC → 1 si +0x292,
 * si no 4. Sin el puntero coche +4 → +0x1920 cada nodo da 1 (en el primer tramo de la vuelta, solo los de tipo 4).
 * Si inicial > final se recorre inicial..último y 0..final. Devuelve los bits OR. Convención: ecx, edx en registros,
 * a_s0, a_s1 en la pila (ret 8). 20-nov, plan 30 fps. */
#include "decomp/decomp.h"

static inline uint32_t nodo_(uint32_t c, uint32_t p)
{
    uint32_t r = 0, f;
    if (!U8(c, 0x1F1) && (U8(p, 0) & 7u) == 4u) r |= U8(c, 0x291) ? 1u : 4u;
    if (!U8(c, 0x1F0)) {
        f = U8(p, 0) & 7u;
        if ((f == 1u || f == 3u) && U32(c, 0x1FC)) r |= U8(c, 0x292) ? 1u : 4u;
    }
    return r;
}

uint32_t fn_00178650(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3559);
    uint32_t c = a_s0, fin = a_s1, ruta = U32(ecx, 4), ini = edx & 0xFFFFu, base = U32(ruta, 8), p, n, cnt, q, eax = 0;
    p = base + ini * 10u + 3u;
    if ((U8(p, 0) & 7u) == 5u) return 4;
    n = U16(ruta, 0xC);
    if ((fin & 0xFFFFu) >= n) {
        if (!U8(ruta, 0xE)) { fin = n - 1u; eax = 2; }
        else fin = fin - n;
    }
    if ((edx & 0xFFFFu) <= (fin & 0xFFFFu)) {
        q = U32(U32(c, 4), 0x1920);
        cnt = (fin - edx + 1u) & 0xFFFFu;
        do { eax |= q ? nodo_(c, p) : 1u; p += 10u; } while (--cnt);
        return eax;
    }
    if ((edx & 0xFFFFu) < n) {
        q = U32(U32(c, 4), 0x1920);
        cnt = (n - edx) & 0xFFFFu;
        do {
            if (!q) { if ((U8(p, 0) & 7u) == 4u) eax |= 1u; }
            else eax |= nodo_(c, p);
            p += 10u;
        } while (--cnt);
    }
    q = U32(U32(c, 4), 0x1920);
    p = base + 3u;
    cnt = (fin + 1u) & 0xFFFFu;
    do { eax |= q ? nodo_(c, p) : 1u; p += 10u; } while (--cnt);
    return eax;
}
