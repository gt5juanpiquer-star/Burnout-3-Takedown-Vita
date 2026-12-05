// @difftest args=ecx:ptr,eax:u16 ret=f32 campos=a0+4:ptr globales=D_0073A524:ptr
/* 0x00174C10 — calcula la distancia horizontal (en el plano XZ) entre dos vértices indexados por el
 * elemento idx de la tabla (+4 → +0): toma los índices de 16 bits en idx*4 (+0 y +2), busca sus
 * coordenadas (vértices de 16 bytes) en la tabla global D_0073A524, anula la componente Y y devuelve
 * la longitud euclídea sqrt(dx*dx + dz*dz). Convención: objeto en ECX, idx en AX (EAX); resultado
 * float en XMM0. */
#include "decomp/decomp.h"

float fn_00174C10(uint32_t obj, uint16_t idx)
{
    XB_COV(735);
    uint32_t tbl = U32(U32(obj, 4), 0);
    uint32_t i1 = U16(tbl, (uint32_t)idx * 4 + 2);
    uint32_t i0 = U16(tbl, (uint32_t)idx * 4);
    uint32_t base = U32(0x0073A524, 0);
    uint32_t p1 = base + (i1 << 4);
    uint32_t p0 = base + (i0 << 4);
    float dx = F32(p0, 0) - F32(p1, 0);
    float dz = F32(p0, 8) - F32(p1, 8);
    return sse_sqrt(dx * dx + dz * dz);
}
