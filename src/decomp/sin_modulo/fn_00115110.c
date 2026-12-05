// @difftest args=s0:ptr,s1:idx4 ret=void calls=fn_0010A810:edx,eax globales=D_004D5730:ptr,D_0073A54C:idx4 campos=a0+0x0:vtab,a0+0x7C:=a0,a0+0x218:idx4,a0+0x70:idx8,a0+0x204:=a0+0x300,a0+0x1CB70:idx2 virtuales=t0,t1 vtabla=3:t0,19:t1,20:t1,33:t1 zonas=32 minv=100 cases=3000 min=300
/* 0x00115110 — reinicia el equipo t en el mundo w: saca del gestor de juego (objeto +0x1B8 de
 * D_004D5730) a los jugadores de ese equipo (método 19; byte con signo +0x218 del jugador de +0x7C +
 * i·0x30, D_0073A54C jugadores) y, si el gestor lo permite (método 33 con t), reinicia sus entidades
 * (registros de 0x30 desde +0x70, n en +0x1CB70; tipos 0, 1, 2, 4, 6 y 7): los tipos 4, 6 y 7 con su
 * método 3 y marcándolos (+1); el 1 poniendo +0x34 de su cuerpo (+0x204) a D_003B2150, recolocándolo
 * (fn_0010A810) y marcando +0x1554; los otros con su método 3. Luego vuelve a meter a los jugadores
 * sacados (método 20). Convención: w y t en la pila (stdcall, ret 8). */
/* NOMBRE: (sin nombre) — `FUN_0012F820`, and calls `FUN_00114D10` on timeout. The harness models this via || | +0x1A24 | crash kind (0 -> FUN_00114D10 slot path, else FUN_0010DD20) | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);
typedef uint32_t (*m1)(uint32_t self, uint32_t a);

extern uint32_t D_004D5730;
extern int32_t D_0073A54C;
extern uint32_t D_003B2150;

void fn_00115110(uint32_t w, int32_t t)
{
    XB_COV(411);
    XB_SIN_ENT("fn_00115110"); /* SINENT */
    uint32_t c = U32(D_004D5730, 0x1B8), p, e, q;
    uint8_t fuera[8];
    int32_t i;
    uint8_t k;
    for (i = 0; i < D_0073A54C; i++) {
        p = U32(w, 0x7C + (uint32_t)i * 0x30);
        fuera[i] = 0;
        if (S8(p, 0x218) == t) {
            XFNV(m1, U32(U32(c, 0), 0x4C))(c, p);
            fuera[i] = 1;
        }
    }
    if ((uint8_t)XFNV(m1, U32(U32(c, 0), 0x84))(c, (uint32_t)t)) {
        for (i = 0; i < S32(w, 0x1CB70); i++) {
            e = w + 0x70 + (uint32_t)i * 0x30;
            k = U8(e, 0);
            if (!(k == 2 || k == 0 || k == 1 || k == 4 || k == 6 || k == 7)) continue;
            q = U32(e, 0xC);
            if (S8(q, 0x218) != t) continue;
            k = U8(e, 0);
            if (k == 4 || k == 6 || k == 7) {
                XFNV(m0, U32(U32(q, 0), 0xC))(q);
                U8(e, 1) = 1;
            } else if (k == 1) {
                U32(U32(q, 0x204), 0x34) = D_003B2150;
                fn_0010A810(q, U32(q, 0x204));
                U8(q, 0x1554) = 1;
            } else XFNV(m0, U32(U32(q, 0), 0xC))(q);
        }
    }
    for (i = 0; i < D_0073A54C; i++)
        if (fuera[i]) XFNV(m1, U32(U32(c, 0), 0x50))(c, U32(w, 0x7C + (uint32_t)i * 0x30));
}
