/* 0x001D37BC — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D3294(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D37BC(void)
{
    XB_COV(4336);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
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
    esp = lf_base + 576 - 4;
    P_U32(esp, 0) = 0;
L_1D37BC: ;
    /* 1D37BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37BD: mov ebp, esp */
    ebp = esp;
    /* 1D37BF: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D37C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37C4: mov esi, dword ptr [0x36bb8c] */
    esi = U32(0x0036BB8Cu, 0);
    /* 1D37CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37CB: mov edi, 0x3c06e0 */
    edi = 0x3C06E0u;
    /* 1D37D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37D1: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D37D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37D5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D37D7: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1D37D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37DA: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D37DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37DE: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, esi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D37E0: dec word ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(lf_dec(&fl, U16((ebp + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1D37E4: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D37E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37E8: call 0x1d3294 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D3294)(P_U32(esp, 0));
    esp += 4;
    /* 1D37ED: mov edi, eax */
    edi = eax;
    /* 1D37EF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D37F1: jl 0x1d3810 */
    if (CC_L(fl)) goto L_1D3810;
    /* 1D37F3: mov esi, 0x3c0730 */
    esi = 0x3C0730u;
    /* 1D37F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D37F9: call dword ptr [0x36bba8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBA8u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D37FF: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D3802: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3803: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3804: call dword ptr [0x36bb9c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB9Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D380A: mov edi, eax */
    edi = eax;
    /* 1D380C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D380E: jge 0x1d3834 */
    if (CC_GE(fl)) goto L_1D3834;
L_1D3810: ;
    /* 1D3810: mov esi, dword ptr [0x36bbac] */
    esi = U32(0x0036BBACu, 0);
    /* 1D3816: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3817: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
    /* 1D3819: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D381B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D381C: jg 0x1d3824 */
    if (CC_G(fl)) goto L_1D3824;
    /* 1D381E: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
    /* 1D3820: mov ebx, eax */
    ebx = eax;
    /* 1D3822: jmp 0x1d3834 */
    goto L_1D3834;
L_1D3824: ;
    /* 1D3824: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
    /* 1D3826: mov ebx, eax */
    ebx = eax;
    /* 1D3828: and ebx, 0xffff */
    ebx = lf_logic(&fl, ebx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D382E: or ebx, 0x80070000 */
    ebx = lf_logic(&fl, ebx | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_1D3834: ;
    /* 1D3834: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3835: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3836: mov eax, ebx */
    eax = ebx;
    /* 1D3838: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D3839: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D383A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
