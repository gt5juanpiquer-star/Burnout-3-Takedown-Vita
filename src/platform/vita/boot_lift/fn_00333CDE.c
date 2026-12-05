/* 0x00333CDE — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_003303A6(void);
extern void fn_003303B2(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00333CDE(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7970);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_333CDE: ;
    /* 333CDE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333CDF: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 333CE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333CE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333CE5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333CE6: mov edi, ecx */
    edi = ecx;
    /* 333CE8: call 0x3303a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003303A6)(P_U32(esp, 0));
    esp += 4;
    /* 333CED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333CEE: mov ecx, edi */
    ecx = edi;
    /* 333CF0: mov esi, eax */
    esi = eax;
    /* 333CF2: call 0x3303b2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003303B2)(P_U32(esp, 0));
    esp += 4;
    /* 333CF7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 333CFB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 333CFD: jl 0x333d06 */
    if (CC_L(fl)) goto L_333D06;
    /* 333CFF: mov ecx, 0x1500f0 */
    ecx = 0x1500F0u;
    /* 333D04: jmp 0x333d22 */
    goto L_333D22;
L_333D06: ;
    /* 333D06: cmp ecx, 0x80070524 */
    (void)lf_sub(&fl, ecx, 0x80070524u, 0xFFFFFFFFu, 0x80000000u);
    /* 333D0C: jne 0x333d15 */
    if (CC_NE(fl)) goto L_333D15;
    /* 333D0E: mov ecx, 0x80152007 */
    ecx = 0x80152007u;
    /* 333D13: jmp 0x333d22 */
    goto L_333D22;
L_333D15: ;
    /* 333D15: cmp ecx, 0x80070525 */
    (void)lf_sub(&fl, ecx, 0x80070525u, 0xFFFFFFFFu, 0x80000000u);
    /* 333D1B: jne 0x333d22 */
    if (CC_NE(fl)) goto L_333D22;
    /* 333D1D: mov ecx, 0x80152008 */
    ecx = 0x80152008u;
L_333D22: ;
    /* 333D22: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 333D26: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 333D28: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 333D2B: and dword ptr [edi + eax*8 + 0x13e8], 0 */
    U32((edi + eax * 8 + 0x13E8u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + eax * 8 + 0x13E8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 333D33: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333D36: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 333D3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 333D3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 333D3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 333D3E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
