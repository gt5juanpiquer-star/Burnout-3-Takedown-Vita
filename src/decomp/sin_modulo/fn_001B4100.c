// @difftest args=eax:ptr,s0:u32,s1:ptr,s2:u32 ret=u32 calls=fn_001D1830:s0,s1,s2,s3:pop|fn_001D1C70:s0,s1,s2,s3,s4,s5:pop|fn_001D1A72:s0:pop|fn_001D1A20:s0,s1:pop|fn_001B36C0:esi,eax,ecx cases=500 min=100 finitos=1
/* 0x001B4100 — crea un grupo de hilos (objeto en EAX): dos eventos (fn_001D1830, +0x10 y +0x14), un hilo
 * (fn_001D1C70 con la rutina 0x1B4040 y el grupo como parámetro, +0x18) cuya prioridad se sube uno
 * (fn_001D1A72(−2) → fn_001D1A20), guarda la tabla b (+0x1C) y limpia sus n elementos de 0x160 bytes
 * (+0x148 = grupo, +0x30 = −1, +0x140 = 0, +0x144 = 0); pone +0x20/+0x24/+0x28 a 0 y llama a fn_001B36C0
 * (o, n, nombre). Convención: EAX = grupo; n, tabla y nombre en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — crea un grupo de hilos (objeto en EAX): dos eventos (fn_001D1830, +0x10 y +0x14), un hilo * (fn_001D1C70 con la rutina 0x1B4040 y el grupo como parámetro, +0x18) cuya prioridad se sube uno * (fn_001D1A72(−2) → fn_001D1A20), guarda la tabla  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B4100(uint32_t eax, uint32_t n, uint32_t tabla, uint32_t nombre)
{
    XB_COV(1005);
    XB_SIN_ENT("fn_001B4100"); /* SINENT */
    uint32_t esi = eax, off, k, p, prio;

    U32(esi, 0x10) = fn_001D1830(0, 0, 0, 0);
    U32(esi, 0x14) = fn_001D1830(0, 0, 0, 0);
    U32(esi, 0x18) = fn_001D1C70(0, 0, 0x001B4040u, esi, 0, 0);
    prio = fn_001D1A72(0xFFFFFFFEu);
    if ((int32_t)prio < 2)
        prio++;
    fn_001D1A20(U32(esi, 0x18), prio);
    U32(esi, 0x1C) = tabla;
    U32(esi, 0x20) = 0;
    if (n > 0) {
        off = 0;
        for (k = n; k != 0; k--) {
            p = U32(esi, 0x1C) + off;
            off += 0x160;
            U32(p, 0x148) = esi;
            U32(p, 0x30) = 0xFFFFFFFFu;
            U32(p, 0x140) = 0;
            U8(p, 0x144) = 0;
        }
    }
    U32(esi, 0x24) = 0;
    U32(esi, 0x28) = 0;
    return fn_001B36C0(esi, n, nombre);
}
