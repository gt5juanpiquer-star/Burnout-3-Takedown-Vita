// @difftest args=esi:ptr ret=void globales=D_0073A54C:idx4 campos=a0+0xE6C8C:idx8,a0+0xE6B80:ptr,a0+0xE6B84:ptr,a0+0xE6B88:ptr,a0+0xE6B8C:ptr,a0+0xE6B90:ptr,a0+0xE6B94:ptr,a0+0xE6B98:ptr cases=3000 min=300
/* 0x00115260 — para cada jugador (D_0073A54C; objeto en +0x74 + 0x30·k) apunta en su lista (16
 * bytes en +0x10·k, cuenta en +0x60 + k) los objetos del mundo (+0xE6B80, n en +0xE6C8C; posición
 * vec4 alineada en +0x30 de su +0x204) a distancia² < D_003B1CC4, hasta 16. La distancia usa
 * subps/mulps y suma x² + y² + z². Convención: o en ESI. */
/* NOMBRE: (sin nombre) — (`FUN_00111CD0` @0x00110DF4) -> `[car+0x1353]` clear pass -> `FUN_00114E60` || - `FUN_00114E60` @0x00110EB9: Ported as `b3_collision_manager_update_traffic_proximity()` */
#include "decomp/decomp.h"

extern int32_t D_0073A54C;
extern const float D_003B1CC4;

void fn_00115260(uint32_t o)
{
    XB_COV(412);
    XB_SIN_ENT("fn_00115260"); /* SINENT */
    float r2 = D_003B1CC4;
    int32_t n = D_0073A54C, i;
    uint32_t q = o + 0x74, cnt = o + 0x60, off = 0;
    if (n <= 0) return;
    for (; n; n--, q += 0x30, off += 0x10, cnt++) {
        U8(cnt, 0) = 0;
        for (i = 0; i < S32(o, 0xE6C8C); i++) {
            uint32_t a = U32(U32(o, 0xE6B80 + i * 4), 0x204);
            float ax = F32(a, 0x30), ay = F32(a, 0x34), az = F32(a, 0x38);
            uint32_t b = U32(q, 0);
            float dx = F32(b, 0x30) - ax, dy = F32(b, 0x34) - ay, dz = F32(b, 0x38) - az;
            float d = dx * dx + dy * dy + dz * dz;
            if (r2 > d && U8(cnt, 0) < 0x10) {
                U8(o, U8(cnt, 0) + off) = (uint8_t)i;
                U8(cnt, 0)++;
            }
        }
    }
}
