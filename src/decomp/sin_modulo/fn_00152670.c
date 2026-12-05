// @difftest args=ebx:ptr,edx:ptr,s0:idx2 ret=void calls=fn_001CD540:eax:esc0.72|fn_001CDC90:esi,edi:lee1.72 x87 mascara=fn_001CD540.0:0,fn_001CDC90.1:0 campos=a0+0x3C:idx2
/* 0x00152670 — arranca la voz del canal c del mezclador o con los datos d: nada si el nivel +0x2C
 * queda por debajo del umbral de entrada o de salida del canal (D_0040FB70[c], D_0040FB80[c]) o si
 * no hay aviso (+0x3C). Si no, prepara en un local (pila Xbox) una petición de sonido
 * (fn_001CD540): posición = vec3 +0, datos d (+0x18), +0x1C = 0, bucle (+0x45 = 1) y en +0x24 la
 * frecuencia de d (+8 → +0x10, entero sin signo a float en la x87); la lanza en D_0040BC14
 * (fn_001CDC90) y guarda la voz en +0x10 + 4c y su identificador (+0x14) en +0x18 + 4c.
 * Convención: o en EBX, d en EDX, c en la pila (ret 4); fn_001CDC90 recibe el gestor en ESI y la
 * petición en EDI. */
/* NOMBRE: (sin nombre) — arranca la voz del canal c del mezclador o con los datos d: nada si el nivel +0x2C * queda por debajo del umbral de entrada o de salida del canal (D_0040FB70[c], D_0040FB80[c]) o si * no hay aviso (+0x3C). Si no, prepara en un local (pila X */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_0040FB70[], D_0040FB80[], D_003B1A68;
extern uint8_t D_0040BC14[];

void fn_00152670(uint32_t o, uint32_t d, uint32_t c)
{
    XB_COV(620);
    XB_SIN_ENT("fn_00152670"); /* SINENT */
    uint32_t sp, l, x, y, z, n, r;
    x87_t f;
    if (F32(XA(D_0040FB70), c * 4) > F32(o, 0x2C)) return;
    if (F32(XA(D_0040FB80), c * 4) > F32(o, 0x2C)) return;
    if (!U8(o, 0x3C)) return;
    sp = xb_pila_sp;
    l = xb_local(0x48);
    x = U32(o, 0);
    y = U32(o, 4);
    z = U32(o, 8);
    fn_001CD540(l);
    U32(l, 0) = x;
    U32(l, 4) = y;
    n = U32(d, 8);
    U32(l, 8) = z;
    U8(l, 0x45) = 1;
    F32(l, 0x1C) = 0.0f;
    U32(l, 0x18) = d;
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(f);
    r = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
    U32(o, c * 4 + 0x10) = r;
    if (r) U32(o, c * 4 + 0x18) = U32(r, 0x14);
}
