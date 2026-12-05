// @difftest args=edi:ptr,esi:ptr ret=u8 calls=fn_00199870:ecx,s0,s1,s2,s3:pop globales=D_004D5730:ptr campos=a0+0x18FA:idx2,a0+0x15D6:idx2,a0+0x19BC:idx4,a1+0xC8:=a0,a1+0x80:=a1+0x100,a1+0x74:idx8,a1+0x68:idx4,a1+0x100:idx4,a1+0x104:idx4,a1+0x108:idx4,a0+0x1920:idx2 virtuales=t2 zonas=16 cases=4000 min=300
/* 0x00199200 — el corredor a derriba a p: si p no estaba ya derribado (+0x15D6) lo marca (+0x15D6,
 * +0x15D7, autor +0x15DC = jugador de a (+0xC8)); a guarda +0xC en +0x500, cuenta un derribo más
 * (+0x68), apunta la víctima (+0x4D4) y sube de nivel (+0x74 = mayor k de 0..2 cuyo umbral (tabla
 * +0x80) alcanza la cuenta, si supera al actual o este es 4). Avisa a fn_00199870 (con la cámara de p
 * si es humano, +0x13D8) con los bytes +0x4F6 y +0x4F0 de a en la posición de p (+0x19BC) y al gestor
 * (método 23 con p y el jugador de a). Anota el derribo en venganza (+0x5B9 de a) o en +0x1689 de p, y
 * si p es humano (+0x1920 = 1) fija +0x240C = +0x10DC + D_003B1A54. Devuelve 1 (0 si ya estaba).
 * Convención: p en EDI, a en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — (`FUN_00198E60` @0x00198F65 `[C]`) and that an earlier releaser exists at || **The 5-second stamp exists and is DEAD.** `FUN_00198E60` @0x00198F65.. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m2)(uint32_t self, uint32_t a, uint32_t b);

extern uint32_t D_004D5730;
extern const float D_003B1A54;

uint8_t fn_00199200(uint32_t p, uint32_t a)
{
    XB_COV(836);
    XB_SIN_ENT("fn_00199200"); /* SINENT */
    uint32_t q = U8(p, 0x18FA) ? p + 0x13D8 : 0, t, c, f;
    int32_t n, k, s;
    if (U8(p, 0x15D6)) return 0;
    U32(p, 0x15DC) = U32(a, 0xC8);
    U8(p, 0x15D6) = 1;
    U8(p, 0x15D7) = 1;
    U32(a, 0x500) = U32(a, 0xC);
    n = S32(a, 0x68) + 1;
    U32(a, 0x68) = (uint32_t)n;
    U32(a, 0x4D4) = p;
    t = U32(a, 0x80);
    if (t) {
        for (k = 2; k >= 0; k--) {
            if (n >= S32(t, k * 4) && (k > S32(a, 0x74) || S32(a, 0x74) == 4)) {
                U32(a, 0x74) = (uint32_t)k;
                break;
            }
        }
    }
    s = S8(p, 0x19BC);
    fn_00199870(q, a + 0x124, p, U8(a + (uint32_t)s, 0x4F6), U8(a + (uint32_t)s, 0x4F0));
    c = U32(D_004D5730, 0x1B8);
    XFNV(m2, U32(U32(c, 0), 0x5C))(c, p, U32(a, 0xC8));
    f = (uint32_t)S8(p, 0x19BC) + a + 0x5B9;
    if (U8(f, 0)) {
        U8(f, 0) = 0;
        U8(p, 0x168F) = 1;
    } else U8((uint32_t)S8(U32(a, 0xC8), 0x19BC) + p, 0x1689) = 1;
    if (U32(p, 0x1920) == 1) F32(p, 0x240C) = F32(p, 0x10DC) + D_003B1A54;
    return 1;
}
