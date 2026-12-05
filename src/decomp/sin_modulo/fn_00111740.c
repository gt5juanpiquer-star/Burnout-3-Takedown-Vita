// @difftest args=s0:ptr,s1:ptr,s2:idx64,s3:idx3 ret=u32 campos=a0+0xE9C98:u32,a0+0xE9C9C:u32,a0+0x1CB70:idx8,a1+0x210:=0 calls=fn_00106D90:eax,ecx,esi,s0:pop:u8|fn_00114670:eax|fn_00111EC0:eax,ecx zonas=64 cases=3000 min=200
/* 0x00111740 — reserva un hueco de cuerpo (0x4E0 bytes desde +0xD3380) en el mundo o.
 * Máscara de ocupación de 64 bits en +0xE9C98/+0xE9C9C. Si está llena, reutiliza el hueco con el mayor
 * float (+0xD3634 + k·0x4E0, inicial D_003B1A80; el índice inicial es o), marca 4 en la tabla del
 * circuito según el tipo (+0xD363A) y lo reinicia. Si no, toma el primer bit libre y lo marca (0 si no
 * hay). Prepara el cuerpo (fn_00106D90), llama al método 2 de la vtable si b+0x210, y crea o actualiza
 * la entrada de colisión de tipo 7 (fn_00114670; nueva: fn_00111EC0 y contador +0x1CB70).
 * Convención: cuatro argumentos en la pila (ret 0x10): o, b, c (EAX de fn_00106D90), d (pila). Devuelve el hueco. */
/* NOMBRE: (sin nombre) — `FUN_001069C0` — the call `FUN_00111340` makes the instant it takes a free || FUN_00111340 take a slot, then -> FUN_001069C0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_vm2_t)(uint32_t self, uint32_t a, uint32_t b);

uint32_t fn_00111740(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(397);
    XB_SIN_ENT("fn_00111740"); /* SINENT */
    uint32_t lo = U32(a, 0xE9C98);
    uint32_t hi = U32(a, 0xE9C9C);
    uint32_t slot, idx, e, n;

    if ((lo & hi) == 0xFFFFFFFFu) {
        float best = F32(0x003B1A80, 0);
        uint32_t k;
        uint32_t base;
        idx = a;
        for (k = 0; k < 0x40; k++) {
            float v = F32(a, 0xD3634 + k * 0x4E0);
            if (v > best) { best = v; idx = k; }
        }
        base = idx * 0x4E0 + a;
        slot = base + 0xD3380;
        if (U8(base, 0xD363A) == 0) {
            U8((uint32_t)(int32_t)S16(base, 0xD3638) + U32(U32(slot, 0x2B0), 0xCC4), 0x4AC) = 4;
        } else if (U8(base, 0xD363A) == 1) {
            U8((uint32_t)(int32_t)S16(base, 0xD3638) + U32(U32(slot, 0x2B0), 0xCC4), 0x4B2) = 4;
        }
        fn_00106D90(c, b, slot, d);
        if ((uint8_t)U8(b, 0x210))
            XFNV(fn_vm2_t, U32(U32(slot, 0), 8))(slot, (uint32_t)(int32_t)S8(b, 0x218), 0);
        if (S32(a, 0x1CB70) > 0) {
            int32_t i;
            e = a + 0x70;
            for (i = 0; i < S32(a, 0x1CB70); i++, e += 0x30) {
                if (U8(e, 0) == 7 && U8(e, 2) == idx) {
                    U32(e, 4) = U32(slot, 0x204);
                    U32(e, 8) = slot + 0x1D0;
                    U8(e, 1) = 0;
                    fn_00114670(e);
                    return slot;
                }
            }
        }
        return slot;
    } else {
        uint32_t k;
        uint32_t ml = 0, mh = 0;
        for (k = 0; k < 0x40; k++) {
            ml = k < 32 ? (1u << k) : 0;
            mh = k >= 32 ? (1u << (k - 32)) : 0;
            if ((lo & ml) == 0 && (hi & mh) == 0) break;
        }
        if (k == 0x40) return 0;
        U32(a, 0xE9C9C) = hi | mh;
        U32(a, 0xE9C98) = lo | ml;
        slot = k * 0x4E0 + a + 0xD3380;
        fn_00106D90(c, b, slot, d);
        if ((uint8_t)U8(b, 0x210))
            XFNV(fn_vm2_t, U32(U32(slot, 0), 8))(slot, (uint32_t)(int32_t)S8(b, 0x218), 0);
        e = U32(a, 0x1CB70) * 0x30 + a + 0x70;
        U8(e, 0) = 7;
        U32(e, 0xC) = slot;
        U32(e, 4) = U32(slot, 0x204);
        U32(e, 8) = slot + 0x1D0;
        U8(e, 1) = 0;
        U8(e, 2) = (uint8_t)k;
        fn_00114670(e);
        n = U32(a, 0x1CB70);
        fn_00111EC0(a, n);
        U32(a, 0x1CB70) += 1;
        return slot;
    }
}
