// @difftest ret=void cases=20 min=10 finitos=1
/* 0x0004DCA0 — inicializa tablas globales: tres vectores en 0x54F8D0/F0/910 con (0, 0, 0, D_003B1AF0),
 * los tres últimos floats de cada bloque de 0x20 con D_003B1B28 (+0x18), D_003B1C70 (+0x10/+0x14),
 * D_003B1A58 (+0x30/+0x34) y D_003B1A50 (+0x50/+0x54), y pone a 0 las tablas de 0x460B30–0x460CF8.
 * Convención: sin argumentos. */
/* NOMBRE: (sin nombre) — (0x0054F510..C, filled by the HUD init FUN_0004DA90). *The second || `FUN_0004DA90` fills at `0x0004DBE2/E9/F0`. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0004DCA0(void)
{
    XB_COV(201);
    XB_SIN_ENT("fn_0004DCA0"); /* SINENT */
    uint32_t i, w = U32(0x003B1B28u, 0), v = U32(0x003B1AF0u, 0);

    U32(0x0054F8E8u, 0) = w; U32(0x0054F908u, 0) = w; U32(0x0054F928u, 0) = w;
    for (i = 0x460B88u; i <= 0x460BE8u; i += 4) U32(i, 0) = 0;
    U32(0x0054F8ECu, 0) = w; U32(0x0054F90Cu, 0) = w; U32(0x0054F92Cu, 0) = w;
    for (i = 0x460BECu; i <= 0x460BF8u; i += 4) U32(i, 0) = 0;
    for (i = 0; i < 0x29; i++) U32(0x00460C08u, i * 4) = 0;
    for (i = 0x460B30u; i <= 0x460B58u; i += 4) U32(i, 0) = 0;
    for (i = 0; i < 3; i++) {
        U32(0x0054F8D0u + i * 0x20, 0) = 0;
        U32(0x0054F8D0u + i * 0x20, 4) = 0;
        U32(0x0054F8D0u + i * 0x20, 8) = 0;
        U32(0x0054F8D0u + i * 0x20, 12) = v;
    }
    U32(0x00460B5Cu, 0) = 0;
    U32(0x0054F8E0u, 0) = U32(0x003B1C70u, 0); U32(0x0054F8E4u, 0) = U32(0x003B1C70u, 0);
    U32(0x00460B60u, 0) = 0;
    U32(0x0054F900u, 0) = U32(0x003B1A58u, 0); U32(0x0054F904u, 0) = U32(0x003B1A58u, 0);
    U32(0x00460B64u, 0) = 0;
    U32(0x0054F920u, 0) = U32(0x003B1A50u, 0); U32(0x0054F924u, 0) = U32(0x003B1A50u, 0);
    U32(0x00460BFCu, 0) = 0;
    U32(0x00460B68u, 0) = 0;
    for (i = 0x460CB0u; i <= 0x460CDCu; i += 4) U32(i, 0) = 0;
    for (i = 0x460B6Cu; i <= 0x460B7Cu; i += 4) U32(i, 0) = 0;
    for (i = 0x460CE0u; i <= 0x460CECu; i += 4) U32(i, 0) = 0;
    U32(0x00460CF8u, 0) = 0;
    U32(0x00460B84u, 0) = 0;
    U32(0x00460CF0u, 0) = 0;
    U32(0x00460CF4u, 0) = 0;
    U32(0x00460C04u, 0) = 0;
    U32(0x00460C00u, 0) = 0;
}
