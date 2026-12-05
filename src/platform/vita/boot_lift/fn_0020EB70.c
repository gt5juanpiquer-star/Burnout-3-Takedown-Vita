/* 0x0020EB70 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00202500(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020EB70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5586);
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
    esp = lf_base + 160 - 40;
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
L_20EB70: ;
    /* 20EB70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB71: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 20EB75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB76: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 20EB7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB7B: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 20EB7E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 20EB82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB83: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20EB85: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB86: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 20EB8A: call 0x202500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00202500)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20EB8F: mov ecx, dword ptr [0x41cfe8] */
    ecx = U32(0x0041CFE8u, 0);
    /* 20EB95: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20EB98: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20EB9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB9B: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20EBA0: mov ecx, dword ptr [edi + 0x290] */
    ecx = U32((edi + 0x290u), 0);
    /* 20EBA6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EBA8: lea eax, [edi + 0x290] */
    eax = (edi + 0x290u);
    /* 20EBAE: je 0x20ebc3 */
    if (CC_E(fl)) goto L_20EBC3;
    /* 20EBB0: mov edx, dword ptr [edi + 0x294] */
    edx = U32((edi + 0x294u), 0);
    /* 20EBB6: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 20EBB8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20EBBA: mov edx, dword ptr [edi + 0x294] */
    edx = U32((edi + 0x294u), 0);
    /* 20EBC0: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_20EBC3: ;
    /* 20EBC3: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 20EBC6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EBC8: je 0x20ebf5 */
    if (CC_E(fl)) goto L_20EBF5;
    /* 20EBCA: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EBCD: jne 0x20ebd5 */
    if (CC_NE(fl)) goto L_20EBD5;
    /* 20EBCF: cmp dword ptr [edi + 0x28], 3 */
    (void)lf_sub(&fl, U32((edi + 0x28u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EBD3: je 0x20ebf5 */
    if (CC_E(fl)) goto L_20EBF5;
L_20EBD5: ;
    /* 20EBD5: mov ecx, dword ptr [0x41d008] */
    ecx = U32(0x0041D008u, 0);
    /* 20EBDB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20EBDD: mov dword ptr [edi + 0x294], 0x41d008 */
    U32((edi + 0x294u), 0) = (uint32_t)(0x41D008u);
    /* 20EBE7: mov edx, dword ptr [0x41d008] */
    edx = U32(0x0041D008u, 0);
    /* 20EBED: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 20EBF0: mov dword ptr [0x41d008], eax */
    U32(0x0041D008u, 0) = (uint32_t)(eax);
L_20EBF5: ;
    /* 20EBF5: mov eax, dword ptr [0x41cfe8] */
    eax = U32(0x0041CFE8u, 0);
    /* 20EBFA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20EBFC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20EBFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EBFF: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20EC04: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20EC07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20EC09: je 0x20ec27 */
    if (CC_E(fl)) goto L_20EC27;
    /* 20EC0B: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 20EC0E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 20EC10: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 20EC13: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 20EC16: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 20EC19: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 20EC20: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
L_20EC27: ;
    /* 20EC27: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20EC28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20EC29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20EC2A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
