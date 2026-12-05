/* 0x001F05B0 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD5E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F05B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4815);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F05B0: ;
    /* 1F05B0: mov eax, dword ptr [0x41b6c8] */
    eax = U32(0x0041B6C8u, 0);
    /* 1F05B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F05B6: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1F05BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F05BB: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 1F05BF: mov dword ptr [eax + esi], edi */
    U32((eax + esi), 0) = (uint32_t)(edi);
    /* 1F05C2: cmp byte ptr [esi + 1], 0x80 */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x80u, 0xFFu, 0x80u);
    /* 1F05C6: jae 0x1f05cd */
    if (CC_AE(fl)) goto L_1F05CD;
    /* 1F05C8: lea eax, [edi + 0x3c] */
    eax = (edi + 0x3Cu);
    /* 1F05CB: jmp 0x1f05e0 */
    goto L_1F05E0;
L_1F05CD: ;
    /* 1F05CD: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1F05D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F05D2: je 0x1f05dd */
    if (CC_E(fl)) goto L_1F05DD;
    /* 1F05D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F05D5: call 0x1dd5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD5E0)(P_U32(esp, 0));
    /* 1F05DA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F05DD: ;
    /* 1F05DD: lea eax, [edi + 0x34] */
    eax = (edi + 0x34u);
L_1F05E0: ;
    /* 1F05E0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F05E2: lea ecx, [esi + 0x34] */
    ecx = (esi + 0x34u);
    /* 1F05E5: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 1F05E8: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1F05EA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F05EC: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F05EF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F05F1: mov eax, edi */
    eax = edi;
    /* 1F05F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F05F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F05F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
