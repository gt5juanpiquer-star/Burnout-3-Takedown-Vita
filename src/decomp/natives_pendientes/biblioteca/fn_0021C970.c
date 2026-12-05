/* 0x0021C970 — entra en una sección crítica recursiva propia (estructura: +0 propietario, +4 contador, +8 cerrojo, +0xC sección crítica del núcleo; por defecto la de 0x0041D230 si el argumento es 0): si el hilo actual (fn_001D1CDE) ya es el propietario solo incrementa el contador; si no, toma el cerrojo con un intercambio atómico y, si estaba tomado, entra en la sección crítica del núcleo (importación 0x0036BC20), reintenta y la suelta (0x0036BC1C) hasta conseguirlo. Devuelve el contador nuevo (o el identificador del hilo en el camino lento). cdecl, 1 argumento. VERIFICADA A MANO (intercambio atómico). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0021C970(uint32_t a)
{
    typedef uint32_t (*imp_t)(uint32_t);
    imp_t entrar = XFN(imp_t, U32(0x0036BC20, 0));
    uint32_t edi = a ? a : 0x0041D230;
    uint32_t esi, eax;
    for (;;) {
        esi = a ? a : 0x0041D230;
        eax = fn_001D1CDE();
        if (U32(esi, 0) == eax)
            break;
        eax = __atomic_exchange_n((uint32_t *)&U32(esi, 8), 1u, __ATOMIC_SEQ_CST);
        if (eax == 0) {
            entrar(esi + 0xC);
            U32(esi, 0) = fn_001D1CDE();
            break;
        }
        {
            uint32_t sec = edi + 0xC;
            uint32_t edx;
            entrar(sec);
            edx = __atomic_exchange_n((uint32_t *)&U32(edi, 8), 1u, __ATOMIC_SEQ_CST);
            if (edx == 0) {
                eax = fn_001D1CDE();
                U32(edi, 0) = eax;
                U32(edi, 4) += 1;
                return eax;
            }
            XFN(imp_t, U32(0x0036BC1C, 0))(sec);
        }
    }
    eax = U32(esi, 4) + 1;
    U32(esi, 4) = eax;
    return eax;
}
