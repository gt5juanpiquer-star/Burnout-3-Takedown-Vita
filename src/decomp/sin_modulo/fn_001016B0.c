// @difftest args=esi:ptr,s0:u16 ret=void calls=fn_001043B0:eax,s0,s1,s2,s3,s4:pop:esc4.24:esc5.4|fn_00102C10:s0,s1:pop:lee1.24 mascara=fn_001043B0.4:0,fn_001043B0.5:0,fn_00102C10.1:0 globales=D_004D5730:ptr campos=a0+0x6F0:=a0+0x100,a0+0x1B22:u8,a0+0x6F4:idx2 virtuales=t0 zonas=16 minv=100 cases=3000 min=300
/* 0x001016B0 — como fn_00101520, pero para la lectura del mando en red con marca de tiempo t: la
 * lectura (fn_001043B0) devuelve la marca nueva en el hueco de t; guarda los botones de la salida
 * (+0x14..+0x16 → +0x1A24..+0x1A26) y el eje (+0x10 → +0x1A28) y calcula el retraso +0x1A96 = t − nueva
 * (con vuelta de 16 bits) si t va por delante; si no, lo deja a 0 y, si la nueva adelanta a t en más
 * de 4, marca D_004D5728. Luego mezcla el mando remoto y aplica el modo de juego como fn_00101520 y
 * vacía la cola de repetición (+0x4D70, +0x4D74). Convención: o en ESI, t en la pila (ret 4). */
/* NOMBRE: (sin nombre) — Net-sync writers FUN_00101120/FUN_001012B0 (byte/255 from packets) [S]. || FUN_00101120/FUN_001012B0; the local producer writes through derived */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

extern uint32_t D_004D5730;
extern const float D_003B1A6C;

void fn_001016B0(uint32_t o, uint32_t t)
{
    XB_COV(321);
    XB_SIN_ENT("fn_001016B0"); /* SINENT */
    uint32_t p, sp = xb_pila_sp, la = xb_local(4), lb = xb_local(0x20), c, r;
    uint16_t a = (uint16_t)t, n;
    uint8_t f;
    U8(U32(o, 0x6F0), 0x1A94) = 1;
    U8(U32(o, 0x6F0), 0x1A23) = 0;
    U8(U32(o, 0x6F0), 0x1A95) = 1;
    U32(la, 0) = t;
    p = U32(o, 0x6F0);
    fn_001043B0(p + 0x19C0, p + 0x1A00, p + 0x1A10, p + 0x1A20, lb, la);
    U8(U32(o, 0x6F0), 0x1A24) = U8(lb, 0x14);
    U8(U32(o, 0x6F0), 0x1A25) = U8(lb, 0x15);
    U8(U32(o, 0x6F0), 0x1A26) = U8(lb, 0x16);
    U32(U32(o, 0x6F0), 0x1A28) = U32(lb, 0x10);
    n = U16(la, 0);
    if ((a < 0x5555 && n > 0xAAAA) || (!(n < 0x5555 && a > 0xAAAA) && a > n)) {
        if (a < 0x5555 && n > 0xAAAA)
            U16(U32(o, 0x6F0), 0x1A96) = (uint16_t)(a - n - 1);
        else
            U16(U32(o, 0x6F0), 0x1A96) = (uint16_t)(a - n);
    } else {
        uint16_t d = (n < 0x5555 && a > 0xAAAA) ? (uint16_t)(n - a - 1) : (uint16_t)(n - a);
        if (d > 4) U32(0x004D5728u, 0) = 1;
        U16(U32(o, 0x6F0), 0x1A96) = 0;
    }
    U8(U32(o, 0x6F0), 0x11EE) = 0;
    p = U32(o, 0x6F0);
    if (U8(p, 0x1A22) & 8) U8(p, 0x11EE) = 1;
    if (U32(o, 0x6F4)) fn_00102C10(o, lb);
    c = U32(D_004D5730, 0x1B8);
    r = XFNV(m0, U32(U32(c, 0), 0x94))(c);
    if (r <= 5 && r != 1) {
        F32(U32(o, 0x6F0), 0x16C4) = (float)S32(lb, 4) * D_003B1A6C;
        if (r == 2) {
            f = U8(lb, 8);
            U8(U32(o, 0x6F0), 0x1172) = 0;
            if (f & 1) U8(U32(o, 0x6F0), 0x1172) = 1;
            U8(U32(o, 0x6F0), 0x1171) = 0;
            if (f & 2) U8(U32(o, 0x6F0), 0x1171) = 1;
        }
    }
    U32(o, 0x4D70) = 0;
    U32(o, 0x4D74) = 0;
    xb_local_fin(sp);
}
