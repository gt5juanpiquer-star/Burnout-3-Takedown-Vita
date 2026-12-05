/* 0x00153CF0 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00153C90(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00153CF0(uint32_t eax, uint32_t esi)
{
    XB_COV(3269);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_153CF0: ;
    /* 153CF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 153CF1: mov ebx, eax */
    ebx = eax;
    /* 153CF3: mov eax, dword ptr [ebx + 0x4e8] */
    eax = U32((ebx + 0x4E8u), 0);
    /* 153CF9: cmp dword ptr [ebx + 0x4c0], eax */
    (void)lf_sub(&fl, U32((ebx + 0x4C0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 153CFF: je 0x153d06 */
    if (CC_E(fl)) goto L_153D06;
    /* 153D01: call 0x153c90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00153C90)(ebx, eax);
L_153D06: ;
    /* 153D06: cmp dword ptr [ebx + 0x548], 1 */
    (void)lf_sub(&fl, U32((ebx + 0x548u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 153D0D: jne 0x153d25 */
    if (CC_NE(fl)) goto L_153D25;
    /* 153D0F: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 153D12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 153D14: jge 0x153d1d */
    if (CC_GE(fl)) goto L_153D1D;
    /* 153D16: mov eax, dword ptr [ebx + 0x4e8] */
    eax = U32((ebx + 0x4E8u), 0);
    /* 153D1C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_153D1D: ;
    /* 153D1D: mov dword ptr [ebx + 0x554], eax */
    U32((ebx + 0x554u), 0) = (uint32_t)(eax);
    /* 153D23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 153D24: ret  */
    goto Lret;
L_153D25: ;
    /* 153D25: mov ecx, dword ptr [ebx + 0x4c0] */
    ecx = U32((ebx + 0x4C0u), 0);
    /* 153D2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 153D2D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 153D2F: jle 0x153d52 */
    if (CC_LE(fl)) goto L_153D52;
    /* 153D31: lea ecx, [ebx + 0xd2] */
    ecx = (ebx + 0xD2u);
L_153D37: ;
    /* 153D37: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* 153D3A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 153D3C: jne 0x153d44 */
    if (CC_NE(fl)) goto L_153D44;
    /* 153D3E: mov dword ptr [ebx + 0x4bc], eax */
    U32((ebx + 0x4BCu), 0) = (uint32_t)(eax);
L_153D44: ;
    /* 153D44: mov edx, dword ptr [ebx + 0x4c0] */
    edx = U32((ebx + 0x4C0u), 0);
    /* 153D4A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 153D4B: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 153D4E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 153D50: jl 0x153d37 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_153D37; }
L_153D52: ;
    /* 153D52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 153D53: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
