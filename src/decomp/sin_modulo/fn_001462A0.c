// @difftest args=s0:ptr ret=void calls=fn_00148020:edi|fn_00147B40:eax,ecx,edx,esi|fn_001472E0:edi,s0:pop|fn_001429D0:eax cases=3000 min=300
/* 0x001462A0 — actualiza el conjunto de 16 sonidos de coche (entradas de 0x130 bytes desde +0xF0)
 * de un objeto p. Si p+0xD0 != 0, detiene (fn_00148020) las entradas activas y termina. Si no,
 * recorre los jugadores (D_0073A570, 0x27E0 cada uno): suma en +0xE0 el número de sonidos por tipo,
 * sube o baja el nivel +0xD8+4k con el recorte, y reserva las entradas que falten
 * (fn_00147B40). Luego detiene las entradas cuyo sonido ya no pertenece a ningún jugador, cuenta las
 * activas en +0xD4, actualiza cada entrada (fn_001472E0) y las de +0x13F0 (fn_001429D0).
 * Convención: p en la pila (ret 4). */
/* NOMBRE: (sin nombre) — by `FUN_00145F60`; per-frame voice re-positioning `FUN_001CC3E0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001462A0(uint32_t p)
{
    XB_COV(557);
    XB_SIN_ENT("fn_001462A0"); /* SINENT */
    uint32_t e, i, k, j, ecx, eax;
    int32_t n, cnt;
    uint32_t edi, plr, hp, ebx, esi, ebp;
    uint8_t found;

    if (U8(p, 0xD0) != 0) {
        e = p + 0xF0;
        for (i = 0; i < 16; i++) {
            if (U32(e, 0)) fn_00148020(e);
            e += 0x130;
        }
        return;
    }
    U32(p, 0xE0) = 0;
    n = S32(0x0073A570, 0);
    if (n > 0) {
        int32_t idx = 0;
        edi = 0x0073B76E;
        ebp = p + 0xD8;
        do {
            float c, x;
            ebx = (uint32_t)(int32_t)S8(edi, 0x7CE);
            esi = U8(0x00649EE6, ebx);
            U32(p, 0xE0) = U32(p, 0xE0) + esi;
            c = F32(0x003B1A4C, 0);
            if (U8(edi, 0) != 0) {
                if (c > F32(ebp, 0)) {
                    x = F32(ebp, 0) + F32(0x003A8298, 0);
                    F32(ebp, 0) = x;
                    if (x > c) F32(ebp, 0) = c;
                }
            } else {
                x = F32(ebp, 0);
                if (x > 0.0f) {
                    x = x - F32(0x003A6D84, 0);
                    F32(ebp, 0) = x;
                    if (0.0f > x) F32(ebp, 0) = 0.0f;
                }
            }
            if ((int32_t)esi > 0) {
                for (j = 0; (int32_t)j < (int32_t)esi; j++) {
                    uint32_t id = U8(0x00649DA8 + ebx * 0x19, j);
                    int found1 = 0;
                    e = p + 0x21C;
                    for (k = 0; (int32_t)k < 16; k++) {
                        if (U32(e, -0x1C) == id && U8(e, 0) == (uint8_t)ebx) { found1 = 1; break; }
                        e += 0x130;
                    }
                    if (found1) continue;
                    e = p + 0x21C;
                    for (k = 0; (int32_t)k < 16; k++) {
                        if (U32(e, -0x1C) == 0xFFFFFFFFu && U8(e, 0) == 0xFF) {
                            fn_00147B40(0x00626360 + id * 0x180, id, ebx, p + 0xF0 + k * 0x130);
                            break;
                        }
                        e += 0x130;
                    }
                }
            }
            idx++;
            ebp += 4;
            edi += 0x27E0;
            n = S32(0x0073A570, 0);
        } while (idx < n);
    }
    e = p + 0xF0;
    for (i = 0; i < 16; i++) {
        if (i != 0) n = S32(0x0073A570, 0);
        hp = U32(e, 0x110);
        found = 0;
        if (hp != 0xFFFFFFFFu) {
            int called = 0;
            if (n > 0) {
                plr = 0x0073BF3C;
                cnt = n;
                do {
                    uint32_t cntt = U8(0x00649EE6, (uint32_t)(int32_t)S8(plr, 0));
                    if ((int32_t)cntt > 0) {
                        eax = 0x00649DA8 + (uint32_t)((int32_t)S8(e, 0x12C) * 0x19);
                        for (ecx = 0; (int32_t)ecx < (int32_t)cntt; ecx++) {
                            if (U8(eax, 0) == hp) { found = 1; break; }
                            eax++;
                        }
                    }
                    plr += 0x27E0;
                    cnt--;
                } while (cnt != 0);
                if (!found) { fn_00148020(e); called = 1; }
            } else {
                fn_00148020(e);
                called = 1;
            }
            (void)called;
        }
        e += 0x130;
    }
    U32(p, 0xD4) = 0;
    eax = p + 0x2E8;
    for (i = 0; i < 4; i++) {
        if (U32(eax, -0x130) != 0) U32(p, 0xD4) = U32(p, 0xD4) + 1;
        if (U32(eax, 0) != 0) U32(p, 0xD4) = U32(p, 0xD4) + 1;
        if (U32(eax, 0x130) != 0) U32(p, 0xD4) = U32(p, 0xD4) + 1;
        if (U32(eax, 0x260) != 0) U32(p, 0xD4) = U32(p, 0xD4) + 1;
        eax += 0x4C0;
    }
    e = p + 0xF0;
    for (i = 0; i < 16; i++) {
        if (U32(e, 0) != 0) fn_001472E0(e, U32(p, 0xD8));
        e += 0x130;
    }
    e = p + 0x13F0;
    for (i = 0; i < 16; i++) {
        if (U32(e, 0) != 0) fn_001429D0(e);
        e += 0x5C;
    }
}
