// @difftest args=s0:ptr ret=void calls=fn_001C9D90:eax,s0,s1:pop:ptr|fn_001CDC90:esi,edi:lee1.71 mascara=fn_001CDC90.1:0 campos=a0+0x8DF:idx2 globales=D_0073A570:idx3,D_0073C9C0:ptr,D_0073F1A0:ptr x87
/* 0x00150ED0 — sonido de rueda pinchada del coche c en cada rueda activa de los jugadores: salvo que
 * c esté silenciado (+0x8DF), para cada uno de los D_0073A570 jugadores (coche en D_0073C9C0 +
 * 0x27E0·j) y cada una de sus 4 ruedas (0xC0 bytes desde +0x820) con el byte +0x8D2 puesto, lanza
 * en D_0040BC14 (fn_001CDC90) una petición preparada en un local (pila Xbox): posición de la rueda,
 * valores por defecto (D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, +0x40 = −1), volumen
 * D_003B1A4C, los datos de c+0x880 en el banco D_0039CF18 (fn_001C9D90) con su frecuencia (x87) y
 * tipo 5. Convención: c en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | `FUN_00150B90` kerb strike | `KURBBOUNCE` (crashmod) | — | cooldown `+0x60 = 5`; needs a live viewport list, not captured `[S]` | || FUN_0014C880 -> FUN_00150B90 / FUN_00151B70 kerb / steam */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A4C, D_003B1A68;
extern int32_t D_0073A570;
extern uint8_t D_0073C9C0[], D_0039CF18[], D_0040BC14[];

void fn_00150ED0(uint32_t c)
{
    XB_COV(608);
    XB_SIN_ENT("fn_00150ED0"); /* SINENT */
    uint32_t sp, l, q, e, d, n;
    int32_t j, w;
    x87_t f;
    if (U8(c, 0x8DF)) return;
    if (D_0073A570 <= 0) return;
    sp = xb_pila_sp;
    l = xb_local(0x48);
    q = XA(D_0073C9C0);
    j = 0;
    do {
        for (w = 0; w < 0x300; w += 0xC0) {
            e = U32(q, 0) + (uint32_t)w;
            if (!U8(e, 0x8D2)) continue;
            F32(l, 0) = D_003B1A7C;
            F32(l, 4) = D_003B1A7C;
            F32(l, 8) = D_003B1A7C;
            F32(l, 0x28) = D_003B1A7C;
            F32(l, 0x38) = D_003B1A78;
            F32(l, 0x1C) = D_003B1A80;
            F32(l, 0x3C) = D_003B1A74;
            U8(l, 0x45) = 0;
            F32(l, 0xC) = 0.0f;
            F32(l, 0x10) = 0.0f;
            F32(l, 0x14) = 0.0f;
            U32(l, 0x18) = 0;
            F32(l, 0x20) = D_003B1A80;
            F32(l, 0x24) = D_003B1A80;
            F32(l, 0x34) = 0.0f;
            U32(l, 0x40) = 0xFFFFFFFFu;
            U8(l, 0x44) = 0;
            U8(l, 0x46) = 0;
            F32(l, 0) = F32(e, 0x820);
            F32(l, 4) = F32(e, 0x824);
            F32(l, 8) = F32(e, 0x828);
            U8(l, 0x45) = 0;
            F32(l, 0x1C) = D_003B1A4C;
            d = fn_001C9D90(XA(D_0039CF18), U32(c, 0x880), 1);
            U32(l, 0x18) = d;
            n = U32(d, 8);
            f = x87_ild(S32(n, 0x10));
            if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
            F32(l, 0x24) = x87_f32(f);
            U8(l, 0x44) = 5;
            fn_001CDC90(XA(D_0040BC14), l);
        }
        j++;
        q += 0x27E0;
    } while (j < D_0073A570);
    xb_local_fin(sp);
}
