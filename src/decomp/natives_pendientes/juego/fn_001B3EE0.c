// @difftest args=eax:vobj ret=void campos=a0+0:vtab,a0+0x140:idx7,a0+0x144:idx2,a0+0x148:ptr calls=fn_001B3E90:eax|fn_001D1891:s0:pop|fn_001B3D30:eax|fn_001B3D90:esi,ecx,edi,s0:pop|fn_001B3E20:esi,s0,s1,s2:pop:u64|fn_001D06EC:s0,s1,s2,s3,s4,s5:pop|fn_001D0914:s0,s1:pop|fn_001B3BF0:esi|fn_001D17F5:s0,s1:pop cases=6000 min=300
/* 0x001B3EE0 — Procesa el estado de un flujo de lectura/descompresión asíncrona: si el byte en +0x144
 * está activo, limpia el estado con fn_001B3E90 y señala el evento en +0x148(+0x14) con fn_001D1891.
 * En caso contrario, avanza según el estado en +0x140 (1: abre con fn_001B3D30; 2: lee bloques de hasta
 * 0x20000 con fn_001B3D90, llama al método virtual en +0x1C y actualiza +0x38/+0x3C; 3: ajusta posición
 * con fn_001B3E20; 4: inicia operación asíncrona con fn_001D06EC pasando +0x154/+0x158 y pasa al estado 5;
 * 5: obtiene manejador con fn_001D0914 sobre +0x154, manejando error con fn_001B3BF0 o consultando tamaño
 * con fn_001D17F5). Al terminar, si el estado queda a 0, señala el evento con fn_001D1891.
 * Convención: objeto en EAX; void. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_v1c_t)(uint32_t);

void fn_001B3EE0(uint32_t esi)
{
    if (U8(esi, 0x144)) {
        fn_001B3E90(esi);
        fn_001D1891(U32(U32(esi, 0x148), 0x14));
        return;
    }

    switch (U32(esi, 0x140)) {
    case 1:
        fn_001B3D30(esi);
        break;
    case 2: {
        uint32_t edi = U32(esi, 0x38);
        uint32_t flag;
        if (edi <= 0x20000) {
            flag = 1;
        } else {
            edi = 0x20000;
            flag = 0;
        }
        edi = fn_001B3D90(esi, U32(esi, 0x3c), edi, flag);
        if (XFN(fn_v1c_t, U32(U32(esi, 0), 0x1C))(esi) != 3) {
            U32(esi, 0x38) -= 0x20000;
            U32(esi, 0x3c) += edi;
        }
        break;
    }
    case 3:
        fn_001B3E20(esi, U32(esi, 0x38), U32(esi, 0x3c), U32(esi, 0x40));
        break;
    case 4:
        fn_001D06EC(U32(esi, 0x14C), U32(esi, 0x150), esi + 0x154, esi + 0x158, 0, 0);
        U32(esi, 0x140) = 5;
        /* fallthrough */
    case 5: {
        uint32_t eax = fn_001D0914(U32(esi, 0x154), 1);
        U32(esi, 0x30) = eax;
        if (eax == 0xFFFFFFFFu) {
            fn_001B3BF0(esi);
        } else {
            U32(esi, 0x10) = fn_001D17F5(eax, 0);
            U32(esi, 0x14) = 0;
            U32(esi, 0x140) = 0;
            U32(esi, 0x20) = 1;
        }
        break;
    }
    default:
        break;
    }

    if (U32(esi, 0x140) == 0) {
        fn_001D1891(U32(U32(esi, 0x148), 0x14));
    }
}
