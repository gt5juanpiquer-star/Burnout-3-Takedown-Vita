// @difftest args=s0:u32,s1:u32,s2:u32,s3:ptr,s4:u32 ret=u32 globales=D_0036BBE0:vfn,D_0036BBE4:vfn calls=fn_001D1D13:s0:pop|fn_001D1D41:s0:pop
/* 0x001D16C8 — SetFilePointerEx: desplaza el puntero de un archivo según el método especificado
 * (0: SEEK_SET, 2: SEEK_END consultando FileStandardInformation mediante [0x36bbe4], otro: SEEK_CUR
 * consultando FilePositionInformation mediante [0x36bbe4]). Si la posición resultante de 64 bits
 * es negativa, emite el error 0x83 (fn_001D1D13) y falla. En caso contrario, establece la nueva
 * posición con FilePositionInformation mediante [0x36bbe0] y, si se proporcionó un puntero de
 * salida, escribe la posición resultante.
 * Convención: stdcall, 5 argumentos en la pila (ret 0x14). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef int32_t (*fn_36bbe4_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef int32_t (*fn_36bbe0_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D16C8(uint32_t handle, uint32_t dist_lo, uint32_t dist_hi, uint32_t out_pos, uint32_t method)
{
    uint32_t sp = xb_pila_sp;
    uint32_t base = xb_local(0x48);
    uint32_t pos_lo;
    uint32_t pos_hi;

    if (method == 0) {
        pos_lo = dist_lo;
        pos_hi = dist_hi;
    } else if (method == 2) {
        int32_t r = XFN(fn_36bbe4_t, U32(0x0036BBE4, 0))(handle, base + 0x38, base, 0x38, 0x22);
        if (r < 0) {
            fn_001D1D41((uint32_t)r);
            xb_local_fin(sp);
            return 0;
        }
        uint64_t cur = (uint64_t)U32(base, 0x28) | ((uint64_t)U32(base, 0x2C) << 32);
        uint64_t sum = cur + ((uint64_t)dist_lo | ((uint64_t)dist_hi << 32));
        pos_lo = (uint32_t)sum;
        pos_hi = (uint32_t)(sum >> 32);
    } else {
        int32_t r = XFN(fn_36bbe4_t, U32(0x0036BBE4, 0))(handle, base + 0x38, base + 0x40, 8, 0xE);
        if (r < 0) {
            fn_001D1D41((uint32_t)r);
            xb_local_fin(sp);
            return 0;
        }
        uint64_t cur = (uint64_t)U32(base, 0x40) | ((uint64_t)U32(base, 0x44) << 32);
        uint64_t sum = cur + ((uint64_t)dist_lo | ((uint64_t)dist_hi << 32));
        pos_lo = (uint32_t)sum;
        pos_hi = (uint32_t)(sum >> 32);
    }

    U32(base, 0x40) = pos_lo;
    U32(base, 0x44) = pos_hi;

    if ((int32_t)pos_hi < 0) {
        fn_001D1D13(0x83);
        xb_local_fin(sp);
        return 0;
    }

    int32_t r2 = XFN(fn_36bbe0_t, U32(0x0036BBE0, 0))(handle, base + 0x38, base + 0x40, 8, 0xE);
    if (r2 < 0) {
        fn_001D1D41((uint32_t)r2);
        xb_local_fin(sp);
        return 0;
    }

    if (out_pos) {
        U32(out_pos, 0) = U32(base, 0x40);
        U32(out_pos, 4) = U32(base, 0x44);
    }

    xb_local_fin(sp);
    return 1;
}
