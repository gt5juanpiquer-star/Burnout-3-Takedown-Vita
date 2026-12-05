// @difftest args=edx:ptr,s0:ptr ret=void campos=a1+0x3B0:ptr globales=D_0035FEE8:ptr calls=fn_001CF513:s0,s1,s2:pop|fn_00040520:eax,ecx,s0:pop|fn_001C9330:eax,ecx:f32 mascara=fn_00040520.0:0 zonas=16 cases=2000 min=150
/* 0x00040870 — prepara matrices de vista/proyección y sombra para un objeto: copia matrices del
 * dispositivo D3D (+0xC60, +0xCA0, +0xEE0), multiplica y traspone el resultado en +0xC0,
 * calcula la matriz de proyección de sombra (fn_00040520) y actualiza estado con fn_001C9330.
 * Convención: buffer de destino en EDX, objeto en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00040870(uint32_t edx_0, uint32_t s0_1)
{
    int i, j;
    uint32_t ebx = U32(U32(s0_1, 0x3B0), 0x58);
    uint32_t a = U32(ebx, 4);
    uint32_t d3d = U32(0x0035FEE8, 0);
    uint32_t sp, m, src;

    U32(edx_0, 0x160) = U32(a, 0x80);
    U32(edx_0, 0x164) = U32(a, 0x84);
    U32(edx_0, 0x168) = U32(a, 0x88);
    U32(edx_0, 0x170) = U32(ebx, 0x84);

    for (i = 0; i < 0x40; i += 4) {
        U32(edx_0, i) = U32(d3d + 0xC60, i);
    }
    for (i = 0; i < 0x40; i += 4) {
        U32(edx_0 + 0x40, i) = U32(d3d + 0xCA0, i);
    }
    for (i = 0; i < 0x18; i += 4) {
        U32(edx_0 + 0x100, i) = U32(d3d + 0xEE0, i);
    }

    fn_001CF513(edx_0 + 0x80, edx_0, edx_0 + 0x40);

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            U32(edx_0 + 0xC0, (i * 4 + j) * 4) = U32(edx_0 + 0x80, (j * 4 + i) * 4);
        }
    }

    sp = xb_pila_sp;
    m = xb_local(64);
    src = a + 0x50;

    U32(m, 0x00) = U32(src, 0x00);
    U32(m, 0x04) = U32(src, 0x04);
    U32(m, 0x08) = U32(src, 0x08);

    U32(m, 0x10) = U32(src, 0x10);
    U32(m, 0x14) = U32(src, 0x14);
    U32(m, 0x18) = U32(src, 0x18);

    U32(m, 0x20) = U32(src, 0x20);
    U32(m, 0x24) = U32(src, 0x24);
    U32(m, 0x28) = U32(src, 0x28);

    U32(m, 0x30) = U32(src, 0x30);
    U32(m, 0x34) = U32(src, 0x34);
    U32(m, 0x38) = U32(src, 0x38);

    fn_00040520(m, edx_0 + 0x120, s0_1);
    fn_001C9330(ebx, s0_1 + 0x680);

    xb_local_fin(sp);
    return 0;
}
