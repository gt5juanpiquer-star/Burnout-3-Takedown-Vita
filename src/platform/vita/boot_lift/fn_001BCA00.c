/* 0x001BCA00 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9370(void);
extern void fn_00245001(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BCA00(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3953);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1BCA00: ;
    /* 1BCA00: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCA04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCA05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCA06: mov esi, ecx */
    esi = ecx;
    /* 1BCA08: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BCA0B: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1BCA11: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA13: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA15: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA17: jle 0x1bca5b */
    if (CC_LE(fl)) goto L_1BCA5B;
    /* 1BCA19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCA1A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA1C: lea esp, [esp] */
    esp = (esp);
L_1BCA20: ;
    /* 1BCA20: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA22: jne 0x1bca5a */
    if (CC_NE(fl)) goto L_1BCA5A;
    /* 1BCA24: lea ecx, [esi + 0x3a8] */
    ecx = (esi + 0x3A8u);
    /* 1BCA2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCA2B: lea edx, [edi + eax + 0x1c4] */
    edx = (edi + eax + 0x1C4u);
    /* 1BCA32: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCA33: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BCA38: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA3B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA3D: jne 0x1bca49 */
    if (CC_NE(fl)) goto L_1BCA49;
    /* 1BCA3F: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BCA42: lea ebp, [edi + eax + 0x1c0] */
    ebp = (edi + eax + 0x1C0u);
L_1BCA49: ;
    /* 1BCA49: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BCA4C: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1BCA52: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BCA53: add edi, 0x64 */
    edi = lf_add(&fl, edi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA56: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA58: jl 0x1bca20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BCA20; }
L_1BCA5A: ;
    /* 1BCA5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1BCA5B: ;
    /* 1BCA5B: lea eax, [ebp + 0x40] */
    eax = (ebp + 0x40u);
    /* 1BCA5E: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 1BCA62: call 0x1b9370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B9370)(eax, ebx);
    /* 1BCA67: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1BCA69: mov ecx, esi */
    ecx = esi;
    /* 1BCA6B: call dword ptr [edx + 0x60] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x60u), 0))(ecx);
    /* 1BCA6E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1BCA72: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1BCA76: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1BCA78: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BCA7B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCA7E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1BCA81: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1BCA85: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 1BCA88: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1BCA8C: mov dword ptr [ecx + 8], 0 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1BCA93: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 1BCA96: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 1BCA99: mov eax, dword ptr [esi + 0x3d4] */
    eax = U32((esi + 0x3D4u), 0);
    /* 1BCA9F: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 1BCAA2: mov edx, dword ptr [esi + 0x3d8] */
    edx = U32((esi + 0x3D8u), 0);
    /* 1BCAA8: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1BCAAB: mov eax, dword ptr [esi + 0x3dc] */
    eax = U32((esi + 0x3DCu), 0);
    /* 1BCAB1: mov dword ptr [ecx + 0x20], eax */
    U32((ecx + 0x20u), 0) = (uint32_t)(eax);
    /* 1BCAB4: mov edx, dword ptr [esi + 0x3e0] */
    edx = U32((esi + 0x3E0u), 0);
    /* 1BCABA: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 1BCABD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1BCABF: mov ecx, esi */
    ecx = esi;
    /* 1BCAC1: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BCAC4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BCAC5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BCAC6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BCAC7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCACA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
