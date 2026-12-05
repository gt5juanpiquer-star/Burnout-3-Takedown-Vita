// @difftest args=esi:ptr ret=void calls=fn_001C9D90:eax,s0,s1:pop|fn_00150D30:eax,ecx,s0,fs1,s2,s3,s4:pop:lee0.12|fn_00150E30:ecx,eax,s0,fs1,fs2,fs3:pop:lee1.12|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1 mascara=fn_00150D30.0:0,fn_00150D30.6:0,fn_00150E30.1:0 globales=D_0073A570:idxp3,D_0073C9C0:ptr,D_0073F1A0:ptr,D_00741980:ptr,D_0073BE7A:idx2,D_0073E65A:idx2,D_00740E3A:idx2,D_004A2190:idx2 campos=a0+0x860:idx2,a0+0x8D2:idx3 zonas=12 cases=3000 min=400
/* 0x00151EB0 — sonido de golpe del coche o contra los jugadores (gemela de fn_00152070): para cada
 * jugador j con coche (+0x23F8) que lo golpea (marcador +0xCC4 → +0x1016, bits 0-3, con el aviso
 * +0x18B2) o con D_004A2190 activo, lo lanza en la posición del jugador (vec3 en un local de la pila
 * Xbox) si no suena (datos +0x880 del banco D_0039CEF8 con fn_001C9D90, en +0x840; fn_00150D30 con el
 * volumen D_003EC7DC, la petición +0x3E0 y la voz +0x860; apunta j en +0x8D2 y marca +0x8D6) o, si
 * suena por ese mismo jugador, la mueve (velocidad del coche +0xB0 en +0x3EC) y la desvanece
 * (fn_00150E30 con D_0060EDD0, 1 y D_003EC7DC). Si el último jugador no lo golpea, suelta la voz.
 * Sin jugadores el original decide con basura de su pila: el banco siempre genera al menos uno.
 * Convención: o en ESI. */
/* NOMBRE: __rwXbCameraBeginUpdate [shipa-2:community] — | `FUN_00151B70` radiator steam | `STEAMRADAT` (crashmod) | — | looping `[S]` | || FUN_0014C880 -> FUN_00150B90 / FUN_00151B70 kerb / steam */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_0073A570;
extern uint32_t D_004A2190;
extern float D_003EC7DC, D_0060EDD0;
extern uint8_t D_0073A5C8[], D_0039CEF8[];

void fn_00151EB0(uint32_t o)
{
    XB_COV(615);
    XB_SIN_ENT("fn_00151EB0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), t = l, r = l + 0x10, p, car, v, d;
    int32_t j = 0, b = 0;
    uint8_t x;
    if (D_0073A570 > 0) {
        p = XA(D_0073A5C8);
        do {
            U32(t, 0) = U32(p, -8);
            car = U32(p, 0x23F8);
            U32(t, 4) = U32(p, -4);
            b = 0;
            U32(t, 8) = U32(p, 0);
            if (car && (((U8(U32(car, 0xCC4), 0x1016) & 0xF) && U8(p, 0x18B2)) || D_004A2190)) {
                b = 1;
                if (!U32(o, 0x860)) {
                    d = fn_001C9D90(XA(D_0039CEF8), U32(o, 0x880), 1);
                    U32(o, 0x840) = d;
                    fn_00150D30(t, d, o, D_003EC7DC, o + 0x3E0, o + 0x860, r);
                    U8(o, 0x8D2) = (uint8_t)j;
                    U8(o, 0x8D6) = 1;
                } else if (S8(o, 0x8D2) == j) {
                    F32(o, 0x3EC) = F32(car, 0xB0);
                    F32(o, 0x3F0) = F32(car, 0xB4);
                    F32(o, 0x3F4) = F32(car, 0xB8);
                    fn_00150E30(o + 0x3E0, t, o + 0x860, D_0060EDD0, 1.0f, D_003EC7DC);
                }
            }
            j++;
            p += 0x27E0;
        } while (j < D_0073A570);
    }
    xb_local_fin(sp);
    if (b) return;
    v = U32(o, 0x860);
    if (!v) return;
    fn_001FB490(U32(v, 0xC), 0);
    fn_001FB4D0(U32(v, 0xC), 0);
    x = U8(v, 0x37);
    U8(v, 0x34) = 0;
    F32(v, 0x30) = 0.0f;
    U8(v, 0x37) = x & 1;
    U32(o, 0x860) = 0;
}
