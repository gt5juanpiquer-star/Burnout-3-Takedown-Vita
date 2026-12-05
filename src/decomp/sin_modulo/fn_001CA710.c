// @difftest args=esi:k00751000,s0:ptr ret=u32 globales=D_003F7F54:idx3,D_003F7F58:idx3,D_003F7F5C:idx3 campos=a0+0x2DFC:u32,a1+0x0:u32,a1+0x4:u32,a1+0x8:u32,a1+0xC:u32,a1+0x10:u32,a1+0x14:u32,a1+0x18:u32,a1+0x1C:u32 calls=fn_001F7E20:s0,s1,s2:ptr|fn_0020A5A0:s0,s1|fn_001F7B90:s0|fn_001CD5C0:eax,s0:pop|fn_001C9EF0:eax,ecx,edx,edi|fn_001CC1C0:eax,s0,s1,s2:pop|fn_001CE410:eax,ecx,s0,s1,s2:pop|fn_001D2594:s0:pop:esc0.16 mascara=fn_001D2594.0:0,fn_001CD5C0.1:0 zonas=16 cases=1500 min=100
/* 0x001CA710 — inicializa el módulo de sonido/entrada del objeto ESI con los datos de a_s0: crea
 * (fn_001F7E20(4,0,0)) y configura (fn_0020A5A0, flag 0x10 en +0x70, fn_001F7B90(3)) el recurso en
 * +0x520, rellena a_s0+0x20/+0x24 y llama a fn_001CD5C0, fn_001C9EF0, fn_001CC1C0 y fn_001CE410;
 * lee la hora del sistema (fn_001D2594), calcula segundos del día (día*24 horas… sin mes) en
 * D_004A1FA4 y su complemento en D_004A1FA0, marca +0x2E00 y limpia +0x2E05, y pone a 0 los tres
 * D_003F7F54/58/5C que valgan -1. Convención: ESI = objeto, a_s0 en la pila (ret 4); devuelve -1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001CA710(uint32_t esi, uint32_t a_s0)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0x10);
    uint32_t ebx = U32(esi, 0x2DFC), ebp = a_s0, edi = esi + 0x520, eax;
    U32(edi, 0x10) = fn_001F7E20(4, 0, 0);
    U32(edi, 0) = 0;
    U32(edi, 4) = 0;
    fn_0020A5A0(ebx, U32(edi, 0x10));
    F32(U32(edi, 0x10), 0x64) = F32(0x003A8298, 0);
    U32(U32(edi, 0x10), 0x70) = U32(U32(edi, 0x10), 0x70) | 0x10;
    fn_001F7B90(3);
    U32(edi, 0xC) = ebx;
    U32(ebp, 0x20) = U32(esi, 0x2DFC);
    U32(ebp, 0x24) = edi;
    ((uint32_t (*)(uint32_t, uint32_t))fn_001CD5C0)(ebp + 0x20, esi + 0x534);
    fn_001C9EF0(U32(ebp, 0), U32(esi, 0x2DFC), U32(ebp, 4), esi + 0x4E4);
    fn_001CC1C0(U32(ebp, 8), esi + 0x2DC4, U32(esi, 0x2DFC), U32(ebp, 0xC));
    fn_001CE410(U32(ebp, 0x18), U32(ebp, 0x10), esi + 8, U32(ebp, 0x1C), U32(ebp, 0x14));
    fn_001D2594(L);
    eax = P_U16(L, 6) * 0x3Cu + P_U16(L, 8);
    eax = eax * 0x3Cu + P_U16(L, 0xA);
    eax = eax * 0x3Cu + P_U16(L, 0xC);
    U32(0x004A1FA4, 0) = eax;
    U32(0x004A1FA0, 0) = ~eax;
    U32(esi, 0x2E00) = 1;
    U8(esi, 0x2E05) = 0;
    if (U32(0x003F7F54, 0) == 0xFFFFFFFFu) U32(0x003F7F54, 0) = 0;
    if (U32(0x003F7F58, 0) == 0xFFFFFFFFu) U32(0x003F7F58, 0) = 0;
    if (U32(0x003F7F5C, 0) == 0xFFFFFFFFu) U32(0x003F7F5C, 0) = 0;
    xb_local_fin(sp);
    return 0xFFFFFFFFu;
}

