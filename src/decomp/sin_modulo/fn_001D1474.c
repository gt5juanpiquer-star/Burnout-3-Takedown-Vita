// @difftest args=s0:u32,s1:ptr,s2:u32,s3:ptr,s4:ptr ret=u32 globales=D_0036BB90:vfn,D_0036BBE8:vfn calls=fn_001D1D41:s0:pop
/* 0x001D1474 — ReadFile (XAPI): lee de un manejador de fichero de forma asíncrona (a5 != 0)
 * o síncrona (a5 == 0) usando NtReadFile (D_0036BB90). Si a5 está presente, inicia la operación
 * con OVERLAPPED y actualiza los bytes leídos; si a5 es NULL, ejecuta la E/S síncrona y, en caso
 * de STATUS_PENDING (0x103), espera con NtWaitForSingleObject (D_0036BBE8). Si ocurre un error,
 * registra el estado con fn_001D1D41 y devuelve 0; en éxito devuelve 1.
 * Convención: stdcall (5 argumentos en la pila, ret 20). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vf_read_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*vf_wait_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D1474(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t sp = xb_pila_sp, l = xb_local(16);

    if (a4) {
        U32(a4, 0) = 0;
    }

    if (a5) {
        uint32_t ev, apc, st;

        U32(l, 0) = U32(a5, 8);
        U32(l, 4) = U32(a5, 0xC);
        ev = U32(a5, 0x10);
        apc = (ev & 1) ? 0 : a5;
        U32(a5, 0) = 0x103;

        st = XFN(vf_read_t, U32(0x0036BB90, 0))(a1, ev, 0, apc, a5, a2, a3, l);
        if ((st & 0xC0000000u) == 0xC0000000u || st == 0x103) {
            fn_001D1D41(st);
            xb_local_fin(sp);
            return 0;
        }

        if (a4) {
            U32(a4, 0) = U32(a5, 4);
        }
        xb_local_fin(sp);
        return 1;
    } else {
        uint32_t st = XFN(vf_read_t, U32(0x0036BB90, 0))(a1, 0, 0, 0, l, a2, a3, 0);

        if (st == 0x103) {
            st = XFN(vf_wait_t, U32(0x0036BBE8, 0))(a1, 0, 0);
            if ((int32_t)st >= 0) {
                st = U32(l, 0);
            }
        }

        if ((int32_t)st >= 0) {
            U32(a4, 0) = U32(l, 4);
            xb_local_fin(sp);
            return 1;
        }

        if ((st & 0xC0000000u) == 0x80000000u) {
            U32(a4, 0) = U32(l, 4);
        }

        fn_001D1D41(st);
        xb_local_fin(sp);
        return 0;
    }
}
