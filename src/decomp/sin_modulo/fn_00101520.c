// @difftest args=esi:ptr ret=void calls=fn_001043B0:eax,s0,s1,s2,s3,s4:pop:esc4.24:esc5.4|fn_00102C10:s0,s1:pop:lee1.24 mascara=fn_001043B0.4:0,fn_001043B0.5:0,fn_00102C10.1:0 globales=D_004D5730:ptr campos=a0+0x6F0:=a0+0x100,a0+0x1B22:u8,a0+0x6F4:idx2 virtuales=t0 zonas=16 minv=100 cases=3000 min=300
/* 0x00101520 — lee el mando del jugador o: activa la lectura en su estado (objeto +0x6F0: +0x1A23 = 1,
 * +0x1A95 = 1, +0x1A94 = 0), la hace con fn_001043B0 sobre sus bloques +0x19C0/+0x1A00/+0x1A10/+0x1A20
 * (dos salidas en la pila), copia de la salida los botones (+0x15, +0x16 → +0x1A25, +0x1A26) y el eje
 * (+0x10 → +0x1A28) y marca +0x11EE si el bit 3 de +0x1A22. Si hay mando remoto (+0x6F4) lo mezcla
 * (fn_00102C10). Según el modo de juego (método 37 del gestor, objeto +0x1B8 de D_004D5730): 0, 3, 4, 5
 * → vibración +0x16C4 = (float)salida+4 · D_003B1A6C; 2 → lo mismo y además los bits 0 y 1 de la salida
 * +8 en +0x1172 y +0x1171; 1 u otro → nada más. Convención: o en ESI. (Las salidas de pila se comparan
 * con lee al pasarlas a fn_00102C10.) */
/* NOMBRE: (sin nombre) — Net-sync writers FUN_00101120/FUN_001012B0 (byte/255 from packets) [S]. || FUN_00101120/FUN_001012B0; the local producer writes through derived */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

extern uint32_t D_004D5730;
extern const float D_003B1A6C;

void fn_00101520(uint32_t o)
{
    XB_COV(320);
    XB_SIN_ENT("fn_00101520"); /* SINENT */
    uint32_t p = U32(o, 0x6F0), sp = xb_pila_sp, la = xb_local(4), lb = xb_local(0x20), c, r;
    uint8_t f;
    U8(p, 0x1A23) = 1;
    U8(U32(o, 0x6F0), 0x1A95) = 1;
    U8(U32(o, 0x6F0), 0x1A94) = 0;
    p = U32(o, 0x6F0);
    fn_001043B0(p + 0x19C0, p + 0x1A00, p + 0x1A10, p + 0x1A20, lb, la);
    U8(U32(o, 0x6F0), 0x1A25) = U8(lb, 0x15);
    U8(U32(o, 0x6F0), 0x1A26) = U8(lb, 0x16);
    U32(U32(o, 0x6F0), 0x1A28) = U32(lb, 0x10);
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
    xb_local_fin(sp);
}
