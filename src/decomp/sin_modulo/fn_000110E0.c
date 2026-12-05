// @difftest args=edi:ptr ret=void globales=D_004AF15C:vobj@0 campos=a0+0x780:vobj,a0+0x788:idx24,a0+0x78C:idx24 virtuales=t0 vtabla=2:t2 calls=fn_000215B0:s0,s1:pop|fn_001B3740:esi,s0,s1:pop cases=3000 min=200
/* 0x000110E0 — actualiza el "registro" activo de un objeto o (idx en +0x788, límite en +0x78C,
 * 24 registros de 0x50 bytes desde o, con campos en +0x40 puntero, +0x44/+0x48 valores, +0x4C "vivo").
 * Primero, si hay un objeto global activo (D_004AF15C) cuyo método 1 (vtabla índice 1, thiscall sin
 * argumentos de pila) devuelve 6, llama a fn_000215B0(campo +8 del global, 0). Si el registro actual
 * (+0x4C) está vacío, no hace nada. Si +0x780 (un recurso asociado) existe: si su método 7 (offset
 * 0x1C, thiscall sin argumentos de pila) devuelve 2, termina; si no, cuando +0x785 está activo lo
 * desactiva y llama al método 2 (offset 8, thiscall con 2 argumentos de pila que el propio método
 * limpia) con los campos +0x44/+0x48 del registro; si no, llama al método 1 (offset 4), suelta +0x780
 * y, si +0x784 estaba a 0, marca a 1 el puntero de +0x40 y +0x784. Si +0x780 es nulo: si +0x784 estaba
 * activo lo desactiva, vacía el registro actual y busca en los siguientes registros (módulo 24) el
 * primero "vivo", hasta volver al límite; si el registro final sigue vacío termina, si no crea el
 * recurso con fn_001B3740(objeto global, base del registro, 0x11), lo guarda en +0x780 y activa
 * +0x785. Convención: puntero del objeto en EDI (sin pila). */
/* NOMBRE: CB3AsyncDataLoader__Update [shipa-2:community] — actualiza el "registro" activo de un objeto o (idx en +0x788, límite en +0x78C, * 24 registros de 0x50 bytes desde o, con campos en +0x40 puntero, +0x44/+0x48 valores, +0x4C "vivo"). * Primero, si hay un objeto global activo (D_004AF15C) cu */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m_this)(uint32_t self);
typedef uint32_t (*m_this2)(uint32_t self, uint32_t a, uint32_t b);

void fn_000110E0(uint32_t o)
{
    XB_COV(3);
    XB_SIN_ENT("fn_000110E0"); /* SINENT */
    uint32_t g = U32(0x004AF15C, 0);
    if (g != 0) {
        uint32_t v = XFNV(m_this, U32(U32(g, 0), 4))(g);
        if (v == 6) {
            uint32_t g2 = U32(0x004AF15C, 0);
            fn_000215B0(U32(g2, 8), 0);
        }
    }

    {
        uint32_t idx = U32(o, 0x788);
        uint32_t base = o + idx * 80;
        if (U32(base, 0x4C) == 0) return;

        uint32_t c = U32(o, 0x780);
        if (c != 0) {
            uint32_t vt = U32(c, 0);
            uint32_t r = XFNV(m_this, U32(vt, 0x1C))(c);
            { extern void boot_log(const char *, ...); static unsigned n_, l_; if ((++n_ % 4000u) == 1 && l_++ < 40) boot_log("DIAGCOLA o=%X idx=%u c=%X estado=%u nombre=%08X%08X%08X ra=%p", o, idx, c, r, U32(base, 0), U32(base, 4), U32(base, 8), __builtin_return_address(0)); } /*DIAG*/
            if (r == 2) return;

            if (U8(o, 0x785) != 0) {
                idx = U32(o, 0x788);
                base = o + idx * 80;
                U8(o, 0x785) = 0;
                {
                    uint32_t esiv = U32(base, 0x48);
                    uint32_t eaxv = U32(base, 0x44);
                    vt = U32(c, 0);
                    XFNV(m_this2, U32(vt, 8))(c, eaxv, esiv);
                }
                return;
            } else {
                vt = U32(c, 0);
                XFNV(m_this, U32(vt, 4))(c);
                U32(o, 0x780) = 0;
                if (U8(o, 0x784) != 0) return;
                idx = U32(o, 0x788);
                base = o + idx * 80;
                {
                    uint32_t p = U32(base, 0x40);
                    U8(p, 0) = 1;
                }
                U8(o, 0x784) = 1;
                return;
            }
        } else {
            if (U8(o, 0x784) != 0) {
                U8(o, 0x784) = 0;
                U32(base, 0x4C) = 0;
                {
                    uint32_t iv = U32(o, 0x788);
                    if (iv != U32(o, 0x78C)) {
                        for (;;) {
                            iv = U32(o, 0x788);
                            if (U32(o + iv * 80, 0x4C) != 0) break;
                            iv = iv + 1;
                            if (iv == 0x18) iv = 0;
                            U32(o, 0x788) = iv;
                            if (iv == U32(o, 0x78C)) break;
                        }
                    }
                }
            }

            idx = U32(o, 0x788);
            base = o + idx * 80;
            if (U32(base, 0x4C) == 0) return;

            {
                uint32_t r2 = fn_001B3740(U32(0x004AF15C, 0), base, 0x11);
                U32(o, 0x780) = r2;
                U8(o, 0x785) = 1;
            }
            return;
        }
    }
}
