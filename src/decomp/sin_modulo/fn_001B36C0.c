// @difftest args=esi:vobj,eax:idx4,ecx:u32 ret=u32 calls=fn_00243C30:s0,s1,s2 virtuales=t1 vret=ptr globales=D_004A2264:idx4 minv=100 cases=3000
/* 0x001B36C0 — inicializa la colección o con n elementos: +0xC = n, +8 = 0, +4 = 1. Con nombre (ECX):
 * si ya hay 2 registradas (D_004A2264) marca el error (+8 = 1) y devuelve 0; si no, la apunta en
 * D_0049C4C8[k], copia 4 bytes del nombre (_strncpy) en D_0049C4D0 + 5·k y cuenta una más. Después
 * pone a 0 el campo +0x20 de cada elemento (método 2 de su vtable, con el índice) y devuelve 1.
 * Convención: o en ESI, n en EAX, nombre en ECX; devuelve EAX. */
/* NOMBRE: (sin nombre) — inicializa la colección o con n elementos: +0xC = n, +8 = 0, +4 = 1. Con nombre (ECX): * si ya hay 2 registradas (D_004A2264) marca el error (+8 = 1) y devuelve 0; si no, la apunta en * D_0049C4C8[k], copia 4 bytes del nombre (_strncpy) en  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t i);

extern uint32_t D_004A2264;

uint32_t fn_001B36C0(uint32_t o, uint32_t n, uint32_t nombre)
{
    XB_COV(1002);
    XB_SIN_ENT("fn_001B36C0"); /* SINENT */
    uint32_t i, k;
    U32(o, 0xC) = n;
    U32(o, 8) = 0;
    U32(o, 4) = 1;
    if (nombre) {
        k = D_004A2264;
        if (k >= 2) {
            U32(o, 8) = 1;
            return 0;
        }
        U32(0x0049C4C8u + k * 4, 0) = o;
        fn_00243C30(k * 5 + 0x0049C4D0u, nombre, 4);
        D_004A2264 += 1;
    }
    for (i = 0; i < U32(o, 0xC); i++) U32(XFNV(m1, U32(U32(o, 0), 8))(o, i), 0x20) = 0;
    return 1;
}
