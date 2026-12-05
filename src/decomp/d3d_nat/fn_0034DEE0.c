// @difftest args=s0:u32,s1:u32 ret=u32 globales=D_0035FEE8:ptr calls=fn_0034DB20:s0,s1:pop mascara=fn_0034DB20.1:0
/* 0x0034DEE0 — activa o desactiva una entrada de una tabla de 0x90 bytes por elemento (base en
 * [g+0x7A4], número en [g+0x7A8], g = U32(0x0035FEE8, 0)). Si la entrada n no existe o no tiene el bit 0,
 * la crea con fn_0034DB20(n, &local) (local de 0x68 bytes: tipo 3 y varios 1.0f); si eso devuelve
 * distinto de 0, lo devuelve. Después pone el bit 2 de flags (+0x68). Con en != 0 y ranura (+0x8C) == -1
 * busca la primera ranura libre en la máscara de 2 bits por ranura ([g+0x7CC]), la marca y registra la
 * entrada; con en == 0 y ranura asignada la libera. Devuelve 0.
 * Convención: stdcall, n y en en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034DEE0_nat(uint32_t n, uint32_t en)
{
    uint32_t g = U32(0x0035FEE8, 0);
    uint32_t sp = xb_pila_sp, l;
    uint32_t tbl, e, f, slot, m, t, i, r;

    if (n >= U32(g, 0x7A8) || !(U8(U32(g, 0x7A4) + n * 0x90, 0x68) & 1)) {
        l = xb_local(0x68);
        for (i = 0; i < 0x68; i += 4) U32(l, i) = 0;
        U32(l, 0) = 3;
        U32(l, 0x48) = 0x3F800000;
        U32(l, 4) = 0x3F800000;
        U32(l, 8) = 0x3F800000;
        U32(l, 0xC) = 0x3F800000;
        r = fn_0034DB20(n, l);
        if (r != 0) {
            xb_local_fin(sp);
            return r;
        }
        xb_local_fin(sp);
    }

    tbl = U32(g, 0x7A4);
    e = tbl + n * 0x90;
    f = U32(e, 0x68);
    slot = U32(e, 0x8C);
    U32(e, 0x68) = f | 4;

    if (en != 0) {
        if (slot != 0xFFFFFFFFu) return 0;
        m = U32(g, 0x7CC);
        slot = 0;
        t = m;
        if (m & 3) {
            do {
                t >>= 2;
                slot++;
            } while (t & 3);
        }
        U32(e, 0x8C) = slot;
        U32(0x0035FEF0, 0) = U32(0x0035FEF0, 0) | (0x10000u << (slot & 31));
        U32(g + slot * 4, 0x7AC) = e;
        t = U32(e, 0);
        if (t == 3) t = 0;
        t++;
        U32(g, 0x7CC) = (t << ((slot * 2) & 31)) | m;
        return 0;
    } else {
        if (slot == 0xFFFFFFFFu) return 0;
        U32(e, 0x8C) = 0xFFFFFFFFu;
        U32(0x0035FEF0, 0) = U32(0x0035FEF0, 0) | (0x10000u << (slot & 31));
        U32(g + slot * 4, 0x7AC) = 0;
        U32(g, 0x7CC) = U32(g, 0x7CC) & ~(3u << ((slot * 2) & 31));
        return 0;
    }
}
