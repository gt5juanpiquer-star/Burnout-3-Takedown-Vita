// @difftest args=s0:u32,s1:ptr ret=u32 calls=fn_001D17B7:s0,s1:pop:esc1.8|fn_001D1D13:s0:pop mascara=fn_001D17B7.1:0
/* 0x001D17F5 — GetFileSize (XAPI): obtiene el tamaño de hFile de 64 bits con fn_001D17B7
 * (GetFileSizeEx); si falla devuelve -1, y si tiene éxito escribe la parte alta en *lpFileSizeHigh
 * (si no es nulo), limpia el último error (fn_001D1D13(0)) cuando la parte baja vale -1 y devuelve
 * la parte baja. Convención: stdcall (hFile y lpFileSizeHigh en la pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D17F5(uint32_t hFile, uint32_t lpFileSizeHigh)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t r;
    if (fn_001D17B7(hFile, l)) {
        if (lpFileSizeHigh)
            U32(lpFileSizeHigh, 0) = P_U32(l, 4);
        if (P_U32(l, 0) == 0xFFFFFFFFu)
            fn_001D1D13(0);
    } else {
        P_U32(l, 0) = 0xFFFFFFFFu;
    }
    r = P_U32(l, 0);
    xb_local_fin(sp);
    return r;
}
