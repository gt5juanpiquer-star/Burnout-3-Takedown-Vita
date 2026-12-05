// @difftest args=s0:ptr,s1:u32 ret=void x87=1 finitos=1 campos=a0+0x0:k0076A000,a0+0x4:k10006 globales=D_004D68E0:k0076A900,D_0076A968:k0076AA00,D_00759660:k0076A800,D_0076A880:fr0_5,D_0076AA20:fr-1_1,D_0076AA24:fr-1_1,D_0076AA28:fr-1_1,D_0076AA2C:fr-1_1,D_0076AA30:fr-20_20,D_0076AA34:fr-20_20,D_0076AA38:fr-20_20,D_0076AA3C:fr-20_20,D_004D6B90:fr-50_50,D_004D6B94:fr-50_50,D_004D6B98:fr-50_50,D_004D6B9C:fr-50_50,D_0076A000:fr-50_50,D_0076A004:fr-50_50,D_0076A008:fr-50_50,D_0076A00C:fr-50_50,D_0076A00C:fr-60_60,D_0076A010:fr0_5,D_0076A014:fr0_2,D_0076A020:fr0_300,D_0076A024:fr0_300,D_0076A028:fr0_300,D_0076A030:fr-50_50,D_0076A034:fr-50_50,D_0076A038:fr-50_50,D_0076A03C:fr-50_50,D_0076A03C:fr-60_60,D_0076A040:fr0_5,D_0076A044:fr0_2,D_0076A050:fr0_300,D_0076A054:fr0_300,D_0076A058:fr0_300,D_0076A060:fr-50_50,D_0076A064:fr-50_50,D_0076A068:fr-50_50,D_0076A06C:fr-50_50,D_0076A06C:fr-60_60,D_0076A070:fr0_5,D_0076A074:fr0_2,D_0076A080:fr0_300,D_0076A084:fr0_300,D_0076A088:fr0_300,D_0076A090:fr-50_50,D_0076A094:fr-50_50,D_0076A098:fr-50_50,D_0076A09C:fr-50_50,D_0076A09C:fr-60_60,D_0076A0A0:fr0_5,D_0076A0A4:fr0_2,D_0076A0B0:fr0_300,D_0076A0B4:fr0_300,D_0076A0B8:fr0_300,D_0076A0C0:fr-50_50,D_0076A0C4:fr-50_50,D_0076A0C8:fr-50_50,D_0076A0CC:fr-50_50,D_0076A0CC:fr-60_60,D_0076A0D0:fr0_5,D_0076A0D4:fr0_2,D_0076A0E0:fr0_300,D_0076A0E4:fr0_300,D_0076A0E8:fr0_300,D_0076A0F0:fr-50_50,D_0076A0F4:fr-50_50,D_0076A0F8:fr-50_50,D_0076A0FC:fr-50_50,D_0076A0FC:fr-60_60,D_0076A100:fr0_5,D_0076A104:fr0_2,D_0076A110:fr0_300,D_0076A114:fr0_300,D_0076A118:fr0_300 calls=fn_00040CF0:s0:pop:lee0.64|fn_001D8110:s0,s1,s2,s3:lee2.96 mascara=fn_00040CF0.0:0,fn_001D8110.2:0 enlazar=fn_00013F10,fn_00013DD0 cases=1000
/* 0x00042DD0 — sprites (billboards) de una lista: a = {+0 registros de 0x30, +4 cuenta u16, +6 activa u16}; textura en s1. cdecl.
 * Matriz de vista = fn_00013F10([[0x4D68E0]+0x68]+0x20) (filas r0..r3); derecha/arriba = r0/r1 normalizadas; fn_00040CF0(matriz);
 * [0x75DF30] = textura. Por cada sprite (pos +0, radio +0xC, tamaño +0x10, empuje +0x14, color RGB en floats +0x20/+0x24/+0x28):
 * P = pos·M (M = matriz ya invertida por fn_00040CF0); descarta si |radio| ≤ c(0x3845A8), si P.z ≤ cerca ([[0x759660]+0x80]) o si P.z ≥ radio. Alfa = ftol((1 − (P.z − cerca)/
 * (radio − cerca))·c84) en la x87 (24 bits), D = normalizar(pos − cámara[0x4D6B90])·empuje; quad de 4 vértices (x, y, z, ARGB, u, v)
 * con pos ± derecha·tamaño ± arriba·tamaño − D, dibujado con fn_001D8110(8 = QUADS, 4, vértices, 0x18). 29-nov: ~0,35 ms/fot elevada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static void norm_(float v[4])      /* como fn_00011640 */
{
    float k = F32(0x0038364Cu, 0) / __builtin_sqrtf((v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]);
    v[0] *= k; v[1] *= k; v[2] *= k; v[3] *= k;
}

