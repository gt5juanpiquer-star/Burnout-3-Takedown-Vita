// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x18:idx4 globales=D_004D1780:idx16,D_004D2380:idx8,D_003F9F74:vobj calls=fn_001B5090:ecx,eax,s0:pop:u8|fn_001B45D0:ecx,s0,s1:pop vtabla=0:ecx,s0,s1,s2,s3:pop mascara=fn_001B5090.2:0 cases=6000 min=300
/* 0x00022620 — procesa un mensaje/evento sobre el objeto (msg == 3 o 4):
 * - Si msg == 3: si el estado global en 0x004D1780 no es 0 ni 13, solicita transición con
 *   fn_001B5090(0x004D1780, 1, 0); sondea el estado con fn_001B5090(..., 0, &loc); si resulta 0,
 *   llama al método virtual 0 de 0x003F9F74 con (obj, 5, edx, 13, 0) y fija el estado a 2; si resulta
 *   13, notifica mediante fn_001B45D0(0x003F9F70, 13, 0) y fija el estado a 2; en otro caso, fija el
 *   estado a 0.
 * - Si msg == 4: según el estado actual (+0x18: 0 o 1), consulta fn_001B5090(..., 0, &loc); para estado
 *   0, si resulta 0 o 13 notifica (13, 0) y pasa a 2; para estado 1, si resulta 13 notifica (13, 0) y
 *   pasa a 2, o si resulta 0 notifica (14, 0) y pasa a 3.
 * Convención: thiscall (ECX), msg y 3 parámetros no usados en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_00022620_vcall_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00022620(uint32_t o, uint32_t msg, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a2;
    (void)a3;
    (void)a4;

    if (msg == 3) {
        uint32_t sp = xb_pila_sp;
        uint32_t l = xb_local(16);
        uint32_t val = U32(0x004D1780, 0);
        if (val != 0 && val != 0xd) {
            fn_001B5090(0x004D1780, 1, 0);
        }
        uint32_t r = fn_001B5090(0x004D1780, 0, l);
        if (r == 0) {
            uint32_t obj = U32(0x003F9F74, 0);
            if (obj != 0) {
                uint32_t edx = U32(0x003F9F78, 0);
                XFNV(fn_00022620_vcall_t, U32(U32(obj, 0), 0))(obj, 5, edx, 0xd, 0);
            }
            U32(o, 0x18) = 2;
        } else if (r == 0xd) {
            fn_001B45D0(0x003F9F70, 0xd, 0);
            U32(o, 0x18) = 2;
        } else {
            U32(o, 0x18) = 0;
        }
        xb_local_fin(sp);
    } else if (msg == 4) {
        uint32_t state = U32(o, 0x18);
        if (state == 0 || state == 1) {
            uint32_t sp = xb_pila_sp;
            uint32_t l = xb_local(16);
            uint32_t r = fn_001B5090(0x004D1780, 0, l);
            if (state == 0) {
                if (r == 0 || r == 0xd) {
                    fn_001B45D0(0x003F9F70, 0xd, 0);
                    U32(o, 0x18) = 2;
                }
            } else {
                if (r == 0xd) {
                    fn_001B45D0(0x003F9F70, 0xd, 0);
                    U32(o, 0x18) = 2;
                } else if (r == 0) {
                    fn_001B45D0(0x003F9F70, 0xe, 0);
                    U32(o, 0x18) = 3;
                }
            }
            xb_local_fin(sp);
        }
    }
}
