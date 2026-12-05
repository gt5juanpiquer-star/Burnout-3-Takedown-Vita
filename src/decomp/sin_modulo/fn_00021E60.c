// @difftest args=s0:idx8,s1:u32,s2:u32,s3:u32 ret=void globales=D_003F9F74:vobj,D_004D2380:idx10 calls=fn_001B5090:eax,ecx,s0:pop|fn_001B45D0:ecx,s0,s1:pop mascara=fn_001B5090.2:0
/* 0x00021E60 — despachador de eventos según el tipo recibido en el primer argumento (a0: 3 o 4).
 * Si a0 == 3, comprueba el estado en 0x004D1780; si no es 0 ni 0xD notifica a fn_001B5090 con
 * eax=1, y finalmente notifica con eax=0 pasando la dirección de a0.
 * Si a0 == 4, consulta fn_001B5090 con eax=0 y &a0: si devuelve 0, invoca el método virtual de
 * 0x003F9F74 con arg2=0; si devuelve 0xD, según el valor en 0x004D2380 despacha a fn_001B45D0
 * (casos 1, 2, 3, 9) o al método virtual de 0x003F9F74 con arg2=4.
 * Convención: stdcall (4 argumentos en pila, ret 16), devuelve void. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*metodo_00021E60_t)(uint32_t obj, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00021E60(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    U32(l, 0) = a0;

    if (a0 == 3) {
        uint32_t st = U32(0x004D1780, 0);
        if (st != 0 && st != 0xD) {
            fn_001B5090(1, 0x004D1780, 0);
        }
        fn_001B5090(0, 0x004D1780, l);
        xb_local_fin(sp);
        return;
    }

    if (a0 == 4) {
        uint32_t res = fn_001B5090(0, 0x004D1780, l);
        if (res == 0) {
            uint32_t obj = U32(0x003F9F74, 0);
            if (obj) {
                XFNV(metodo_00021E60_t, U32(U32(obj, 0), 0))(obj, 5, U32(0x003F9F78, 0), 0, 0);
            }
            xb_local_fin(sp);
            return;
        }
        if (res == 0xD) {
            switch (U32(0x004D2380, 0)) {
            case 1:
                fn_001B45D0(0x003F9F70, 1, 0);
                xb_local_fin(sp);
                return;
            case 2:
                fn_001B45D0(0x003F9F70, 3, 0);
                xb_local_fin(sp);
                return;
            case 3:
                fn_001B45D0(0x003F9F70, 2, 0);
                xb_local_fin(sp);
                return;
            case 9:
                fn_001B45D0(0x003F9F70, 0, 0);
                xb_local_fin(sp);
                return;
            default: {
                uint32_t obj = U32(0x003F9F74, 0);
                if (obj) {
                    XFNV(metodo_00021E60_t, U32(U32(obj, 0), 0))(obj, 5, U32(0x003F9F78, 0), 4, 0);
                }
                xb_local_fin(sp);
                return;
            }
            }
        }
    }

    xb_local_fin(sp);
}
