/* 0x0021DAB0 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_00214150(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0021DAB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(5881);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_21DAB0: ;
    /* 21DAB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DAB1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 21DAB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DAB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DAB7: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 21DABB: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 21DABE: lea esi, [ebx + eax*4] */
    esi = (ebx + eax * 4);
    /* 21DAC1: mov eax, dword ptr [esi + 0x914] */
    eax = U32((esi + 0x914u), 0);
    /* 21DAC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DAC9: je 0x21db20 */
    if (CC_E(fl)) goto L_21DB20;
    /* 21DACB: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 21DACF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DAD1: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 21DAD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DAD7: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DADC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DADF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DAE0: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DAE5: mov ecx, dword ptr [esi + 0x908] */
    ecx = U32((esi + 0x908u), 0);
    /* 21DAEB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DAEE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21DAF0: jne 0x21db20 */
    if (CC_NE(fl)) goto L_21DB20;
    /* 21DAF2: lea edx, [edi + edi*4 + 0x244] */
    edx = (edi + edi * 4 + 0x244u);
    /* 21DAF9: mov eax, dword ptr [ebx + edx*4] */
    eax = U32((ebx + edx * 4), 0);
    /* 21DAFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DAFD: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 21DB01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB02: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB03: call dword ptr [esi + 0x914] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x914u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21DB09: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB0C: mov dword ptr [esi + 0x914], 0 */
    U32((esi + 0x914u), 0) = (uint32_t)(0x0u);
    /* 21DB16: mov dword ptr [esi + 0x90c], 0 */
    U32((esi + 0x90Cu), 0) = (uint32_t)(0x0u);
L_21DB20: ;
    /* 21DB20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21DB21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21DB22: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21DB23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
