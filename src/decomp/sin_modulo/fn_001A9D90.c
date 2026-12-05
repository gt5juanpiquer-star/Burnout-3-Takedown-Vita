// @difftest args=ebx:ptr ret=void calls=fn_00011000:s0,s1,s2,s3:pop zonas=16
/* 0x001A9D90 — inicializa arrays de subobjetos en el objeto recibido: cuatro grupos con
 * llamadas a fn_00011000 para inicializar cuatro subarrays en cada elemento (+0x820, +0xCE0,
 * +0x1170, +0x11D0 con callback 0x001A9FE0) y sus vtables (0x003B1600, 0x003B1570, 0x003B15C0,
 * 0x003B15E8), seguidos de dos arrays de elementos asignando sus vtables (0x003B14E0 y
 * 0x003B14C8). Convención: objeto en EBX, devuelve el objeto en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A9D90(uint32_t a0)
{
    uint32_t esi, eax;
    int i;

    esi = a0 + 0x1CB80;
    for (i = 0; i < 2; i++) {
        U32(esi, 0) = 0x003B14F8;
        fn_00011000(esi + 0x820, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0xCE0, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0x1170, 0x20, 2, 0x001A9FE0);
        fn_00011000(esi + 0x11D0, 0x40, 6, 0x001A9FE0);
        U32(esi, 0) = 0x003B1600;
        esi += 0x4AD0;
    }

    esi = a0 + 0x26120;
    for (i = 0; i < 5; i++) {
        U32(esi, 0) = 0x003B14F8;
        fn_00011000(esi + 0x820, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0xCE0, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0x1170, 0x20, 2, 0x001A9FE0);
        fn_00011000(esi + 0x11D0, 0x40, 6, 0x001A9FE0);
        U32(esi, 0) = 0x003B1570;
        esi += 0x1580;
    }

    esi = a0 + 0x2CCA0;
    for (i = 0; i < 5; i++) {
        U32(esi, 0) = 0x003B14F8;
        fn_00011000(esi + 0x820, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0xCE0, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0x1170, 0x20, 2, 0x001A9FE0);
        fn_00011000(esi + 0x11D0, 0x40, 6, 0x001A9FE0);
        U32(esi, 0) = 0x003B15C0;
        esi += 0x1560;
    }

    esi = a0 + 0x33780;
    for (i = 0; i < 0x40; i++) {
        U32(esi, 0) = 0x003B14F8;
        fn_00011000(esi + 0x820, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0xCE0, 0xC0, 6, 0x001A9FE0);
        fn_00011000(esi + 0x1170, 0x20, 2, 0x001A9FE0);
        fn_00011000(esi + 0x11D0, 0x40, 6, 0x001A9FE0);
        U32(esi, 0) = 0x003B15E8;
        esi += 0x2430;
    }

    eax = a0 + 0xC4380;
    for (i = 0; i < 0x20; i++) {
        U32(eax, 0) = 0x003B14E0;
        eax += 0x780;
    }

    eax = a0 + 0xD3380;
    for (i = 0; i < 0x40; i++) {
        U32(eax, 0) = 0x003B14C8;
        eax += 0x4E0;
    }
}
