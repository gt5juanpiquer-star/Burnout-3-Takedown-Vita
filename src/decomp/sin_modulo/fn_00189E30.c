// @difftest args=eax:ptr,esi:ptr ret=void campos=a0+0x0:fr-4000_2000,a0+0x8:fr0_1000 globales=D_00754BC8:idx4,D_00754BC0:fr-2_2,D_00754BC4:fr-2_2 calls=fn_00189FE0:eax,ecx,xmm3,esi cases=3000 min=500
/* 0x00189E30 — color del cielo según la hora: con la altura x = v[0] del sol y z = v[2] elige la pareja
 * de colores de la tabla 0x003A4364 (paso 12) y el factor t de mezcla por tramos (constantes
 * D_003B1D1C..D_003B1D50); en el tramo del amanecer t es la proyección de (x, z) sobre una dirección
 * fija que se guarda una sola vez en D_00754BC0/C4 (marcas en D_00754BC8). Acaba saltando a
 * fn_00189FE0 (mezcla y escribe en out). Convención: v en EAX, out en ESI. */
/* NOMBRE: (sin nombre) — color del cielo según la hora: con la altura x = v[0] del sol y z = v[2] elige la pareja * de colores de la tabla 0x003A4364 (paso 12) y el factor t de mezcla por tramos (constantes * D_003B1D1C..D_003B1D50); en el tramo del amanecer t es l */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

void fn_00189E30(uint32_t v, uint32_t out)
{
    XB_COV(806);
    XB_SIN_ENT("fn_00189E30"); /* SINENT */
    float x = F32(v, 0), z = F32(v, 8), t, a, b;
    uint32_t i, j, f;
    if (K(0x003B1D50u) > x) {
        j = 3;
        i = 2;
        if (K(0x003B1D4Cu) > x)
            t = (z - K(0x003B1D48u)) * K(0x003B1D44u);
        else
            t = (z - K(0x003B1D40u)) * K(0x003B1D3Cu);
    } else if (K(0x003B1D38u) > x) {
        j = 2;
        i = 1;
        if (z > K(0x0038FA64u)) {
            if (K(0x003B1D34u) > x)
                t = 0.0f;
            else
                t = (z - K(0x003B1D30u)) * K(0x003B1D2Cu);
        } else {
            t = (x - K(0x003B1D28u)) * K(0x003B1D24u);
        }
    } else {
        i = 0;
        j = 1;
        if (z > K(0x003A2CE8u)) {
            if (K(0x003B1D20u) > x) {
                t = 0.0f;
            } else if (x > K(0x0039AC18u)) {
                t = K(0x003B1A4Cu);
            } else {
                f = U32(0x00754BC8u, 0);
                if (!(f & 1)) {
                    f |= 1;
                    U32(0x00754BC8u, 0) = f;
                    a = K(0x003B1D1Cu);
                    F32(0x00754BC4u, 0) = a;
                } else {
                    a = K(0x00754BC4u);
                }
                if (!(f & 2)) {
                    f |= 2;
                    U32(0x00754BC8u, 0) = f;
                    b = K(0x003B1D18u);
                    F32(0x00754BC0u, 0) = b;
                } else {
                    b = K(0x00754BC0u);
                }
                t = ((z - K(0x003B07F4u)) * b + (x - K(0x003A39A0u)) * a) / (b * b + a * a);
            }
        } else {
            t = (x - K(0x003B1B34u)) * K(0x003B1A90u);
        }
    }
    fn_00189FE0(0x003A4364u + i * 12, 0x003A4364u + j * 12, t, out);
}
