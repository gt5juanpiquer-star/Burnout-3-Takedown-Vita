// @difftest args=ecx:ptr,s0:u32,s1:ptr,s2:u32 ret=void campos=a0+0:vtab,a2+0x8:idx1,a2+0x10:idx1,a2+0x14:idx1 virtuales=t4 vtabla=0:t4 minv=50 cases=1500 min=150 finitos=1
/* 0x001B4510 — registra los elementos de la tabla b (EDX:EAX de 16 bytes cada uno hasta una entrada 0:0)
 * en el objeto ECX: guarda +0x10 = c, +8 = a, +0xC = b, +4 = 0, +0x14 = D_003B1A80 y, por cada entrada,
 * escribe sus dos primeras palabras en +8/+0xC del subobjeto (ECX + entrada+8), D_003B1A80 en +0x10 y llama a su
 * método 0 con (0, a, 0, 0). Convención: objeto en ECX; a, b y c en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — `+0x04` is set to 0 by its Init (`FUN_001B4170` @ `0x001B4191`) and **no || because `FUN_001B4170` zeroes `+0x04`. That was a misread: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm4_t)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_001B4510(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c)
{
    if (U32(0x00567534, 0) == 0x00567610u) {
        extern void boot_log(const char *, ...);
        static unsigned n;
        if (++n <= 240) boot_log("RACE1B4510 n=%u this=%X a=%X b=%X c=%X mode=%X idx=%X pad=%X", n, ecx, a, b, c, U32(0x00463EB4, 0), U32(0x00463EE0, 0), U16(0x004AE5E8, 0));
    }
    XB_COV(1007);
    XB_SIN_ENT("fn_001B4510"); /* SINENT */
    uint32_t e = b, eax, edx, obj;

    U32(ecx, 0x10) = c;
    U32(ecx, 8) = a;
    U32(ecx, 0xC) = b;
    U32(ecx, 4) = 0;
    F32(ecx, 0x14) = F32(0x003B1A80u, 0);
    eax = U32(e, 0);
    edx = U32(e, 4);
    if ((eax | edx) != 0) {
        do {
            obj = U32(e, 8) + ecx;
            U32(obj, 0xC) = edx;
            U32(obj, 8) = eax;
            F32(obj, 0x10) = F32(0x003B1A80u, 0);
            XFNV(vm4_t, U32(U32(obj, 0), 0))(obj, 0, U32(ecx, 8), 0, 0);
            eax = U32(e, 0x10);
            edx = U32(e, 0x14);
            e += 0x10;
        } while ((eax | edx) != 0);
    }
}
