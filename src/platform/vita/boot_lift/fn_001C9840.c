/* 0x001C9840 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CCBF1(void);
extern void fn_0034CAF0(void);
extern void fn_0034CC40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C9840(uint32_t a_s0)
{
    XB_COV(4119);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C9840: ;
    /* 1C9840: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9841: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9842: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1C9846: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 1C9849: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C984A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C984B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C984C: call 0x2ccbf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002CCBF1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1C9851: mov dword ptr [ebp + 0x50], 0 */
    U32((ebp + 0x50u), 0) = (uint32_t)(0x0u);
    /* 1C9858: lea esi, [ebp + 0x14] */
    esi = (ebp + 0x14u);
    /* 1C985B: mov ebx, 2 */
    ebx = 0x2u;
L_1C9860: ;
    /* 1C9860: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1C9862: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1C9864: mov ecx, eax */
    ecx = eax;
    /* 1C9866: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C986C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C986F: jne 0x1c989a */
    if (CC_NE(fl)) goto L_1C989A;
    /* 1C9871: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9876: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C987B: jne 0x1c988a */
    if (CC_NE(fl)) goto L_1C988A;
    /* 1C987D: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C9880: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9882: je 0x1c988a */
    if (CC_E(fl)) goto L_1C988A;
    /* 1C9884: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9885: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_1C988A: ;
    /* 1C988A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1C988C: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9891: jne 0x1c989a */
    if (CC_NE(fl)) goto L_1C989A;
    /* 1C9893: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
    /* 1C9898: jmp 0x1c989d */
    goto L_1C989D;
L_1C989A: ;
    /* 1C989A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C989B: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_1C989D: ;
    /* 1C989D: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 1C98A3: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C98A6: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C98A7: jne 0x1c9860 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C9860; }
    /* 1C98A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C98AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C98AB: mov dword ptr [ebp + 0x4c], 0x18 */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(0x18u);
    /* 1C98B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C98B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C98B4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
