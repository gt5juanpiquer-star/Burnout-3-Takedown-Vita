/* 0x00349ACE — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00349ACE(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8375);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349ACE: ;
    /* 349ACE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349ACF: mov esi, ecx */
    esi = ecx;
    /* 349AD1: inc byte ptr [esi + 0x7d] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x7Du), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x7Du), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 349AD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349AD5: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 349AD9: mov dword ptr [edi + 0x60], esi */
    U32((edi + 0x60u), 0) = (uint32_t)(esi);
    /* 349ADC: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 349ADF: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 349AE2: lea ecx, [edi + 0x64] */
    ecx = (edi + 0x64u);
    /* 349AE5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 349AE7: mov dword ptr [edi + 0x68], edx */
    U32((edi + 0x68u), 0) = (uint32_t)(edx);
    /* 349AEA: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 349AEC: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 349AEF: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 349AF2: and eax, 0x3e0000 */
    eax = lf_logic(&fl, eax & 0x3E0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 349AF7: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 349AFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349AFB: push 0xffc1ffdf */
    esp -= 4;
    P_U32(esp, 0) = 0xFFC1FFDFu;
    /* 349B00: mov ecx, edi */
    ecx = edi;
    /* 349B02: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349B07: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 349B0B: mov word ptr [edi + 0x4a], ax */
    U16((edi + 0x4Au), 0) = (uint16_t)(LO16(eax));
    /* 349B0F: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 349B12: mov dword ptr [edi + 0x50], eax */
    U32((edi + 0x50u), 0) = (uint32_t)(eax);
    /* 349B15: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 349B18: mov dword ptr [edi + 0x54], eax */
    U32((edi + 0x54u), 0) = (uint32_t)(eax);
    /* 349B1B: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 349B1E: mov dword ptr [edi + 0x58], eax */
    U32((edi + 0x58u), 0) = (uint32_t)(eax);
    /* 349B21: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 349B24: mov dword ptr [edi + 0x5c], eax */
    U32((edi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 349B27: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 349B2D: mov dword ptr [edi + 0x80], eax */
    U32((edi + 0x80u), 0) = (uint32_t)(eax);
    /* 349B33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349B34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349B35: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
