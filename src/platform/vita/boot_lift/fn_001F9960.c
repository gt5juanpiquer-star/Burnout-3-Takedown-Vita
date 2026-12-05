/* 0x001F9960 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00202620(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F9960(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5041);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F9960: ;
    /* 1F9960: mov eax, dword ptr [0x7644dc] */
    eax = U32(0x007644DCu, 0);
    /* 1F9965: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9966: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1F9968: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9969: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F996E: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1F9972: mov eax, dword ptr [ecx + 0x100] */
    eax = U32((ecx + 0x100u), 0);
    /* 1F9978: mov edx, dword ptr [eax + 0x58] */
    edx = U32((eax + 0x58u), 0);
    /* 1F997B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1F997D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F997E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F997F: call 0x202620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00202620)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1F9984: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F9988: mov esi, dword ptr [eax + 0x14] */
    esi = U32((eax + 0x14u), 0);
    /* 1F998B: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1F998E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9991: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9993: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9994: jae 0x1f99dc */
    if (CC_AE(fl)) goto L_1F99DC;
    /* 1F9996: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 1F9999: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1F999C: lea eax, [eax + ecx*8] */
    eax = (eax + ecx * 8);
    /* 1F999F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F99A1: je 0x1f99dc */
    if (CC_E(fl)) goto L_1F99DC;
    /* 1F99A3: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 1F99A6: test byte ptr [eax + 0x18], 4 */
    (void)lf_logic(&fl, U8((eax + 0x18u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1F99AA: je 0x1f99c4 */
    if (CC_E(fl)) goto L_1F99C4;
    /* 1F99AC: mov eax, 1 */
    eax = 0x1u;
    /* 1F99B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F99B3: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 1F99B6: mov ecx, dword ptr [0x7644dc] */
    ecx = U32(0x007644DCu, 0);
    /* 1F99BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F99BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F99BE: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F99C3: ret  */
    goto Lret;
L_1F99C4: ;
    /* 1F99C4: movzx eax, byte ptr [eax + 0xd] */
    eax = U8((eax + 0xDu), 0);
    /* 1F99C8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F99CA: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 1F99CD: mov ecx, dword ptr [0x7644dc] */
    ecx = U32(0x007644DCu, 0);
    /* 1F99D3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F99D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F99D6: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F99DB: ret  */
    goto Lret;
L_1F99DC: ;
    /* 1F99DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F99DE: mov dword ptr [edx + 0xc], 0 */
    U32((edx + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1F99E5: mov ecx, dword ptr [0x7644dc] */
    ecx = U32(0x007644DCu, 0);
    /* 1F99EB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F99ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F99EE: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F99F3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
