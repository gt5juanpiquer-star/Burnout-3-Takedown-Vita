// @difftest args=eax:ptr,edx:ptr,s0:ptr,s1:ptr ret=void calls=fn_001C9D90:eax,s0,s1:pop:ptr|fn_001CDC90:esi,edi:ptr:lee1.44 mascara=fn_001CDC90.1:0 campos=a2+0x54:idxm4,a1+0x13F4:ptr,a3+0x13F4:ptr x87
/* 0x001407C0 — sonido de choque del coche c contra w en la posición p con el emisor e: solo si e
 * no está en espera (+0x54 <= 0) y no son los dos de la carrera en red (+0x13F4 → +0x1920; si w no lo
 * es, además se reinicia el temporizador D_0040E4FC = D_0060EDD0 + D_00387FC4). Busca los datos del
 * sonido (+0x78) en el banco D_0039C718 (fn_001C9D90), prepara en un local (pila Xbox) una petición
 * de un disparo (tipo 2) con la posición, volumen +0x58 y la frecuencia de los datos (entero sin
 * signo, x87), la lanza en D_0040BC14 (fn_001CDC90), ajusta su canal (+0xC: +0x87 = 0xBF, +0x84 =
 * 0xFF) y deja e en espera 30 pasos. Convención: p en EAX, c en EDX, e y w en la pila (ret 8). */
/* NOMBRE: (sin nombre) — - SLAM/SHUNT split `FUN_001989A0` → `FUN_00140610`/`FUN_00140480`. || | `FUN_00140480` **shunt** | `SHUNT_____` (mode bank) | same field | Cooldown `+0x54 = 30`. `[S]` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A68, D_0060EDD0, D_00387FC4, D_0040E4FC;
extern uint8_t D_0039C718[], D_0040BC14[];

void fn_001407C0(uint32_t p, uint32_t c, uint32_t e, uint32_t w)
{
    XB_COV(530);
    XB_SIN_ENT("fn_001407C0"); /* SINENT */
    uint32_t sp, l, a, d, n, r;
    uint8_t f = 0;
    x87_t q;
    if (S32(e, 0x54) > 0) return;
    a = U32(U32(w, 0x13F4), 0x1920);
    if (a) {
        if (U32(U32(c, 0x13F4), 0x1920)) return;
    } else {
        f = 1;
    }
    sp = xb_pila_sp;
    l = xb_local(0x48);
    F32(l, 0) = D_003B1A7C;
    F32(l, 4) = D_003B1A7C;
    F32(l, 8) = D_003B1A7C;
    F32(l, 0x28) = D_003B1A7C;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    F32(l, 0x1C) = D_003B1A80;
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    d = fn_001C9D90(XA(D_0039C718), U32(e, 0x78), 1);
    U32(l, 0x18) = d;
    F32(l, 0x1C) = F32(e, 0x58);
    n = U32(d, 8);
    q = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) q = x87_add(q, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(q);
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    U8(l, 0x44) = 2;
    F32(l, 8) = F32(p, 8);
    if (f) D_0040E4FC = D_0060EDD0 + D_00387FC4;
    r = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
    if (r) {
        U8(U32(r, 0xC), 0x87) = 0xBF;
        U8(U32(r, 0xC), 0x84) = 0xFF;
    }
    U32(e, 0x54) = 0x1E;
}
