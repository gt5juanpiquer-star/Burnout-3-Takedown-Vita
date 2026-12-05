// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001D1387:s0,s1,s2,s3,s4:pop|fn_001D1474:s0,s1,s2,s3,s4:pop|fn_001D1891:s0:pop|fn_001D1CEB:
/* 0x0032D083 — ejecuta una operación de E/S sobre una estructura (fn_001D1387 si s1 != 0,
 * fn_001D1474 si s1 == 0) pasando campos de s0 (+0x1c, +0x10, +0x14, 0, s0 + 0x20). Si s0 tiene
 * un evento en +8, lo notifica mediante fn_001D1891. Si la operación tiene éxito (retorno != 0) o
 * queda pendiente (error 0x3E5), devuelve 0; en caso contrario, convierte el código de error
 * (fn_001D1CEB) a HRESULT.
 * Convención: stdcall (s0 y s1 en la pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032D083(uint32_t s0, uint32_t s1)
{
    uint32_t ok;

    if (s1 != 0) {
        ok = fn_001D1387(U32(s0, 0x1c), U32(s0, 0x10), U32(s0, 0x14), 0, s0 + 0x20);
    } else {
        ok = fn_001D1474(U32(s0, 0x1c), U32(s0, 0x10), U32(s0, 0x14), 0, s0 + 0x20);
    }

    if (U32(s0, 8) != 0) {
        fn_001D1891(U32(s0, 8));
    }

    if (ok != 0) {
        return 0;
    }

    uint32_t err = fn_001D1CEB();
    if (err == 0x3e5) {
        return 0;
    }
    if ((int32_t)err <= 0) {
        return err;
    }
    return (err & 0xffff) | 0x80070000;
}
