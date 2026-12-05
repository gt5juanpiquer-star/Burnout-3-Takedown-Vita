/* 0x0033C8EF — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033C8EF(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8143);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33C8EF: ;
    /* 33C8EF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8F0: mov ebp, esp */
    ebp = esp;
    /* 33C8F2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33C8F5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 33C8F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8F8: mov esi, ecx */
    esi = ecx;
    /* 33C8FA: mov byte ptr [edx], 0x45 */
    U8((edx), 0) = (uint8_t)(0x45u);
    /* 33C8FD: mov al, byte ptr [esi + 0x16] */
    SET_LO8(eax, U8((esi + 0x16u), 0));
    /* 33C900: and word ptr [edx + 2], 0 */
    U16((edx + 0x2u), 0) = (uint16_t)(lf_logic(&fl, U16((edx + 0x2u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33C905: mov byte ptr [edx + 1], al */
    U8((edx + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 33C908: lea eax, [esi + 0x8b8] */
    eax = (esi + 0x8B8u);
    /* 33C90E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33C911: mov eax, 1 */
    eax = 0x1u;
    /* 33C916: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33C919: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 33C91C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33C91D: and word ptr [edx + 6], 0 */
    U16((edx + 0x6u), 0) = (uint16_t)(lf_logic(&fl, U16((edx + 0x6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33C922: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 33C924: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33C926: mov word ptr [edx + 4], cx */
    U16((edx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 33C92A: mov al, byte ptr [esi + 0x17] */
    SET_LO8(eax, U8((esi + 0x17u), 0));
    /* 33C92D: and dword ptr [edx + 0xc], 0 */
    U32((edx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33C931: mov byte ptr [edx + 8], al */
    U8((edx + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 33C934: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 33C937: mov byte ptr [edx + 9], al */
    U8((edx + 0x9u), 0) = (uint8_t)(LO8(eax));
    /* 33C93A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33C93D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 33C940: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33C941: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33C942: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
