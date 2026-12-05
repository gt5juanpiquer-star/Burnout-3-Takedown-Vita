// @difftest args=edi:ptr ret=void calls=fn_001CB5D0:ecx:u8|fn_001CD540:eax:esc0.72|fn_001CAD60:s0,s1:pop:lee1.72|fn_001CB580:esi mascara=fn_001CD540.0:0,fn_001CAD60.1:0 globales=D_005A8908:f32,D_004D576C:u32,D_004AE5BC:f32 campos=a0+0x3D34:ptr zonas=16
/* 0x0013F730 — paso del fundido de la música de fondo de la partida o (tiempo restante +0x3D30):
 * mientras quede, ajusta el volumen de la tarea +0x3D34 si sigue viva (fn_001CB5D0): prepara una
 * petición local (pila Xbox; fn_001CD540) con volumen 1 − curva((t − D_003B1C24)·D_003B1A50) por
 * encima de D_005A8908 o curva(t·D_003B1A50) por debajo (curva(s) = (D_003B1A58 − s·D_003B1A48)·s²,
 * recortada a 0/1), ceros y D_003B1A44, y la aplica (fn_001CAD60); fija el volumen global
 * D_003EC3A0 = 1 + curva(y)·D_003B1C20 (y = 1 − (t − D_005A8908)/D_003EC5FC o t/D_005A8908) y
 * descuenta el paso D_004D576C·D_004AE5BC. Si ya no queda tiempo y la tarea sigue viva, la cancela
 * (fn_001CB580) y la olvida. Convención: o en EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AA0, D_005A8908, D_003B1C24, D_003B1A58, D_003B1A4C, D_003B1A50, D_003B1A48,
    D_003B1AF0, D_003B1A44, D_003EC5FC, D_003B1C20, D_004AE5BC, D_003EC3A0;
extern int32_t D_004D576C;

void fn_0013F730(uint32_t o)
{
    XB_COV(522);
    XB_SIN_ENT("fn_0013F730"); /* SINENT */
    uint32_t t = U32(o, 0x3D34), sp, l;
    float x, s, v, c, y, z, one;
    if (F32(o, 0x3D30) > D_003B1AA0) {
        if (t && fn_001CB5D0(t)) {
            sp = xb_pila_sp;
            l = xb_local(0x48);
            fn_001CD540(l);
            x = F32(o, 0x3D30);
            if (x >= D_005A8908) {
                c = D_003B1C24;
                if (c > x) v = 0.0f;
                else if (x >= D_003B1A58) v = D_003B1A4C;
                else {
                    s = (x - c) * D_003B1A50;
                    v = D_003B1A58 - s * D_003B1A48;
                    v = v * s;
                    v = v * s;
                }
                F32(l, 0x1C) = D_003B1A4C - v;
            } else {
                x = F32(o, 0x3D30);
                if (0.0f > x) F32(l, 0x1C) = 0.0f;
                else if (x >= D_003B1AF0) F32(l, 0x1C) = D_003B1A4C;
                else {
                    s = x * D_003B1A50;
                    v = D_003B1A58 - s * D_003B1A48;
                    v = v * s;
                    F32(l, 0x1C) = v * s;
                }
            }
            F32(l, 0x28) = 0.0f;
            F32(l, 0x2C) = 0.0f;
            F32(l, 0x30) = D_003B1A44;
            fn_001CAD60(U32(o, 0x3D34), l);
            xb_local_fin(sp);
        }
        x = F32(o, 0x3D30);
        c = D_005A8908;
        one = D_003B1A4C;
        if (x >= c) y = one - (x - c) / D_003EC5FC;
        else y = F32(o, 0x3D30) / c;
        if (0.0f > y) z = 0.0f;
        else if (y >= one) z = one;
        else {
            z = D_003B1A58 - y * D_003B1A48;
            z = z * y;
            z = z * y;
        }
        D_003EC3A0 = z * D_003B1C20 + one;
        s = (float)D_004D576C * D_004AE5BC;
        F32(o, 0x3D30) = F32(o, 0x3D30) - s;
    }
    t = U32(o, 0x3D34);
    if (!t || !fn_001CB5D0(t)) return;
    if (0.0f < F32(o, 0x3D30)) return;
    if (F32(o, 0x3D30) != F32(o, 0x3D30)) return;
    fn_001CB580(U32(o, 0x3D34));
    U32(o, 0x3D34) = 0;
}
