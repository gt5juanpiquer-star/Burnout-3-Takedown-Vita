// @difftest args=s0:u32,s1:idx1 ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5|fn_001E0DA0:s0|fn_001E3030:
/* 0x001E3BF0 — inicializa dos canales de recursos llamando a fn_001E1390 con los parámetros globales
 * (0x003C0F34..0x003C0F70), enlaza la lista circular en +0x759660, incrementa el contador D_0041B0B4
 * y llama a fn_001E3030. Si alguna etapa falla, libera los recursos previos con fn_001E0DA0 y
 * devuelve 0; en caso de éxito instala los punteros a función en el contexto y devuelve el primer
 * argumento. Convención: cdecl con dos argumentos en la pila (s0, s1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E3BF0(uint32_t a0, uint32_t a1)
{
    uint32_t ecx = U32(0x003C0F68, 0);
    uint32_t edx = U32(0x003C0F64, 0);
    uint32_t eax;

    U32(0x0041B0B0, 0) = a1;
    eax = fn_001E1390(U32(0x003C0F34, 0), edx, 4, ecx, 0x0041B08Cu, 0x40006u);
    ecx = U32(0x0041B0B0, 0);
    U32(ecx, 0x00759668) = eax;
    if (eax == 0) {
        return 0;
    }

    edx = U32(0x003C0F70, 0);
    eax = U32(0x003C0F6C, 0);
    ecx = U32(0x003C0F4C, 0);
    eax = fn_001E1390(ecx, eax, 4, edx, 0x0041B0B8u, 0x40408u);
    ecx = U32(0x0041B0B0, 0);
    U32(ecx, 0x0075966C) = eax;
    if (eax == 0) {
        fn_001E0DA0(U32(ecx, 0x00759668));
        eax = U32(0x0041B0B0, 0);
        U32(eax, 0x00759668) = 0;
        return 0;
    }

    eax = ecx + 0x00759660u;
    U32(eax, 0) = eax;
    U32(ecx, 0x00759664) = eax;
    U32(0x0041B0B4, 0) = U32(0x0041B0B4, 0) + 1;

    eax = fn_001E3030();
    ecx = U32(0x0041B0B0, 0);
    U32(0x0041B0DC, 0) = eax;
    U32(ecx, 0x00759670) = eax;
    if (eax == 0) {
        fn_001E0DA0(U32(ecx, 0x0075966C));
        eax = U32(0x0041B0B0, 0);
        U32(eax, 0x0075966C) = 0;
        fn_001E0DA0(U32(eax, 0x00759668));
        eax = U32(0x0041B0B0, 0);
        U32(eax, 0x00759668) = 0;
        return 0;
    }

    U32(ecx, 0x0075967C) = 0;
    U32(ecx, 0x00759680) = 0;
    U32(ecx, 0x00759678) = 0x001E3A30u;
    U32(ecx, 0x00759674) = 0x001E3A00u;
    U32(ecx, 0x0075968C) = 0x001E2CF0u;
    U32(ecx, 0x00759690) = 0x001E26F0u;
    U32(ecx, 0x00759684) = 0;
    U16(ecx, 0x00759688) = 0;
    return a0;
}
