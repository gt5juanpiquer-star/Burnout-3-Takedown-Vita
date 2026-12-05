// VERIFICADA A MANO (MMIO de la GPU + importación del kernel; el banco no lo cubre)
/* 0x0035A296 — inicializa el área de objetos de la GPU: con ESI = contexto y EDI = [ESI] (base de registros) copia [EDI+0x100200/0x100204] a [ESI+0x14C/0x150], fija [ESI+0xB0]=2 (+1 si el bit 8 de [EDI+0x1218] no está activo), llama a la importación 0x36BD08 (stdcall: 0x5000, &base) y deriva de la base devuelta [ESI+0x10], [ESI+0x130], [ESI+0x128], [ESI+0x12C], [ESI+0x160], y los registros [EDI+0x2210], [EDI+0x2214]; apaga el bit 0 de [EDI+0x100214], pone a cero la ventana 0x700000-0x705000 de la base y deja [ESI+0x140] = [ESI+0x160] antiguo y [ESI+0x160] += 8. Devuelve el valor antiguo de [ESI+0x160]. Registro oculto: ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0035A296(uint32_t esi)
{
    typedef uint32_t (*imp_t)(uint32_t, uint32_t);
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(4);
    uint32_t edi = U32(esi, 0);
    uint32_t eax, ecx, edx, base, r;
    U32(esi, 0x14C) = U32(edi, 0x100200);
    U32(esi, 0x150) = U32(edi, 0x100204);
    eax = U32(edi, 0x1218) & 0x100;
    edx = (eax != 0x100) ? 1u : 0u;
    U32(esi, 0xB0) = edx + 2;
    r = XFN(imp_t, U32(0x0036BD08, 0))(0x5000, l);
    base = U32(l, 0);
    U32(esi, 0x10) = r - 0x5000;
    eax = base + 0x700000;
    U32(esi, 0x130) = eax;
    U32(edi, 0x2210) = ((base >> 8) & 0x1F0) | 0x03000000u;
    eax += 0x1000;
    U32(esi, 0x128) = eax;
    ecx = eax;
    eax += 0x80;
    U32(esi, 0x12C) = eax;
    edx = ((eax & 0x1FC00) | 0x200) << 7;
    edx |= (ecx >> 8) & 0x1FC;
    eax += 0xFF900020u;
    U32(edi, 0x2214) = edx;
    U32(esi, 0x160) = eax >> 4;
    U32(edi, 0x100214) = U32(edi, 0x100214) & 0xFFFFFFFEu;
    eax = 0x700000;
    do {
        uint32_t d = U32(l, 0) + eax;
        eax += 4;
        U32(d + edi, 0) = 0;
    } while (eax < 0x705000);
    eax = U32(esi, 0x160);
    U32(esi, 0x160) = eax + 8;
    U32(esi, 0x140) = eax;
    xb_local_fin(sp);
    return eax;
}
