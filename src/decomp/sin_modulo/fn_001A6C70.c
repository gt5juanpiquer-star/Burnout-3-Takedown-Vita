// @difftest args=edi:ptr,esi:idx4 ret=void calls=fn_0019E9E0:s0,s1,s2,s3:pop:esc3.4 mascara=fn_0019E9E0.2:0,fn_0019E9E0.3:0 globales=D_0060EFDC:ptr*76,D_00649F2C:ptr,D_0063E060:u8*1280 campos=a0+0x40:=a0+0x100,a0+0x100:=a0+0x140,a0+0x104:=a0+0x180,a0+0x140:idx4,a0+0x144:idx4,a0+0x148:idx4,a0+0x14C:idx4,a0+0x180:idx16,a0+0x184:idx16,a0+0x188:idx16,a0+0x18C:idx16 x87 insn=200000 cases=3000 min=300
/* 0x001A6C70 — reparte los carriles de la ruta i del grupo o por la cadena de objetivos: parte del
 * objetivo de la casilla (id base de la ruta (+4, u16) + valor +0x40→+4[i]) del mapa D_00649F2C y, hasta
 * pasar la parada p (la que da fn_0019E9E0 o, si no, la última: paradas − 1), da a cada objetivo sin
 * carril fijo (+0x48 = 0) el siguiente carril del contador +0x10C + i (módulo el número de carriles
 * +0x10 de +0x20[i]) en +0x47 y el objeto de carriles en +0x38 (0xFF y 0 si no hay o si es fijo); avanza
 * por la casilla _ftol(+0x30) + 1 hasta repetir o 0xFF. Convención: o en EDI, i en ESI. */
/* NOMBRE: (sin nombre) — * **Per-agent cycle — FUN_001A68D0, 001A6980..001A69EB.** Positive count */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern uint32_t D_00649F2C;

void fn_001A6C70(uint32_t o, uint32_t i)
{
    XB_COV(938);
    XB_SIN_ENT("fn_001A6C70"); /* SINENT */
    uint32_t map = D_00649F2C, r, e, v, sp, loc, rec, t;
    int32_t p;
    uint8_t c, nc, k;
    float f;
    r = U32(U32(U32(o, 0x40), 0), i * 4);
    e = r == 0xFF ? 0 : r * 0x4C + 0x0060EFDCu;
    U8(o, i + 0x10C) = 0;
    v = U32(U32(U32(o, 0x40), 4), i * 4);
    sp = xb_pila_sp;
    loc = xb_local(8);
    if (!fn_0019E9E0(e, (int32_t)v, loc + 4, loc)) p = (int32_t)(U32(U32(e, 0), 0x10) - 1);
    else p = S32(loc, 0);
    xb_local_fin(sp);
    c = U8(U16(e, 4) + v + map, 0);
    if (c == 0xFF) return;
    rec = c * 0x50u + 0x0063E060u;
    f = (float)p;
    for (;;) {
        if (F32(rec, 0x30) > f) return;
        if (!U8(rec, 0x48)) {
            t = U32(o, 0x20 + i * 4);
            if (S32(t, 0x10) <= 0) {
                U8(rec, 0x47) = 0xFF;
                U32(rec, 0x38) = 0;
            } else {
                U8(rec, 0x47) = U8(o, i + 0x10C);
                k = (uint8_t)(U8(o, i + 0x10C) + 1);
                U8(o, i + 0x10C) = k;
                U8(o, i + 0x10C) = (uint8_t)((int32_t)k % S32(U32(o, 0x20 + i * 4), 0x10));
                if (!U32(o, 0x20 + i * 4)) U8(rec, 0x47) = 0xFF;
                U32(rec, 0x38) = U32(o, 0x20 + i * 4);
            }
        } else {
            U8(rec, 0x47) = 0xFF;
            U32(rec, 0x38) = 0;
        }
        nc = U8(U16(e, 4) + (uint16_t)x87_ftol(x87_ld(F32(rec, 0x30))) + map, 1);
        if (nc == 0xFF || nc == c) return;
        c = nc;
        rec = c * 0x50u + 0x0063E060u;
    }
}
