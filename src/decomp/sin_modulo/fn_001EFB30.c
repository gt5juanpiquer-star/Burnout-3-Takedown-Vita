// @difftest args=s0:u32,s1:idx1 ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5|fn_001E0DA0:s0
/* 0x001EFB30 — Inicializa dos canales llamando a fn_001E1390 con las configuraciones globales
 * (0x003C120C..0x003C1218) y guarda los manejadores en el contexto (+0x759660 y +0x759664).
 * Si el segundo canal falla, libera el primero con fn_001E0DA0, limpia el campo y devuelve 0.
 * En caso de éxito, incrementa el contador D_0041B694, marca el estado y devuelve el primer
 * argumento. Convención: cdecl con dos argumentos en la pila, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EFB30(uint32_t a0, uint32_t a1)
{
    uint32_t ecx = U32(0x003C1210, 0);
    uint32_t edx = U32(0x003C120C, 0);
    U32(0x0041B690, 0) = a1;

    uint32_t res1 = fn_001E1390(0x18, edx, 4, ecx, 0x0041B698, 0x40507);
    ecx = U32(0x0041B690, 0);
    U32(ecx, 0x00759660) = res1;
    if (res1 == 0) {
        return 0;
    }

    edx = U32(0x003C1218, 0);
    uint32_t eax = U32(0x003C1214, 0);
    uint32_t res2 = fn_001E1390(0x18, eax, 4, edx, 0x0041B66C, 0x40507);
    ecx = U32(0x0041B690, 0);
    U32(ecx, 0x00759664) = res2;
    if (res2 == 0) {
        fn_001E0DA0(U32(ecx, 0x00759660));
        edx = U32(0x0041B690, 0);
        U32(edx, 0x00759660) = 0;
        return 0;
    }

    uint32_t cnt = U32(0x0041B694, 0) + 1;
    U16(0x00759668, 0) = 1;
    U32(0x0041B694, 0) = cnt;
    U32(ecx, 0x00759668) = 0;
    return a0;
}
