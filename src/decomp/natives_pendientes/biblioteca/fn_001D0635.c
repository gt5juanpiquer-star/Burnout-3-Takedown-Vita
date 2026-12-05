// @difftest args=s0:u32 ret=u32 calls=fn_001D0532:s0,s1:pop:esc0.4:esc1.8|fn_001D2C39:s0,s1:pop:ptr|fn_001D1D13:s0:pop|fn_001D0598:s0,s1,s2:pop|fn_001D2CD9:s0,s1:pop mascara=fn_001D0532.0:0,fn_001D0532.1:0,fn_001D0598.0:0
/* 0x001D0635 — inicializa un recurso y su manejador mediante fn_001D0532; si falla (NTSTATUS < 0)
 * traduce el estado con RtlNtStatusToDosError ([0x36bbac]) y establece el error con fn_001D1D13.
 * Si tiene éxito, reserva una estructura de 16 bytes (etiqueta 0x24830000 con fn_001D2C39); si no
 * hay memoria, registra STATUS_INSUFFICIENT_RESOURCES, cierra el manejador con NtClose ([0x36bb80])
 * y falla. Con la estructura reservada, inicializa sus campos (+0: 0xBE4BEA00, +4: 0, +8: palabra en
 * offset 4 del búfer local, +0xC: manejador) y llama a fn_001D0598. Si este último falla (devuelve 0),
 * cierra el manejador, libera la estructura con fn_001D2CD9 y devuelve 0xFFFFFFFF; en caso contrario,
 * devuelve el puntero a la estructura creada.
 * Convención: stdcall (a en la pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_ptr_u32)(uint32_t);

uint32_t fn_001D0635(uint32_t a)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x204);
    uint32_t esi = 0;
    int32_t ebx;

    ebx = (int32_t)fn_001D0532(l + 0x200, l);
    if (ebx < 0) {
        fn_001D1D13(XFN(fn_ptr_u32, U32(0x0036BBAC, 0))((uint32_t)ebx));
    } else {
        esi = fn_001D2C39(0x10, 0x24830000);
        if (!esi) {
            fn_001D1D13(XFN(fn_ptr_u32, U32(0x0036BBAC, 0))(0xC000009A));
            XFN(fn_ptr_u32, U32(0x0036BB80, 0))(P_U32(l, 0x200));
        } else {
            U32(esi, 0) = 0xBE4BEA00;
            U32(esi, 4) = 0;
            U32(esi, 8) = P_U32(l, 4);
            U32(esi, 0xC) = P_U32(l, 0x200);
            if (!fn_001D0598(l, esi, a)) {
                XFN(fn_ptr_u32, U32(0x0036BB80, 0))(P_U32(l, 0x200));
                fn_001D2CD9(esi, 0x24830000);
                esi = 0;
            }
        }
    }
    xb_local_fin(sp);
    return esi ? esi : 0xFFFFFFFFu;
}
