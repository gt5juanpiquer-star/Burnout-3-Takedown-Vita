/* 0x00357070 — procesa los cambios de pantalla (flips) pendientes del contexto ESI: mientras la entrada de la cola actual ([esi + (idx*3+0x5D)*4], idx = [esi+0x1BC] & 1) no esté vacía y su número de serie coincida con [esi+0x1C0]: la vacía, guarda su valor en [0x00360DA4], llama a fn_003578F8(esi, valor), si hay un fotograma de usuario pendiente ([esi + idx*4 + 0x7DC] == 1) lo envía con fn_00357976(esi, esi + idx*0x300 + 0x1DC) y lo borra, activa el bit 1 de base+0x40071C y avanza [esi+0x1BC]. Devuelve cuántos procesó. Registro: ESI = contexto. VERIFICADA A MANO (registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00357070(uint32_t esi)
{
    uint32_t ebx = U32(esi, 0);
    uint32_t ebp = 0;
    uint32_t idx = U32(esi, 0x1BC) & 1;
    for (;;) {
        uint32_t ent = esi + (idx * 3 + 0x5D) * 4;
        uint32_t base, valor, edi;
        if (U32(ent, 0) == 0)
            return ebp;
        base = esi + (idx * 3) * 4;
        if (U32(esi, 0x1C0) != U32(base, 0x178))
            return ebp;
        U32(ent, 0) = 0;
        valor = U32(base, 0x17C);
        U32(0x00360DA4, 0) = valor;
        ((uint32_t (*)(uint32_t, uint32_t))fn_003578F8)(esi, valor);
        edi = U32(esi, 0x1BC) & 1;
        if (U32(esi + edi * 4, 0x7DC) == 1) {
            ((uint32_t (*)(uint32_t, uint32_t))fn_00357976)(esi, (edi * 3 << 8) + esi + 0x1DC);
            U32(esi + edi * 4, 0x7DC) = 0;
        }
        U32(ebx, 0x40071C) |= 2;
        U32(esi, 0x1BC) += 1;
        idx = U32(esi, 0x1BC) & 1;
        ebp++;
    }
}
