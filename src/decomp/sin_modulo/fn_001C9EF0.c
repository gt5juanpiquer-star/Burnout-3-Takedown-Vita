// @difftest args=eax:idxp5,ecx:u32,edx:u32,edi:ptr ret=u32 globales=D_00759794:vfn,D_003F7F50:u32 campos=a3+0x30:ptr,a3+0x34:ptr zonas=16 cases=3000 min=100 calls=fn_001BF2F0:esi,eax,ebx,s0,s1,s2:pop|fn_001F6FD0:s0:ptr
/* 0x001C9EF0 — inicializa un pool de n bloques de 0x3C0 bytes en el objeto EDI: guarda n (EAX), ECX y EDX, reserva memoria con el
 * callback 0x759794, la divide (fn_001BF2F0), saca cada bloque de la lista libre (+0x30/+0x10) a la usada (+0x34) y lo pone a cero
 * (+0x3A0..+0x3B3, +0x3AC=1), actualiza el contador 0x3F7F50, devuelve todos los bloques a la lista libre y guarda en [EDI] el
 * resultado de fn_001F6FD0(0). Devuelve ese valor. Registros: eax=n, ecx, edx, edi=objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_759794_t)(uint32_t, uint32_t);

uint32_t fn_001C9EF0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi)
{
    uint32_t n = eax, size, mem, esi, ebx, ebp, cnt, tail, r;

    U32(edi, 0x14) = n;
    size = n * 0x3C0u + 0x20u;
    U32(edi, 0x38) = ecx;
    U32(edi, 0x0C) = edx;
    U32(edi, 0x10) = size;
    mem = XFN(fn_759794_t, U32(0x00759794, 0))(size, 0);
    U32(edi, 0x18) = mem;
    fn_001BF2F0(edi + 0x1Cu, 0x10, 0x3B0, U32(edi, 0x14), 0, mem);
    U32(edi, 0x30) = edi + 0x1Cu;
    U32(edi, 0x34) = 0;

    ebx = 0;
    cnt = U32(edi, 0x14);
    if ((int32_t)cnt > 0) {
        esi = U32(0x003F7F50, 0);
        do {
            ecx = U32(edi, 0x30);
            eax = U32(ecx, 0x10);
            if (eax == 0) {
                eax = 0;
            } else {
                ebp = U32(eax, 0);
                U32(ecx, 0x10) = ebp;
                ecx = U32(eax, 0);
                if (ecx != 0) U32(ecx, 4) = 0;
                ecx = U32(edi, 0x34);
                if (ecx == 0) {
                    U32(eax, 0) = 0;
                } else {
                    U32(eax, 0) = ecx;
                    U32(ecx, 4) = eax;
                }
                U32(edi, 0x34) = eax;
            }
            if (esi == 0xFFFFFFFFu) esi = 0;
            U32(eax, 0x3A4) = 0;
            U32(eax, 0x3A0) = 0;
            U8(eax, 0x3B1) = 0;
            U8(eax, 0x3B0) = 0;
            U32(eax, 0x3AC) = 1;
            U8(eax, 0x3B3) = 0;
            cnt = U32(edi, 0x14);
            ebx++;
        } while ((int32_t)ebx < (int32_t)cnt);
        U32(0x003F7F50, 0) = esi;
    }

    esi = U32(edi, 0x34);
    if (esi != 0) {
        tail = esi;
        if (U32(esi, 0) != 0) {
            do {
                tail = U32(tail, 0);
            } while (U32(tail, 0) != 0);
        }
        ecx = U32(U32(edi, 0x30), 0x10);
        U32(tail, 0) = ecx;
        if (ecx != 0) U32(ecx, 4) = tail;
        eax = U32(edi, 0x30);
        U32(eax, 0x10) = esi;
        U32(edi, 0x34) = 0;
    }
    r = fn_001F6FD0(0);
    U32(edi, 0) = r;
    return r;
}
