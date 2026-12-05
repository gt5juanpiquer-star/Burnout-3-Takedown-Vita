// @difftest args=ecx:ptr,s0:ptr ret=void campos=a0+0x260:ptr calls=fn_0034212E:|fn_00342106:ecx
/* 0x003426DE — actualiza la dirección MAC Ethernet del dispositivo. Si existe un objeto en
 * +0x260 con firma 'VDBX' y versión >= 1, le delega la configuración por su método virtual en
 * +0x1C pasando (a1, obj + 0x1E0). En caso contrario, toma la MAC por defecto de +0x1E6, la
 * reemplaza por a1 si es una MAC válida y unicast, y si difiere de la MAC actual en +0x1E0,
 * invoca a fn_0034212E, programa los registros de hardware de red (0xFEF000A8 y 0xFEF000AC),
 * copia la nueva MAC a +0x1E0 y llama a fn_00342106.
 * Convención: thiscall (ECX = obj), a1 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003426DE(uint32_t obj, uint32_t a1)
{
    uint32_t v = U32(obj, 0x260);
    if (v != 0) {
        if (U32(v, 8) == 0x58424456 && U32(v, 0xC) >= 1) {
            XFN(void (*)(uint32_t, uint32_t, uint32_t), U32(U32(v, 0), 0x1C))(v, a1, obj + 0x1E0);
        }
        return;
    }

    uint32_t m_lo = U32(obj, 0x1E6);
    uint16_t m_hi = U16(obj, 0x1EA);

    if (a1 != 0) {
        if ((U32(a1, 0) != 0 || U16(a1, 4) != 0) && !(U8(a1, 0) & 1)) {
            m_lo = U32(a1, 0);
            m_hi = U16(a1, 4);
        }
    }

    if (U32(obj, 0x1E0) != m_lo || U16(obj, 0x1E4) != m_hi) {
        fn_0034212E();
        U32(0xFEF000A8, 0) = m_lo;
        U32(0xFEF000AC, 0) = (uint32_t)m_hi;
        U32(obj, 0x1E0) = m_lo;
        U16(obj, 0x1E4) = m_hi;
        fn_00342106(obj);
    }
}
