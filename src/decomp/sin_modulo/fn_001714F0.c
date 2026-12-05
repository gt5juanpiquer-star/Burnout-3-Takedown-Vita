/* 0x001714F0 — tiempos por sector del coche (ecx = coche). G = D_0073A514 (tabla de sectores: +8 nodos de la vuelta, +0x10
 * número de sectores, entradas de 16 bytes desde +0x30 con el nodo de inicio en 16 bits). Sin G o sin sectores devuelve 0.
 * Salto de nodo = |nodo anterior (+0x2458, 16 bits) − nodo actual (+0x18D0)| (restando la vuelta si el anterior es mayor).
 * Con sector conocido (+0x245C ≠ 0xFF) y salto ≤ 1: solo cierra sector si el nodo actual es el inicio del siguiente. Si no,
 * busca el último sector cuyo inicio es menor que el nodo actual. Al cerrar: tiempo del sector (+0x19E0 + 4·s) = reloj
 * (+0x10DC) − marca (+0x2454), nueva marca y s = (s + 1) mod sectores. Siempre guarda el nodo actual en +0x2458.
 * Devuelve el EAX del x86 en todos los caminos. Convención: coche en ECX. 20-nov, plan 30 fps. */
#include "decomp/decomp.h"

uint32_t fn_001714F0(uint32_t ecx)
{
    XB_COV(3483);
    uint32_t g = U32(0x0073A514u, 0), eax, edx, d;
    if (!g || !U32(g, 0x10)) return 0;
    eax = U16(ecx, 0x2458); edx = U32(ecx, 0x18D0);
    if ((int32_t)eax > (int32_t)edx) d = eax - U32(g, 8) - edx; else d = eax - edx;
    d = ((int32_t)d < 0) ? (uint32_t)0 - d : d;
    eax = (d & ~0xFFu) | U8(ecx, 0x245C);
    if ((eax & 0xFFu) != 0xFFu && !((int32_t)d > 1)) {
        uint32_t ini = U16(U32(0x0073A514u, 0) + (((uint32_t)(int32_t)(int8_t)(eax & 0xFFu) + 3u) << 4), 0);
        if (ini != U32(ecx, 0x18D0)) goto fin;
    } else {
        uint32_t ed = U32(0x0073A514u, 0), n = U32(ed, 0x10), off = 0x30u;
        eax = 0;
        if (n) {
            uint32_t cur = U32(ecx, 0x18D0);
            do {
                if ((int32_t)U16(off + ed, 0) < (int32_t)cur) { U8(ecx, 0x245C) = (uint8_t)eax; ed = U32(0x0073A514u, 0); }
                n = U32(ed, 0x10);
                eax++; off += 0x10u;
            } while (eax < n);
        }
        eax = (eax & ~0xFFu) | U8(ecx, 0x245C);
        if ((eax & 0xFFu) == 0xFFu) goto fin;
    }
    {
        uint32_t s = (uint32_t)(int32_t)(int8_t)(eax & 0xFFu), q;
        F32(ecx + s * 4u + 0x19E0u, 0) = F32(ecx, 0x10DC) - F32(ecx, 0x2454);
        s = (uint32_t)(int32_t)(int8_t)U8(ecx, 0x245C);
        U32(ecx, 0x2454) = U32(ecx, 0x10DC);
        s++;
        q = U32(U32(0x0073A514u, 0), 0x10); if (!q) q = 1;
        eax = s / q;
        U8(ecx, 0x245C) = (uint8_t)(s % q);
    }
fin:
    eax = (eax & 0xFFFF0000u) | U16(ecx, 0x18D0);
    U16(ecx, 0x2458) = (uint16_t)(eax & 0xFFFFu);
    return eax;
}
