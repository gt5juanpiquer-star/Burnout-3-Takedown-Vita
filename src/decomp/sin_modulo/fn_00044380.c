/* 0x00044380 — emisor de puntos (primitiva 1, BEGIN 0x17FC = 1) de un sistema de partículas: ebx = sistema. Reserva 0x1908 bytes
 * (fn_00351FC0) y escribe 4 bloques de hasta 100 filas × 4 partículas (filas de 0x90 bytes desde ebx+0x10: 4 tiempos de nacimiento
 * y por partícula posición +0x10 y velocidad +0x20 de una columna de 0x20). Parámetros en [ebx+0xE110]: vida +0xC, gravedad +0x48;
 * colores [ebx+0xE130] → [ebx+0xE140], distancia de atenuación [ebx+0xE11C], «ahora» = [0x60EDD0]. Partícula viva si
 * ahora − vida < t0 < ahora: pos = (v·edad + p) + (e, g·e, e, g·e) con e = edad²·½, y = max(y, w); color = lerp(c0, c1, edad/vida),
 * alfa · (1 − z/[+0xE11C]); vértice en línea 0x1818 de 4 palabras (x, y, z, ARGB con cvttss2si). Cada bloque lleva su cabecera
 * 0x40001818 + (cuenta·4 << 18), o se quita si no hay puntos. Cierra con END y guarda el cursor; devuelve el dispositivo.
 * Nativa (22-nov): 780 µs por fotograma con la elevada (1600 partículas candidatas en un bucle). */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00351FC0(void);

uint32_t fn_00044380(uint32_t ebx)
{
    XB_COV(1574);
    const float ahora = F32(0x60EDD0u, 0);
    uint32_t edx = ((uint32_t (*)(uint32_t))fn_00351FC0)(0x1908u), P, fila = ebx + 0x10u, b, dev;
    float vida, grav, c0[4], c1[4], dz;
    U32(edx, 0) = 0x417FCu; U32(edx, 4) = 1u; edx += 8u;
    P = U32(ebx, 0xE110);
    for (b = 0; b < 4u; b++) {
        uint32_t cab = edx, n = 0, r;
        U32(edx, 0) = 0x59001818u; edx += 4u;
        for (r = 0; r < 100u; r++, fila += 0x90u) {
            uint32_t c;
            for (c = 0; c < 4u; c++) {
                float t0 = F32(fila, 4 * c), edad = ahora - t0, e, g, pos[4], v[4], p[4], fr, col[4], zf, a;
                uint32_t A, R, G, B, k, u;
                if (t0 >= ahora) continue;
                P = U32(ebx, 0xE110); vida = F32(P, 0xC);
                if (ahora - vida >= t0) continue;
                grav = F32(P, 0x48);
                memcpy(v, (const void *)xb_ea(fila + 0x20u + 0x20u * c), 16); memcpy(p, (const void *)xb_ea(fila + 0x10u + 0x20u * c), 16);
                e = (edad * edad) * 0.5f; g = grav * e;
                pos[0] = (v[0] * edad + p[0]) + e; pos[1] = (v[1] * edad + p[1]) + g;
                pos[2] = (v[2] * edad + p[2]) + e; pos[3] = (v[3] * edad + p[3]) + g;
                if (!(pos[1] > pos[3])) pos[1] = pos[3];
                fr = edad / F32(P, 0xC);
                memcpy(c0, (const void *)xb_ea(ebx + 0xE130u), 16); memcpy(c1, (const void *)xb_ea(ebx + 0xE140u), 16);
                for (k = 0; k < 4; k++) col[k] = (c1[k] - c0[k]) * fr + c0[k];
                dz = F32(ebx, 0xE11C); zf = pos[2] / dz;
                memcpy((void *)xb_ea(edx), pos, 12); edx += 12u;
                a = col[3] * (1.0f - zf);
                A = (uint32_t)x86_cvtt(a); R = (uint32_t)x86_cvtt(col[0]); G = (uint32_t)x86_cvtt(col[1]); B = (uint32_t)x86_cvtt(col[2]);
                u = ((((R & 0xFFu) | (A << 8)) << 8 | (G & 0xFFu)) << 8) | (B & 0xFFu);
                U32(edx, 0) = u; edx += 4u; n++;
            }
        }
        if (!n) edx -= 4u;
        else U32(cab, 0) = ((n << 20) & 0xFFFC0000u) + 0x40001818u;
    }
    dev = U32(0x35FEE8u, 0);
    U32(edx, 0) = 0x417FCu; U32(edx, 4) = 0u; edx += 8u;
    U32(dev, 0) = edx;
    return dev;
}
