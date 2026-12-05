// @difftest args=eax:ptr,s0:f32 ret=void virtuales=t0 vtabla=5:t0 calls=fn_001646F0:edi|fn_001648E0:eax|fn_001BF950:ecx,s0:pop|fn_00164540:eax,s0:pop:f32|fn_00164130:eax,esi,edi|fn_001BF470:ebx|fn_00164D20:edx campos=a0+0x1049:idx2,a0+0x1030:idx3,a0+0x320:vobj,a0+0x390:vobj,a0+0x349:idx2,a0+0x2F0:idx2 minv=50 zonas=12
/* 0x001652F0 — paso de la simulación de audio espacial o con dt: si está activa (+0x1049), borra
 * +0x1048, actualiza las fuentes (fn_001646F0, fn_001648E0) y recorre las +0x1030 fuentes de
 * 0x70 bytes desde +0x2E0 (e = fuente + 0x18): si no está libre (+0x51), pregunta a su dueño
 * (+0x28, método 5) si terminó; si es así la saca de su celda (fn_001BF950 si tiene +0x10, o la
 * desenlaza a mano) y la deja libre (enlaces a 0, +0x48 = 0, +0x3C = D_003B1A80, +0x51 = 1, +0x50
 * = 0); si no, calcula su ganancia (fn_00164540, en +0x48), la mueve a la posición del dueño (chasis
 * +0x204 → +0x30, fn_00164130) salvo que esté fija (+0x20E) y suma dt a su tiempo (+0x30). Al
 * final reordena las celdas (fn_001BF470) y recalcula los acumulados (fn_00164D20).
 * Convención: o en EAX, dt en la pila (ret 4); método 5 thiscall sin argumentos, devuelve AL. */
/* NOMBRE: (sin nombre) — - `FUN_00164FB0(dt)` x2 @0x001AA8E8/@0x001AA8F7: Local player viewport and audio listener update */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint8_t (*m0)(uint32_t self);
extern float D_003B1A80;

void fn_001652F0(uint32_t o, float dt)
{
    XB_COV(720);
    XB_SIN_ENT("fn_001652F0"); /* SINENT */
    int32_t i;
    uint32_t e, b;
    if (!U8(o, 0x1049)) return;
    U8(o, 0x1048) = 0;
    fn_001646F0(o);
    fn_001648E0(o);
    if (S32(o, 0x1030) <= 0) {
        fn_001BF470(o);
        fn_00164D20(o);
        return;
    }
    e = o + 0x2F8;
    i = 0;
    do {
        if (!U8(e, 0x51)) {
            b = U32(e, 0x28);
            if (XFNV(m0, U32(U32(b, 0), 0x14))(b)) {
                if (U32(e, -8)) {
                    fn_001BF950(o, e - 0x18);
                } else {
                    U32(U32(e, 0), 0) = U32(e, -4);
                    U32(U32(e, -4), 4) = U32(e, 0);
                }
                F32(e, 0x48) = 0.0f;
                U32(e, 0) = 0;
                U32(e, -4) = 0;
                U32(e, 8) = 0;
                U32(e, 4) = 0;
                U8(e, 0x51) = 1;
                F32(e, 0x3C) = D_003B1A80;
                U8(e, 0x50) = 0;
            } else {
                F32(e, 0x48) = fn_00164540(e - 0x18, o);
                if (!U8(b, 0x20E)) fn_00164130(U32(b, 0x204) + 0x30, e - 0x18, o);
                F32(e, 0x30) = F32(e, 0x30) + dt;
            }
        }
        i++;
        e += 0x70;
    } while (i < S32(o, 0x1030));
    fn_001BF470(o);
    fn_00164D20(o);
}
