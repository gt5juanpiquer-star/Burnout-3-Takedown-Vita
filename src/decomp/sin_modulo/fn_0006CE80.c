// @difftest args=ecx:ptr,s0:idx6,s1:u32,s2:idx36,s3:u32 ret=void campos=a0+0xF4:idx5 globales=D_0045BD7C:idx14 calls=fn_0008F370:s0:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_0008DF90:s0,s1:pop|fn_000912B0:s0,s1,ebx:pop|fn_00092200:ebx|fn_00090F40:eax|fn_0008EBC0:eax|fn_00092430:eax|fn_000911A0:eax|fn_0008F1B0:eax zonas=16 cases=3000 min=300
/* 0x0006CE80 — manejador de eventos de otra pantalla de menú (objeto en ECX; evento a, código c en la pila,
 * ret 0x10), con un estado en +0xF4. a == 3 (entrada): pone a 0 +0xF4, +0xF0 y los primeros bytes de las
 * cadenas +0x24/+0x44/+0x64, copia dos tríos de bytes de constantes (D_003AC5C4..F6, elegidos según
 * D_0045BD7C) a +0xE4 y +0xE7, fija +0x18 = +0x1C = 1, +0x20 = 0x7C8, +0xEA..+0xED = 0,0,1,0 y llama a
 * fn_0008DF90(0x564644, 0). a == 5: despacha por c-1 con la tabla de bytes de 0x6D2B4 — 0: avanza el
 * estado (+0xF4 0 → 1 con fn_0008F370(0x564710), 1/2 → 3, 3 → copia las cadenas +0x24/+0x44 a 0x567B78/
 * 0x567BAA y pasa al estado 0xF8506BD2/0x94414018 con fn_000147A0); 1: retrocede (0 → 0x...147A0 igual,
 * 1/2 → fn_0008DF90(0x564644,0) y +0xF4 = 0); 5: +0xF4 = 2 y fn_000912B0(1, 0, 0x5647F8); 4: según el
 * estado fn_0008EBC0/fn_00090F40/fn_00092200; 3: fn_0008F1B0/fn_000911A0/fn_00092430. Resto: nada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void copia3(uint32_t o, uint32_t d1, uint32_t d2)
{
    /* trío de bytes (word + byte) de la constante d1 a +0xE4 y de d2 a +0xE7 */
    U16(o, 0xE4) = U16(d1, 0);
    U8(o, 0xE6) = U8(d1, 2);
    U16(o, 0xE7) = U16(d2, 0);
    U8(o, 0xE9) = U8(d2, 2);
}

static void cadena_a(uint32_t o)
{
    uint32_t i;
    uint8_t b;
    U8(o, 0xF0) = 1;
    i = 0;
    do { b = U8(o, 0x24 + i); U8(0x00567B78u, i) = b; i++; } while (b != 0);
    i = 0;
    do { b = U8(o, 0x44 + i); U8(0x00567BAAu, i) = b; i++; } while (b != 0);
    fn_000147A0(0x00567530u, 0xF8506BD2u, 0x94414018u, 0);
}

void fn_0006CE80(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    uint32_t s, v;
    (void)b; (void)d;
    if (a == 3) {
        v = U32(0x0045BD7Cu, 0);
        U32(o, 0xF4) = 0;
        U8(o, 0xF0) = 0;
        U8(o, 0x24) = 0;
        U8(o, 0x44) = 0;
        U8(o, 0x64) = 0;
        switch (v > 0xB ? 1u : v) {
        case 0:  copia3(o, 0x003AC5F8u, 0x003AC5F4u); break;
        case 2:  copia3(o, 0x003AC5ECu, 0x003AC5E8u); break;
        case 3:  copia3(o, 0x003AC5E4u, 0x003AC5E4u); break;
        case 4:  copia3(o, 0x003AC5E0u, 0x003AC5E0u); break;
        case 5:  copia3(o, 0x003AC5DCu, 0x003AC5DCu); break;
        case 6:  copia3(o, 0x003AC5D8u, 0x003AC5D8u); break;
        case 7:  copia3(o, 0x003AC5D4u, 0x003AC5D0u); break;
        case 9:  copia3(o, 0x003AC5CCu, 0x003AC5CCu); break;
        case 10: copia3(o, 0x003AC5C8u, 0x003AC5C8u); break;
        case 11: copia3(o, 0x003AC5C4u, 0x003AC5C4u); break;
        default: copia3(o, 0x003AC5F0u, 0x003AC5F4u); break;
        }
        U32(o, 0x18) = 1;
        U32(o, 0x1C) = 1;
        U32(o, 0x20) = 0x7C8;
        U8(o, 0xEA) = 0;
        U8(o, 0xEB) = 0;
        U8(o, 0xEC) = 1;
        U8(o, 0xED) = 0;
        fn_0008DF90(0x00564644u, 0);
        return;
    }
    if (a != 5 || c - 1u > 0x21u) {
        return;
    }
    s = U32(o, 0xF4);
    switch (U8(0x0006D2B4u, c - 1u)) {
    case 0:
        if (s > 3) return;
        if (s == 0) {
            U32(o, 0xF4) = 1;
            fn_0008F370(0x00564710u);
        } else if (s == 3) {
            cadena_a(o);
        } else {
            U32(o, 0xF4) = 3;
        }
        return;
    case 1:
        if (s == 0) {
            fn_000147A0(0x00567530u, 0xF8506BD2u, 0x94414018u, 0);
        } else if (s == 1 || s == 2) {
            U32(o, 0xF4) = 0;
            fn_0008DF90(0x00564644u, 0);
        }
        return;
    case 5:
        U32(o, 0xF4) = 2;
        AJ_fn_000912B0(1, 0, 0x005647F8u);
        return;
    case 4:
        if (s == 0) fn_0008EBC0(0x00564644u);
        else if (s == 1) fn_00090F40(0x00564710u);
        else if (s == 2) fn_00092200(0x005647F8u);
        return;
    case 3:
        if (s == 0) fn_0008F1B0(0x00564644u);
        else if (s == 1) fn_000911A0(0x00564710u);
        else if (s == 2) fn_00092430(0x005647F8u);
        return;
    default:
        return;
    }
}

