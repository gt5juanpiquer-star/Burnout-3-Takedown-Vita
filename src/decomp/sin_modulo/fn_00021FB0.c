// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x18:idx6 globales=D_004D237C:ptr,D_0044CEC8:ptr,D_004D2380:idx10 calls=fn_001B5090:eax,ecx,s0:pop|fn_00021CE0:eax|fn_001B4980:s0,s1:pop|fn_001B45D0:ecx,s0,s1:pop mascara=fn_001B5090.2:0
/* 0x00021FB0 — máquina de estados y despachador de eventos de conexión/red.
 * Si a0 == 3, comprueba el estado en 0x004D1780 (si no es 0 ni 0xD notifica a fn_001B5090 con eax=1),
 * reinicia los punteros de búfer (0x0044CEC4, 0x0044CEC8, 0x0044CECC) y pone el estado (+0x18) a 1.
 * Si a0 == 4, gestiona las transiciones según el estado (+0x18):
 * - Estado 3: avanza el cursor (+0x14); si sobrepasa el límite notifica a fn_001B45D0(arg1=5) y pasa a 4;
 *   si no, pasa a 1 y continúa en el flujo del estado 1.
 * - Estado 1: limpia marcas, procesa el elemento actual con fn_00021CE0 y fn_001B4980; si falla pasa a 2,
 *   si tiene éxito pone la marca a 1 y pasa a 3.
 * - Estado 2: consulta fn_001B5090 con eax=0 pasando la dirección del evento; si devuelve 0 compara el
 *   identificador con el del elemento actual y pasa a 3; si devuelve 0xD, según 0x004D2380 pasa a 3 o
 *   notifica a fn_001B45D0(arg1=6) y pasa a 0.
 * Convención: objeto en ECX, a0..a3 en pila (ret 16), devuelve void. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00021FB0(uint32_t obj, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    U32(l, 0) = a0;

    if (a0 == 3) {
        uint32_t st = U32(0x004D1780, 0);
        if (st != 0 && st != 0xD) {
            fn_001B5090(1, 0x004D1780, 0);
        }
        uint32_t d = U32(0x004D237C, 0);
        U32(0x0044CEC4, 0) = 0x0044CEB0;
        U32(0x0044CEC8, 0) = 0x0044CE74;
        U32(0x0044CECC, 0) = U32(d, 0x150);
        U32(obj, 0x18) = 1;
        xb_local_fin(sp);
        return;
    }

    if (a0 == 4) {
        uint32_t st = U32(obj, 0x18);
        if (st == 3) {
            uint32_t cur = U32(0x0044CEC8, 0) + 0x14;
            uint32_t lim = U32(0x0044CEC4, 0);
            U32(0x0044CEC8, 0) = cur;
            if (cur >= lim) {
                U32(obj, 0x18) = 4;
                fn_001B45D0(0x003F9F70, 5, 0);
                xb_local_fin(sp);
                return;
            }
            U32(obj, 0x18) = 1;
            st = 1;
        }

        if (st == 1) {
            uint32_t d = U32(0x004D237C, 0);
            U32(d, 0x134) = 0;
            uint32_t cur = U32(0x0044CEC8, 0);
            U32(cur, 0x10) = 0;
            uint32_t res_ce0 = fn_00021CE0(cur);
            if (fn_001B4980(0x004D1780, res_ce0) != 0) {
                U32(obj, 0x18) = 2;
                xb_local_fin(sp);
                return;
            }
            cur = U32(0x0044CEC8, 0);
            U32(cur, 0x10) = 1;
            d = U32(0x004D237C, 0);
            U32(d, 0x134) = 0;
            U32(obj, 0x18) = 3;
            xb_local_fin(sp);
            return;
        }

        if (st == 2) {
            uint32_t res = fn_001B5090(0, 0x004D1780, l);
            if (res == 0) {
                uint32_t cur = U32(0x0044CEC8, 0);
                if (U32(l, 0) != U32(cur, 8)) {
                    U32(cur, 0x10) = 2;
                }
                U32(obj, 0x18) = 3;
                xb_local_fin(sp);
                return;
            }
            if (res == 0xD) {
                if (U32(0x004D2380, 0) == 9) {
                    uint32_t cur = U32(0x0044CEC8, 0);
                    U32(cur, 0x10) = 1;
                    uint32_t d = U32(0x004D237C, 0);
                    U32(d, 0x134) = 0;
                    U32(obj, 0x18) = 3;
                    xb_local_fin(sp);
                    return;
                }
                fn_001B45D0(0x003F9F70, 6, 0);
                U32(obj, 0x18) = 0;
                xb_local_fin(sp);
                return;
            }
        }
    }

    xb_local_fin(sp);
}
