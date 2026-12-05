// @difftest args=esi:ptr,eax:u32,ebx:u32,s0:u32,s1:ptr,s2:u32 ret=void cases=4000 min=250
/* 0x001BF2F0 — prepara un pool de n bloques de 'tam' bytes (alineados a 'al', con enlace doble
 * en la cabecera de 8 bytes) en la memoria 'mem' y, si hay plantilla, la copia en cada bloque.
 * Convención: pool en ESI, al en EAX, tam en EBX; n, plantilla y mem en la pila (cdecl). */
/* NOMBRE: (sin nombre) — prepara un pool de n bloques de 'tam' bytes (alineados a 'al', con enlace doble * en la cabecera de 8 bytes) en la memoria 'mem' y, si hay plantilla, la copia en cada bloque. * Convención: pool en ESI, al en EAX, tam en EBX; n, plantilla y  */
#include "decomp/decomp.h"

void fn_001BF2F0(uint32_t p, uint32_t al, uint32_t tam, uint32_t n, uint32_t plantilla, uint32_t mem)
{
    XB_COV(1056);
    XB_SIN_ENT("fn_001BF2F0"); /* SINENT */
    uint32_t a, q, paso, cur, i;
    U32(p, 0xC) = al == 0 ? 1 : al;
    if (n == 0) {
        U32(p, 0) = 0; U32(p, 4) = tam; U32(p, 8) = 0; U32(p, 0x10) = 0;
        return;
    }
    a = U32(p, 0xC);
    q = ((a + 7 + mem) & ~(a - 1)) - 8;
    paso = (a + 7 + tam) & ~(a - 1);
    U32(p, 0) = q;
    U32(p, 0x10) = q;
    U32(q, 4) = 0;
    cur = q;
    for (i = 1; i < n; i++) {
        uint32_t sig = cur + paso;
        U32(cur, 0) = sig;
        U32(sig, 4) = cur;
        cur = sig;
    }
    U32(cur, 0) = 0;
    if (plantilla != 0) {
        uint32_t b = U32(p, 0x10);
        do {
            uint32_t k;
            for (k = 0; k < tam; k++) U8(b, 8 + k) = U8(plantilla, k);
            b = U32(b, 0);
        } while (b != 0);
    }
    U32(p, 4) = paso;
    U32(p, 8) = n;
}
