// @difftest args=eax:ptr,edi:u32,s0:u32,s1:u32 ret=void calls=fn_002F7819:s0,s1:pop:lee0.8|fn_001CF330:eax|fn_001CF170:eax,s0,s1,s2,s3:pop mascara=fn_002F7819.0:0
/* 0x001CE770 — configura e inicializa un canal de audio DirectSound en el objeto EAX: prepara un
 * formato PCM (44100 Hz, 16 bits, estéreo) y la descripción del búfer en la pila, crea el flujo con
 * fn_002F7819 (guardando el puntero en +0x248), llama a fn_001CF330 y fn_001CF170 e inicializa los
 * punteros y desplazamientos del búfer circular a partir de EDI, s0 y s1.
 * Convención: objeto en EAX, base en EDI, s0 y s1 en la pila (stdcall, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001CE770(uint32_t esi, uint32_t edi, uint32_t s0, uint32_t s1)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x34);
    uint32_t eax, ecx;

    P_U32(l, 0x20) = 0; P_U32(l, 0x24) = 0; P_U32(l, 0x0A) = 0; P_U32(l, 0x28) = 0;
    P_U32(l, 0x0E) = 0; P_U32(l, 0x2C) = 0; P_U32(l, 0x12) = 0; P_U32(l, 0x30) = 0; P_U32(l, 0x16) = 0;
    P_U32(l, 0x1C) = 0;
    P_U16(l, 0x08) = 1;
    P_U16(l, 0x0A) = 2;
    P_U32(l, 0x0C) = 0xAC44u;
    P_U16(l, 0x16) = 0x10;
    P_U16(l, 0x14) = 4;
    P_U32(l, 0x10) = 0x2B110u;
    P_U32(l, 0x20) = 0x20;
    P_U32(l, 0x24) = l + 8;
    P_U32(l, 0x28) = 0x001CE620u;
    P_U32(l, 0x2C) = esi;

    ((uint32_t(*)(uint32_t,uint32_t))(uintptr_t)fn_002F7819)(l + 0x1C, esi + 0x248);
    eax = ((uint32_t(*)(uint32_t))(uintptr_t)fn_001CF330)(esi);
    F32(esi, 0x21C) = F32(0x003B1A4C, 0);
    ((void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t))(uintptr_t)fn_001CF170)(eax, 0x3F800000u, 0x3F353F7Du, 0, 0x3E000000u);

    ecx = s1 + 0xFFFBF800u;
    eax = edi + 0x800u;
    U32(esi, 0x264) = eax;
    eax += ecx;
    U32(esi, 0x224) = 0x800u;
    U32(esi, 0x014) = eax;
    U32(esi, 0x01C) = 0x800u;
    eax += 0x40000u;

    U32(esi, 0x010) = 0;
    U32(esi, 0x00C) = 0;
    U32(esi, 0x008) = 0;
    U32(esi, 0x000) = 0;
    U8(esi, 0x02D) = 0;
    U32(esi, 0x028) = 0;
    U8(esi, 0x02E) = 0;
    U32(esi, 0x230) = 0;
    U32(esi, 0x22C) = 0;
    U32(esi, 0x238) = 0;
    U32(esi, 0x024) = 0;
    U32(esi, 0x244) = 0;
    U32(esi, 0x260) = 0;
    U32(esi, 0x250) = edi;
    U32(esi, 0x228) = ecx;
    U32(esi, 0x004) = 0x40000u;
    U32(esi, 0x018) = eax;
    U32(esi, 0x240) = s0;
    U32(esi, 0x25C) = 0xFFFFFFFFu;

    xb_local_fin(sp);
}

