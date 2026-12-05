/* 0x001F9500 — elevado automáticamente de 175 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_002022A0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F9500(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5032);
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
L_1F9500: ;
    /* 1F9500: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1F9504: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F9506: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9507: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9508: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9509: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F950A: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1F950E: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
    /* 1F9511: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1F9514: lea esi, [edi + 0x28] */
    esi = (edi + 0x28u);
    /* 1F9517: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1F951A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F951C: mov ebp, dword ptr [edx] */
    ebp = U32((edx), 0);
    /* 1F951E: lea ecx, [edi + 0x30] */
    ecx = (edi + 0x30u);
    /* 1F9521: mov ebx, ecx */
    ebx = ecx;
    /* 1F9523: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 1F9525: mov ebp, dword ptr [edx + 4] */
    ebp = U32((edx + 0x4u), 0);
    /* 1F9528: mov dword ptr [ebx + 4], ebp */
    U32((ebx + 0x4u), 0) = (uint32_t)(ebp);
    /* 1F952B: mov ebp, dword ptr [edx + 8] */
    ebp = U32((edx + 0x8u), 0);
    /* 1F952E: mov dword ptr [ebx + 8], ebp */
    U32((ebx + 0x8u), 0) = (uint32_t)(ebp);
    /* 1F9531: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 1F9534: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* 1F9537: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1F9539: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1F953B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1F953E: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9541: jne 0x1f9559 */
    if (CC_NE(fl)) goto L_1F9559;
    /* 1F9543: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1F9545: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1F954A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F954B: lea ecx, [edi + 0x40] */
    ecx = (edi + 0x40u);
    /* 1F954E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F954F: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F9554: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9557: jmp 0x1f957c */
    goto L_1F957C;
L_1F9559: ;
    /* 1F9559: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F955C: jne 0x1f957c */
    if (CC_NE(fl)) goto L_1F957C;
    /* 1F955E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1F9560: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F9562: lea edx, [edi + 0xdc] */
    edx = (edi + 0xDCu);
    /* 1F9568: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1F956A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1F956D: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F9570: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1F9573: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1F9576: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1F9579: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
L_1F957C: ;
    /* 1F957C: mov ecx, dword ptr [0x7644dc] */
    ecx = U32(0x007644DCu, 0);
    /* 1F9582: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1F9584: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9585: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F958A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F958B: add edi, 0x15c */
    edi = lf_add(&fl, edi, 0x15Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9591: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9592: call 0x2022a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002022A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F9597: mov edx, dword ptr [0x7644dc] */
    edx = U32(0x007644DCu, 0);
    /* 1F959D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F95A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F95A2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F95A4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95A5: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F95AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F95AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F95AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F95AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F95AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
