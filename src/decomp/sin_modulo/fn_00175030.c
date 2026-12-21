// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:ptr ret=void globales=D_0073A528:idx8,D_0073A524:ptr zonas=16 finitos=1 cases=2000 min=200
/* 0x00175030 — navegación de la IA: el cuadro de la red de carreteras más cercano a una posición (FUN_00174CF0 de reb3; cdecl).
 * s0 = salida (puntero a la entrada 0x60EDDC + 8·i del tramo), s1 = salida u16 (índice del cuadro, 0xFFFF si ninguno), s2 = salida byte (0),
 * s3 = posición (vector de 16 bytes). Recorre los [0x73A528] tramos (0x60EDE0 + 8·i → lista de +0xC cuadros de 4 índices u16, en
 * pasos de 4 bytes como el x86) a los vértices [0x73A524]: centro = (((v0 + v1) + v2) + v3)·[0x3B1AF0]; se queda con el de menor
 * distancia² ((dx² + dy²) + dz²) por debajo de [0x3B1AEC]. Si la posición es (0, 0, 0) no busca. Nativa del 18-dic (antes elevada, 369 bytes). */
#include "decomp/decomp.h"

uint32_t fn_00175030(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3526);
    U32(a_s0, 0) = 0;
    U16(a_s1, 0) = 0xFFFFu;
    const int32_t n = (int32_t)U32(0x73A528u, 0);
    if (!n) return 0;
    const float px = F32(a_s3, 0), py = F32(a_s3, 4), pz = F32(a_s3, 8);
    if (px == 0.f && py == 0.f && pz == 0.f) return 0;
    float mejor = F32(0x3B1AECu, 0);
    const float k = F32(0x3B1AF0u, 0);
    const uint32_t v = U32(0x73A524u, 0);
    for (int32_t i = 0; i < n; i++) {
        const uint32_t e = 0x60EDE0u + 8u * (uint32_t)i, m = U32(e, 0);
        for (uint32_t c = 0; c < U16(m, 0xC); c++) {
            const uint32_t q = U32(m, 0) + c * 4u;
            const uint32_t a0 = v + ((uint32_t)U16(q, 0) << 4), a1 = v + ((uint32_t)U16(q, 2) << 4), a2 = v + ((uint32_t)U16(q, 4) << 4), a3 = v + ((uint32_t)U16(q, 6) << 4);
            float d[3];
            for (int l = 0; l < 3; l++) {
                const float s = (((F32(a0, 4 * l) + F32(a1, 4 * l)) + F32(a2, 4 * l)) + F32(a3, 4 * l)) * k;
                d[l] = s - F32(a_s3, 4 * l);
            }
            const float dd = (d[0] * d[0] + d[1] * d[1]) + d[2] * d[2];
            if (mejor > dd) { U32(a_s0, 0) = e - 4u; U16(a_s1, 0) = (uint16_t)c; U8(a_s2, 0) = 0; mejor = dd; }
        }
    }
    return 0;
}
