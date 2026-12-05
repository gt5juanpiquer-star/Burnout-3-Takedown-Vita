// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_004D5730:ptr campos=D_004D5730+0x1B8:vobj calls=fn_000724D0:al,ecx,s0:pop
/* 0x00066D70 — despachador de eventos/comandos según el código a0:
 * - Si a0 == 2: si D_004D573C != -1, limpia D_004D5744 a 0.
 * - Si a0 == 3: obtiene el gestor en [0x004D5730]+0x1B8, comprueba la bandera D_005A3B09 y el
 *   método virtual +0xB8; si ambos son falsos llama a fn_000724D0 con bandera 1, en caso contrario
 *   reintenta el método +0xB8 y llama a fn_000724D0 con bandera 0.
 * - Si a0 == 5 y a2 == 2: invoca el método virtual +0x1C del gestor.
 * Convención: stdcall (4 argumentos en pila, ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*vfn_1c_t)(uint32_t);
typedef uint32_t (*vfn_b8_t)(uint32_t);

void fn_00066D70(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    { extern void boot_log(const char *, ...); static unsigned n; if ((a0 == 3 || a0 == 5) && ++n <= 120) boot_log("RACE66D70 n=%u msg=%X b=%X sub=%X d=%X", n, a0, a1, a2, a3); }
    switch (a0) {
    case 2:
        if (U32(0x004D573C, 0) != 0xFFFFFFFFu) {
            U32(0x004D5744, 0) = 0;
        }
        break;
    case 3: {
        uint32_t obj = U32(U32(0x004D5730, 0), 0x1B8);
        if (U8(0x005A3B09, 0) == 0) {
            uint8_t r = (uint8_t)XFNV(vfn_b8_t, U32(U32(obj, 0), 0xB8))(obj);
            if (r == 0) {
                fn_000724D0(0, 0x0055A35C, 1);
                break;
            }
        }
        {
            uint8_t r = (uint8_t)XFNV(vfn_b8_t, U32(U32(obj, 0), 0xB8))(obj);
            fn_000724D0(r, 0x0055A35C, 0);
        }
        break;
    }
    case 5:
        if (a2 == 2) {
            uint32_t obj = U32(U32(0x004D5730, 0), 0x1B8);
            XFNV(vfn_1c_t, U32(U32(obj, 0), 0x1C))(obj);
        }
        break;
    default:
        break;
    }
}