void fn_00042DD0(uint32_t a, uint32_t tex)
{
    XB_COV(1946);
    uint32_t cam = U32(0x00759660u, 0), sp0, mx, vx, i, k;
    float M[16], R0[4], R1[4], C[4];
    if (!U16(a, 6)) return;
    sp0 = xb_pila_sp;
    mx = xb_local(0x40); vx = xb_local(0x60);
    fn_00013F10(U32(U32(0x004D68E0u, 0), 0x68) + 0x20u, mx);
    for (k = 0; k < 16; k++) M[k] = F32(mx, k * 4);
    for (k = 0; k < 4; k++) { C[k] = F32(0x004D6B90u, k * 4); R0[k] = M[k]; R1[k] = M[4 + k]; }
    norm_(R1); norm_(R0);
    for (k = 0; k < 16; k++) F32(mx, k * 4) = M[k];
    fn_00040CF0(mx);
    for (k = 0; k < 16; k++) M[k] = F32(mx, k * 4);      /* 40CF0 invierte la matriz en su sitio: P usa la vista (5-dic: antes la de cámara, llamas del nitro descartadas) */
    U32(0x0075DF30u, 0) = tex;
    for (i = 0; i < U16(a, 4); i++) {
        uint32_t s = U32(a, 0) + i * 0x30u, col;
        float x = F32(s, 0), y = F32(s, 4), z = F32(s, 8), P[4], rad, cerca, tam, D[4], RS[4], US[4], v[4][4];
        for (k = 0; k < 4; k++) P[k] = ((x * M[k] + M[12 + k]) + y * M[4 + k]) + z * M[8 + k];
        rad = __builtin_fabsf(F32(s, 0xC));
        if (F32(0x003845A8u, 0) >= rad) continue;
        cerca = F32(cam, 0x80);
        if (cerca >= P[2]) continue;
        if (P[2] >= F32(s, 0xC)) continue;
        tam = F32(s, 0x10);
        for (k = 0; k < 4; k++) { RS[k] = R0[k] * tam; US[k] = R1[k] * tam; D[k] = F32(s, k * 4) - C[k]; }
        norm_(D);
        {   x87_t t = x87_div(x87_sub(x87_ld(P[2]), x87_ld(cerca)), x87_sub(x87_ld(F32(s, 0xC)), x87_ld(cerca)));
            uint32_t al = (uint32_t)x87_ftol64(x87_mul(x87_sub(x87_ld(F32(0x003B1A4Cu, 0)), t), x87_ld(F32(0x003B1A84u, 0))));
            uint32_t r = (uint32_t)x87_ftol64(x87_ld(F32(s, 0x20))), g = (uint32_t)x87_ftol64(x87_ld(F32(s, 0x24))), b = (uint32_t)x87_ftol64(x87_ld(F32(s, 0x28)));
            col = (((((al << 8) | (r & 0xFFu)) << 8) | (g & 0xFFu)) << 8) | (b & 0xFFu); }
        {   float d = F32(s, 0x14); for (k = 0; k < 4; k++) D[k] = D[k] * d; }
        for (k = 0; k < 4; k++) {
            float p = F32(s, k * 4), pr = p + RS[k], ml = p - RS[k];
            v[0][k] = (pr - US[k]) - D[k];
            v[1][k] = (ml - US[k]) - D[k];
            v[2][k] = (ml + US[k]) - D[k];
            v[3][k] = (pr + US[k]) - D[k];
        }
        for (k = 0; k < 4; k++) {
            uint32_t o = vx + k * 0x18u;
            F32(o, 0) = v[k][0]; F32(o, 4) = v[k][1]; F32(o, 8) = v[k][2]; U32(o, 0xC) = col;
        }
        U32(vx, 0x10) = 0; U32(vx, 0x14) = 0;
        U32(vx, 0x28) = U32(0x003B1A4Cu, 0); U32(vx, 0x2C) = 0;
        U32(vx, 0x40) = U32(0x003B1A4Cu, 0); U32(vx, 0x44) = U32(0x003B1A4Cu, 0);
        U32(vx, 0x58) = 0; U32(vx, 0x5C) = U32(0x003B1A4Cu, 0);
        fn_001D8110(8, 4, vx, 0x18);
    }
    xb_local_fin(sp0);
}
