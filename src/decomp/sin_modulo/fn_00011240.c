// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:u32,s4:u32 ret=u32 campos=a0+0x788:idx24,a0+0x78C:idx24,a0+0x790:u32 calls=fn_000110E0:edi cases=4000 min=300 finitos=1
/* 0x00011240 — añade una entrada a la cola circular de 24 registros de 0x50 bytes de o (índice de
 * lectura +0x788, de escritura +0x78C, contador de ids +0x790). Si el hueco de escritura está
 * ocupado (+0x4C ≠ 0) busca el siguiente libre; si no lo hay compacta los registros vivos hacia
 * atrás y, si sigue lleno, devuelve 0. Copia el nombre (cadena C) al registro, guarda a, b, c en
 * +0x40/+0x44/+0x48, le da el id +0x790 (nunca 0), escribe un 0 en el byte al que apunta +0x40,
 * llama a fn_000110E0(o) y devuelve el id.
 * Convención: stdcall, o, nombre, a, b, c en la pila (ret 0x14). */
/* NOMBRE: CB3AsyncDataLoader__QueueLoadRequest [shipa-2:community] — loads it via the async loader `FUN_00011240` into an arena buffer and */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define SLOT(o, i) ((o) + (uint32_t)(i) * 0x50u)

uint32_t fn_00011240(uint32_t o, uint32_t nombre, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(4);
    XB_SIN_ENT("fn_00011240"); /* SINENT */
    uint32_t eax, ebp, ecx, d, s, i;
    uint8_t ch;

    eax = U32(o, 0x78C);
    if (U32(SLOT(o, eax), 0x4C) != 0) {
        for (;;) {
            eax++;
            U32(o, 0x78C) = eax;
            if (eax == 0x18) U32(o, 0x78C) = 0;
            eax = U32(o, 0x78C);
            if (U32(SLOT(o, eax), 0x4C) == 0) break;
            if (eax == U32(o, 0x788)) break;
        }
    }
    eax = U32(o, 0x78C);
    if (U32(SLOT(o, eax), 0x4C) != 0) {
        ecx = U32(o, 0x788);
        eax = ecx + 1;
        if (eax == 0x18) eax = 0;
        ebp = eax;
        if (eax != ecx) {
            for (;;) {
                while (U32(SLOT(o, eax), 0x4C) == 0 && eax != U32(o, 0x788)) {
                    eax++;
                    if (eax == 0x18) eax = 0;
                }
                if (ebp != eax) {
                    s = SLOT(o, eax);
                    d = SLOT(o, ebp);
                    for (i = 0; i < 0x50; i += 4) U32(d, i) = U32(s, i);
                }
                ecx = U32(o, 0x788);
                eax++;
                if (eax == 0x18) eax = 0;
                ebp++;
                if (ebp == 0x18) ebp = 0;
                if (eax == ecx) break;
            }
        }
        if (ebp == U32(o, 0x788)) return 0;
        U32(o, 0x78C) = ebp;
    }
    d = SLOT(o, U32(o, 0x78C));
    s = nombre;
    do {
        ch = U8(s, 0);
        s++;
        U8(d, 0) = ch;
        d++;
    } while (ch != 0);
    d = SLOT(o, U32(o, 0x78C));
    U32(d, 0x40) = a;
    U32(d, 0x44) = b;
    U32(d, 0x48) = c;
    U32(d, 0x4C) = U32(o, 0x790);
    U32(o, 0x790) = U32(o, 0x790) + 1;
    if (U32(o, 0x790) == 0) U32(o, 0x790) = 1;
    d = SLOT(o, U32(o, 0x78C));
    U8(U32(d, 0x40), 0) = 0;
    fn_000110E0(o);
    return U32(SLOT(o, U32(o, 0x78C)), 0x4C);
}
