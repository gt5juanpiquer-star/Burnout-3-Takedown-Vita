// @difftest args=s0:ptr,s1:f32 ret=void calls=fn_00164B70:edx:ret0|fn_0012FC20:edi|fn_00013CD0:eax:f32:lee0.16|fn_00115110:s0,s1:pop|fn_0010D0E0:eax,s0,s1,s2:pop|fn_0010D860:eax,edi,s0,fs1:pop mascara=fn_00013CD0.0:0 globales=D_004D5730:ptr,D_0073A54C:idx4,D_0073A570:idx4,D_0073234C:idx4 cases=3000 min=150 finitos=1
/* 0x0010D590 — actualización por paso de los contadores de los jugadores de o: a los participantes
 * que fn_00164B70 acepta les pone +0x138 (de su byte +0 en 0x73BF3C…) a D_003A59B8; averigua si el
 * gestor de juego (+0x1B8 de D_004D5730) está en estado 6 (método 0x90) o 3, 4, 5 (método 0x94);
 * a cada jugador i con +0x130 + 0x3C·i > D_003B1AA0 le resta dt (y a +0x138 si > 0), puede
 * prolongarlo (D_003B1A4C) o marcar el fin (+0xD y D_0040FF1D) y o bien lo actualiza (fn_0010D0E0)
 * o, si se agota, pone D_003B1A80 y llama a fn_00115110. Después llama a fn_0010D860 por cada
 * entrada de la lista 0x732240 (dt se pasa como los bits del float).
 * Convención: o y dt en la pila (stdcall, ret 8). */
/* NOMBRE: (sin nombre) — -> `FUN_0010D1C0(dt)` -> **car updates** (@0x00110EE7/F15/F45/F75) -> || - `FUN_0010D1C0(0x0064ACE8, dt)` @0x00110ECB: Director crash camera tracking and cooldown */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

static inline uint32_t f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

void fn_0010D590(uint32_t o, float dt)
{
    XB_COV(374);
    XB_SIN_ENT("fn_0010D590"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(16);
    int32_t n = (int32_t)U32(0x0073A54C, 0);
    int32_t i, k, j;
    uint32_t ebx, edi, esi, q, w, g, a;
    uint32_t flag;
    float c, x0, x3, len, one;

    i = 0;
    if ((int32_t)U32(0x0073A570, 0) > 0) {
        c = F32(0x003A59B8, 0);
        ebx = 0x00737AC0;
        edi = 0x0073BF3C;
        do {
            if (fn_00164B70(ebx) != 0)
                F32(o, (uint32_t)((int32_t)S8(edi, 0) * 0x3C) + 0x138) = c;
            i++;
            ebx += 0x1050;
            edi += 0x27E0;
        } while (i < (int32_t)U32(0x0073A570, 0));
    }

    g = U32(0x004D5730, 0);
    if (g == 0) {
        flag = 0;
    } else {
        esi = U32(g, 0x1B8);
        if (esi == 0) {
            flag = 0;
        } else {
            if (XFNV(m0, U32(U32(esi, 0), 0x90))(esi) == 6) flag = 1;
            else if (XFNV(m0, U32(U32(esi, 0), 0x94))(esi) == 3) flag = 1;
            else if (XFNV(m0, U32(U32(esi, 0), 0x94))(esi) == 4) flag = 1;
            else flag = (XFNV(m0, U32(U32(esi, 0), 0x94))(esi) == 5);
        }
    }

    k = 0;
    if (n > 0) {
        q = 0x0064B73C;
        esi = o + 0x138;
        do {
            if (F32(esi, (uint32_t)-8) > F32(0x003B1AA0, 0)) {
                ebx = U32(q, 0);
                edi = U32(ebx, 0xCC4) + 0x300;
                w = U32(0x0073A558, (uint32_t)k * 4);
                fn_0012FC20(edi);
                x0 = F32(esi, (uint32_t)-8);
                x3 = F32(esi, 0);
                x0 = x0 - dt;
                F32(esi, (uint32_t)-8) = x0;
                if (x3 > 0.0f) F32(esi, 0) = x3 - dt;
                edi = o;
                if (!flag && F32(0x003B1A44, 0) >= x0 && U8(o, 0xD) == 0) {
                    int dobump = 0, dofin = 0;
                    if (F32(0x003B1A48, 0) > F32(esi, (uint32_t)-4)) {
                        if (F32(esi, 0) > 0.0f || F32(ebx, 0xBC) > F32(0x003B1A54, 0)) {
                            dobump = 1;
                        } else {
                            a = ebx + 0xD0;
                            U32(l, 0) = U32(a, 0);
                            U32(l, 4) = U32(a, 4);
                            U32(l, 8) = U32(a, 8);
                            U32(l, 12) = U32(a, 12);
                            len = fn_00013CD0(l);
                            if (len > F32(0x003B1A4C, 0)) dobump = 1;
                            else dofin = 1;
                        }
                    } else {
                        dofin = 1;
                    }
                    if (dobump) {
                        one = F32(0x003B1A4C, 0);
                        F32(esi, (uint32_t)-4) = F32(esi, (uint32_t)-4) + one;
                        F32(esi, (uint32_t)-8) = x0 + one;
                    } else if (dofin) {
                        if (U32(w, 0x1920) == 0) {
                            U8(edi, 0xD) = 1;
                            U8(0x0040FF1D, 0) = 1;
                        }
                    }
                }
                if (0.0f < F32(esi, (uint32_t)-8)) {
                    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, float))fn_0010D0E0)((uint32_t)k, edi, ebx, xb_f2u_(dt), dt);      /* firma real de la elevada: EAX, tres de pila (dt como bits) y XMM0 */
                } else {
                    int32_t t = S8(ebx, 0x218);
                    F32(edi, (uint32_t)(t * 0x3C) + 0x130) = F32(0x003B1A80, 0);
                    fn_00115110(0x0064B6C0, t);
                }
            }
            k++;
            q += 0x30;
            esi += 0x3C;
        } while (k < n);
    }

    j = 0;
    if ((int32_t)U32(0x0073234C, 0) > 0) {
        edi = o + 0x278;
        do {
            fn_0010D860(U32(0x00732240, (uint32_t)j * 4), edi, o, dt);
            j++;
            edi += 0xC;
        } while (j < (int32_t)U32(0x0073234C, 0));
    }
    xb_local_fin(sp);
}
