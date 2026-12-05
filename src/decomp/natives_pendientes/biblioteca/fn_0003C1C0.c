// @difftest args=eax:idx3,edi:ptr ret=void globales=D_0035FEE8:ptr,D_00360D9C:u32 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr,D_0035FEE8+0x2C:u32 calls=fn_0034FF60:s0:pop:ptr|fn_00351C80:s0,s1:pop:ptr|fn_00351B10:eax,s0:pop|fn_001DBF30:s0:st0 zonas=16 cases=1500 min=150 finitos=1
/* 0x0003C1C0 — crea un búfer de vértices desde la malla i (EAX; tabla de 16 bytes en 0x00387718 con: nº de
 * puntos de longitud [0], nº de vértices [4], puntos de 12 bytes [8] y bytes de índice [0xC]) para el objeto EDI:
 * guarda en +0x10 el nº de vértices y en +0 el búfer reservado con fn_0034FF60(N·12), reserva 8 bytes (0x41710,0)
 * en el búfer de comandos D_0035FEE8 (vaciándolo con fn_00351C80 si está lleno y avisando con fn_00351B10 según
 * las banderas del búfer), copia en la memoria del búfer ((buf[1]|0x80000000)) los N vértices indirectos por los
 * índices, y deja en +0x14 el mayor módulo (fn_001DBF30) de los puntos de longitud. Convención: eax = i, edi = objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0003C1C0(uint32_t eax, uint32_t edi)
{
    uint32_t esi = eax * 16u + 0x00387718u, ebp, ebx, ecx, edx, i, idx, src, p;
    float len, cur;
    U32(edi, 0x10) = U32(esi, 4);
    ebp = fn_0034FF60(U32(esi, 4) * 12u);
    ecx = U32(0x0035FEE8u, 0);
    ebx = ecx;
    U32(edi, 0) = ebp;
    eax = U32(ebx, 0);
    if (!(eax < U32(ebx, 4))) {
        eax = U32(0x00360D9Cu, 0);
        eax = fn_00351C80(eax >> 1, eax);
        ecx = U32(0x0035FEE8u, 0);
    }
    U32(eax, 0) = 0x41710;
    U32(eax, 4) = 0;
    eax += 8;
    U32(ebx, 0) = eax;
    if (ecx != 0) {
        eax = U32(ebp, 8);
        if (U32(ebp, 0) & 0x780000u) {
            ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(U32(ecx, 0x2C), 2);
        } else if (eax != 0) {
            ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(eax, 0x10);
        }
    }
    edx = (U32(ebp, 4) | 0x80000000u) & 0x7FFFFFFFu;   /* espejo 0x80000000 de la RAM */
    for (ecx = 0; (int32_t)ecx < (int32_t)U32(edi, 0x10); ecx++) {
        idx = U8(U32(esi, 0xC), ecx);
        src = U32(esi, 8) + idx * 12u;
        U32(edx, 0) = U32(src, 0);
        U32(edx, 4) = U32(src, 4);
        U32(edx, 8) = U32(src, 8);
        edx += 12;
    }
    F32(edi, 0x14) = 0.0f;
    p = U32(esi, 8);
    for (i = 0; (int32_t)i < (int32_t)U32(esi, 0); i++) {
        len = fn_001DBF30(p + i * 12u);
        cur = F32(edi, 0x14);
        F32(edi, 0x14) = (cur > len) ? cur : len;
    }
}

