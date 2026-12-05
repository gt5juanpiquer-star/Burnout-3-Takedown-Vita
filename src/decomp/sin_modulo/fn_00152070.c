// @difftest args=esi:ptr ret=void calls=fn_00150D30:eax,ecx,s0,fs1,s2,s3,s4:pop:lee0.12|fn_00150E30:ecx,eax,s0,fs1,fs2,fs3:pop:lee1.12|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1 mascara=fn_00150D30.0:0,fn_00150D30.6:0,fn_00150E30.1:0 globales=D_0073A570:idxp3,D_0073C9C0:ptr,D_0073F1A0:ptr,D_00741980:ptr,D_0073BE7A:idx2,D_0073E65A:idx2,D_00740E3A:idx2 campos=a0+0x878:idx2,a0+0x8D5:idx3 zonas=12 cases=3000 min=400
/* 0x00152070 — sonido de rozamiento del coche o contra los jugadores: para cada jugador j (entradas de
 * 0x27E0 desde D_0073A5C0) cuyo coche (+0x23F8, marcador +0xCC4 → +0x1016, bits 4-7) roza y tiene el
 * aviso +0x18B2, lo lanza en la posición del jugador (vec3 en un local de la pila Xbox) si no suena
 * (fn_00150D30 con los datos +0x858, el volumen D_003EC7E0, la petición +0x428 y la voz +0x878; apunta
 * j en +0x8D5 y marca +0x8D6) o, si suena por ese mismo jugador, la mueve (velocidad del coche +0xB0
 * en +0x434) y la desvanece (fn_00150E30 con D_0060EDD0, 1 y D_003EC7E0). Si el último jugador no roza,
 * suelta la voz (fn_001FB490, fn_001FB4D0, estado +0x34 = 0, volumen 0, solo el bit 0 de +0x37).
 * Sin jugadores el original decide con basura de su pila: el banco siempre genera al menos uno.
 * Convención: o en ESI. */
/* NOMBRE: (sin nombre) — sonido de rozamiento del coche o contra los jugadores: para cada jugador j (entradas de * 0x27E0 desde D_0073A5C0) cuyo coche (+0x23F8, marcador +0xCC4 → +0x1016, bits 4-7) roza y tiene el * aviso +0x18B2, lo lanza en la posición del jugado */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_0073A570;
extern float D_003EC7E0, D_0060EDD0;
extern uint8_t D_0073A5C8[];

void fn_00152070(uint32_t o)
{
    XB_COV(616);
    XB_SIN_ENT("fn_00152070"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), t = l, r = l + 0x10, p, car, v;
    int32_t j = 0, b = 0;
    uint8_t x;
    if (D_0073A570 > 0) {
        p = XA(D_0073A5C8);
        do {
            car = U32(p, 0x23F8);
            x = U8(U32(car, 0xCC4), 0x1016);
            U32(t, 0) = U32(p, -8);
            U32(t, 4) = U32(p, -4);
            U32(t, 8) = U32(p, 0);
            b = 0;
            if ((x & 0xF0) && U8(p, 0x18B2)) {
                b = 1;
                if (!U32(o, 0x878)) {
                    fn_00150D30(t, U32(o, 0x858), o, D_003EC7E0, o + 0x428, o + 0x878, r);
                    U8(o, 0x8D5) = (uint8_t)j;
                    U8(o, 0x8D6) = 1;
                } else if (S8(o, 0x8D5) == j) {
                    F32(o, 0x434) = F32(car, 0xB0);
                    F32(o, 0x438) = F32(car, 0xB4);
                    F32(o, 0x43C) = F32(car, 0xB8);
                    fn_00150E30(o + 0x428, t, o + 0x878, D_0060EDD0, 1.0f, D_003EC7E0);
                }
            }
            j++;
            p += 0x27E0;
        } while (j < D_0073A570);
    }
    xb_local_fin(sp);
    if (b) return;
    v = U32(o, 0x878);
    if (!v) return;
    fn_001FB490(U32(v, 0xC), 0);
    fn_001FB4D0(U32(v, 0xC), 0);
    x = U8(v, 0x37);
    U8(v, 0x34) = 0;
    F32(v, 0x30) = 0.0f;
    U8(v, 0x37) = x & 1;
    U32(o, 0x878) = 0;
}
