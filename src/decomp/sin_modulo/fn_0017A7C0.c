/* 0x0017A7C0 — fin de la «parada» del piloto de la IA (EAX = coche, ECX = registro de mandos) y salto a fn_00179B30.
 * Sin +0x52: si +0x50 o +0x51, +0x38 = +0x34. Con +0x52: +0x38 baja (+0x40·0x60EDCC) si +0x50 y +0x51 son 0, si no = +0x34;
 * +0x55 → +0x56 = 1; con +0x53 la parada acaba cuando el reloj del coche (+0x10DC) llega a +0x24 + 0x3F76AC (recortando +0x38
 * a ≥ 0); sin +0x53 acaba si +0x38 ≤ 0. Al acabar: +0x52 = +0x53 = 0 y +0x28 = reloj. comiss como el x86 (NaN = no acaba).
 * Los argumentos de pila y EDI no se usan (la elevada los arrastra). Devuelve lo que devuelve fn_00179B30 (salto final).
 * 20-nov, plan 30 fps. */
#include "decomp/decomp.h"

uint32_t fn_00179B30(uint32_t eax, uint32_t ecx);

uint32_t fn_0017A7C0(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3576);
    float t = F32(eax, 0x10DC);
    (void)edi; (void)a_s0; (void)a_s1; (void)a_s2; (void)a_s3; (void)a_s4; (void)a_s5;
    if (!U8(ecx, 0x52)) {
        if (U8(ecx, 0x50) || U8(ecx, 0x51)) U32(ecx, 0x38) = U32(ecx, 0x34);
        return fn_00179B30(eax, ecx);
    }
    if (!U8(ecx, 0x50) && !U8(ecx, 0x51)) F32(ecx, 0x38) = F32(ecx, 0x38) - F32(ecx, 0x40) * F32(0x0060EDCCu, 0);
    else U32(ecx, 0x38) = U32(ecx, 0x34);
    if (U8(ecx, 0x55)) U8(ecx, 0x56) = 1;
    if (U8(ecx, 0x53)) {
        float lim = F32(ecx, 0x24) + F32(0x003F76ACu, 0);
        if (!(t >= lim)) return fn_00179B30(eax, ecx);           /* jb: también sin orden */
        if (0.f > F32(ecx, 0x38)) F32(ecx, 0x38) = 0.f;
    } else {
        if (!(0.f >= F32(ecx, 0x38))) return fn_00179B30(eax, ecx);
        F32(ecx, 0x38) = 0.f;
    }
    U8(ecx, 0x52) = 0; U8(ecx, 0x53) = 0;
    F32(ecx, 0x28) = t;
    return fn_00179B30(eax, ecx);
}
