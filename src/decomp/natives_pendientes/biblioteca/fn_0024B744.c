// @difftest args=s0:u32 ret=u32 globales=D_0041D964:idx2 calls=fn_0024B719: cases=3000 min=300
/* 0x0024B744 — selecciona la configuración de idioma/región s0 (0x3C6EE0, 5 entradas de 0x3C bytes): si s0 es 0 o no existe (y 0x41D964
 * es distinto de 0) llama a fn_0024B719 y devuelve 0; si no existe y 0x41D964 es 0 devuelve -1. Si existe, construye el mapa de 256
 * bytes en 0x76B980 (rangos [a,b] de cada una de las 4 listas con la máscara 0x3C6ED8+k), guarda s0 en 0x76BA84, pone 0x76B964=1,
 * fija 0x76B95C según s0 (0x3A4→0x411, 0x3A8→0x804, 0x3B5→0x412, 0x3B6→0x404, otro→0) y copia 6 dwords a 0x76BAA0. Devuelve 0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024B744(uint32_t s0)
{
    uint32_t off, idx, i, k, ebx, edi, al, dl, eax, esi, ecx;

    if (s0 == 0) {
        fn_0024B719();
        return 0;
    }
    idx = 0;
    off = 0;
    for (;;) {
        if (U32(0x003C6EE0, off) == s0) break;
        off += 0x3C;
        idx++;
        if (!(off < 0x12C)) {
            if (U32(0x0041D964, 0) == 0) return 0xFFFFFFFFu;
            fn_0024B719();
            return 0;
        }
    }
    for (i = 0; i < 0x101; i++) U8(0x0076B980, i) = 0;
    ecx = idx * 0x3Cu;
    edi = ecx + 0x003C6EFCu;
    for (k = 0; k < 4; k++) {
        al = U8(edi, 0);
        ebx = edi;
        while (al != 0) {
            dl = U8(ebx, 1);
            if (dl == 0) break;
            eax = al;
            esi = dl;
            if (eax <= esi) {
                do {
                    U8(0x0076B981, eax) |= U8(0x003C6ED8, k);
                    eax++;
                } while (eax <= esi);
            }
            ebx += 2;
            al = U8(ebx, 0);
        }
        edi += 8;
    }
    U32(0x0076BA84, 0) = s0;
    U32(0x0076B964, 0) = 1;
    switch (s0) {
    case 0x3A4: U32(0x0076B95C, 0) = 0x411; break;
    case 0x3A8: U32(0x0076B95C, 0) = 0x804; break;
    case 0x3B5: U32(0x0076B95C, 0) = 0x412; break;
    case 0x3B6: U32(0x0076B95C, 0) = 0x404; break;
    default: U32(0x0076B95C, 0) = 0; break;
    }
    for (i = 0; i < 6; i++) U32(0x0076BAA0, i * 4) = U32(ecx + 0x003C6EE4u, i * 4);
    return 0;
}
