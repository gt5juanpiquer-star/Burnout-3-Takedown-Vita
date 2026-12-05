/* 0x0024C91F — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ___shl_12 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024C91F(uint32_t a_s0)
{
    XB_COV(6600);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24C91F: ;
    /* 24C91F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24C923: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C924: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 24C926: mov ecx, esi */
    ecx = esi;
    /* 24C928: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C92A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C92B: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 24C92E: shr ecx, 0x1f */
    ecx = lf_shr(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C931: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 24C933: lea esi, [edi + edi] */
    esi = (edi + edi);
    /* 24C936: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C938: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 24C93B: mov edx, edi */
    edx = edi;
    /* 24C93D: shr edx, 0x1f */
    edx = lf_shr(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C940: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C942: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C944: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C945: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 24C948: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 24C94B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C94C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
