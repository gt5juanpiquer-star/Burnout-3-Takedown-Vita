// @difftest args=eax:u32,ecx:idx8,esi:ptr ret=u32 globales=D_00759794:vfn virtuales=c2 calls=fn_001F6410:s0,s1,s2,s3,s4,s5:u32|fn_001F6730:s0,s1:ret8|fn_001F6770:s0,s1,s2|fn_001F5E60:s0 minv=50 cases=2000 min=200
/* 0x001CB840 — inicializa un objeto (ESI) de N entradas (ECX): llama a fn_001F93E0(EAX,0,0,0,0),
 * guarda en +0x130 la reserva de N*0x38 bytes pedida al asignador D_00759794 (cdecl, 2 args), pone
 * a cero los campos de estado y crea dos conjuntos (fn_001F6730(1,6)) cuyos seis elementos
 * (fn_001F6770(c,0,k), k=1..6) se guardan en +0x174..+0x188 y el manejador (fn_001F5E60(c)) en
 * +0x14C/+0x150. Convención: eax = dato, ecx = N, esi = objeto; devuelve 0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*c2)(uint32_t a, uint32_t b);

uint32_t fn_001CB840(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    uint32_t edi = ecx, ebp = esi + 0x14C, c;
    U32(esi, 0x16C) = fn_001F6410(0x0041BAA0u, eax, 0, 0, 0, 0);   /* fn_001F93E0(eax,0,0,0,0): el EAX residual es el retorno de fn_001F6410 (objeto de voz) */
    F32(esi, 0x15C) = 0.0f;
    F32(esi, 0x160) = 0.0f;
    U32(esi, 0x130) = XFN(c2, U32(0x00759794u, 0))(edi * 0x38u, 0);
    U32(esi, 0x13C) = edi;
    U8(esi, 0x194) = 0;
    U32(esi, 0x170) = 0;
    U8(esi, 0x195) = 0;
    U8(esi, 0x196) = 0;
    U32(esi, 0x134) = 0;
    U32(esi, 0x138) = 0;
    U32(esi, 0x140) = 0;
    U32(esi, 0x164) = 0;
    U32(ebp, 0) = 0;
    U32(ebp, 4) = 0;
    U32(esi, 0x144) = 0;
    U32(esi, 0x148) = 0;
    for (int i = 0; i < 2; i++) {
        c = fn_001F6730(1, 6);
        U32(ebp - 8, 0) = c;
        U32(esi, 0x174) = fn_001F6770(c, 0, 1);
        U32(esi, 0x178) = fn_001F6770(c, 0, 2);
        U32(esi, 0x17C) = fn_001F6770(c, 0, 3);
        U32(esi, 0x180) = fn_001F6770(c, 0, 4);
        U32(esi, 0x184) = fn_001F6770(c, 0, 5);
        U32(esi, 0x188) = fn_001F6770(c, 0, 6);
        U32(ebp, 0) = fn_001F5E60(c);
        ebp += 4;
    }
    return 0;
}

