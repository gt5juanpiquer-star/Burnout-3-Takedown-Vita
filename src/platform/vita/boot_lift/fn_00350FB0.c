/* 0x00350FB0 — elevado automáticamente de 413 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CF90(void);
extern void fn_0034E040(void);
extern void fn_00350710(void);
extern void fn_00350860(void);
extern void fn_00350940(void);
extern void fn_00350B70(void);
extern void fn_00350C50(void);
extern void fn_00350CF0(void);
extern void fn_00350F70(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00350FB0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(8492);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 528 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_350FB0: ;
    /* 350FB0: sub esp, 0x170 */
    esp = lf_sub(&fl, esp, 0x170u, 0xFFFFFFFFu, 0x80000000u);
    /* 350FB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350FB7: mov bl, byte ptr [esp + 0x178] */
    SET_LO8(ebx, P_U8((esp + 0x178u), 0));
    /* 350FBE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350FBF: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 350FC1: test bl, 3 */
    (void)lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u);
    /* 350FC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350FC5: mov edi, 0x40100 */
    edi = 0x40100u;
    /* 350FCA: je 0x3510dd */
    if (CC_E(fl)) goto L_3510DD;
    /* 350FD0: cmp dword ptr [esi + 0x1a10], 3 */
    (void)lf_sub(&fl, U32((esi + 0x1A10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 350FD7: jne 0x351009 */
    if (CC_NE(fl)) goto L_351009;
    /* 350FD9: mov eax, dword ptr [esi + 0x1a18] */
    eax = U32((esi + 0x1A18u), 0);
    /* 350FDF: mov ecx, dword ptr [esi + 0x1a1c] */
    ecx = U32((esi + 0x1A1Cu), 0);
    /* 350FE5: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 350FE8: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 350FEB: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 350FEE: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 350FF1: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 350FF4: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* 350FF7: mov bl, byte ptr [esp + 0x180] */
    SET_LO8(ebx, P_U8((esp + 0x180u), 0));
    /* 350FFE: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 351001: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 351004: mov edi, 0x40100 */
    edi = 0x40100u;
L_351009: ;
    /* 351009: mov eax, esi */
    eax = esi;
    /* 35100B: call 0x350b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350B70)(eax);
    /* 351010: mov eax, dword ptr [esi + 0x1a18] */
    eax = U32((esi + 0x1A18u), 0);
    /* 351016: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351017: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351018: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35101D: mov ecx, dword ptr [esi + 0x1a14] */
    ecx = U32((esi + 0x1A14u), 0);
    /* 351023: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351024: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351025: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35102A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35102B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 35102D: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 351032: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351033: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 351035: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35103A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35103B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 35103D: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 351042: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 351045: je 0x351055 */
    if (CC_E(fl)) goto L_351055;
    /* 351047: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 35104B: call 0x350860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350860)(edx);
    /* 351050: call 0x350710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00350710)();
L_351055: ;
    /* 351055: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 351057: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35105A: jb 0x35106a */
    if (CC_B(fl)) goto L_35106A;
    /* 35105C: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 351061: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351062: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 351064: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351065: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35106A: ;
    /* 35106A: cmp dword ptr [esi + 0x1a10], 3 */
    (void)lf_sub(&fl, U32((esi + 0x1A10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 351071: mov edx, eax */
    edx = eax;
    /* 351073: jae 0x3510bf */
    if (CC_AE(fl)) goto L_3510BF;
    /* 351075: cmp dword ptr [0x3600f4], 0x80000000 */
    (void)lf_sub(&fl, U32(0x003600F4u, 0), 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35107F: je 0x35108d */
    if (CC_E(fl)) goto L_35108D;
    /* 351081: mov dword ptr [eax], 0x40110 */
    U32((eax), 0) = (uint32_t)(0x40110u);
    /* 351087: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 35108A: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
L_35108D: ;
    /* 35108D: mov eax, dword ptr [esi + 0x1a18] */
    eax = U32((esi + 0x1A18u), 0);
    /* 351093: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 351096: call 0x350f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350F70)(eax);
    /* 35109B: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 35109D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 3510A0: mov dword ptr [edx + 8], 0x4012c */
    U32((edx + 0x8u), 0) = (uint32_t)(0x4012Cu);
    /* 3510A7: mov dword ptr [edx + 0xc], ebp */
    U32((edx + 0xCu), 0) = (uint32_t)(ebp);
    /* 3510AA: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* 3510AD: mov dword ptr [edx + 0x14], ebp */
    U32((edx + 0x14u), 0) = (uint32_t)(ebp);
    /* 3510B0: mov dword ptr [edx + 0x18], 0x40130 */
    U32((edx + 0x18u), 0) = (uint32_t)(0x40130u);
    /* 3510B7: mov dword ptr [edx + 0x1c], ebp */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 3510BA: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3510BD: jmp 0x3510db */
    goto L_3510DB;
L_3510BF: ;
    /* 3510BF: mov dword ptr [eax], 0x4012c */
    U32((eax), 0) = (uint32_t)(0x4012Cu);
    /* 3510C5: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 3510C8: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 3510CB: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 3510CE: mov dword ptr [eax + 0x10], 0x40130 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x40130u);
    /* 3510D5: mov dword ptr [eax + 0x14], ebp */
    U32((eax + 0x14u), 0) = (uint32_t)(ebp);
    /* 3510D8: lea edx, [eax + 0x18] */
    edx = (eax + 0x18u);
L_3510DB: ;
    /* 3510DB: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_3510DD: ;
    /* 3510DD: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 3510E0: je 0x3510f3 */
    if (CC_E(fl)) goto L_3510F3;
    /* 3510E2: mov eax, esi */
    eax = esi;
    /* 3510E4: call 0x350cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350CF0)(eax);
    /* 3510E9: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 3510ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3510EE: call 0x350940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350940)(P_U32(esp, 0));
    esp += 4;
L_3510F3: ;
    /* 3510F3: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 3510F6: je 0x351141 */
    if (CC_E(fl)) goto L_351141;
    /* 3510F8: mov eax, esi */
    eax = esi;
    /* 3510FA: call 0x350c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350C50)(eax);
    /* 3510FF: cmp dword ptr [esi + 0x1a10], 3 */
    (void)lf_sub(&fl, U32((esi + 0x1A10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 351106: jne 0x351141 */
    if (CC_NE(fl)) goto L_351141;
    /* 351108: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 35110A: cmp edx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35110D: jb 0x35111f */
    if (CC_B(fl)) goto L_35111F;
    /* 35110F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 351114: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351115: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 351117: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351118: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35111D: mov edx, eax */
    edx = eax;
L_35111F: ;
    /* 35111F: mov dword ptr [edx], 0x40110 */
    U32((edx), 0) = (uint32_t)(0x40110u);
    /* 351125: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
    /* 351128: mov eax, dword ptr [esi + 0x1a18] */
    eax = U32((esi + 0x1A18u), 0);
    /* 35112E: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 351131: call 0x350f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350F70)(eax);
    /* 351136: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 351139: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 35113C: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35113F: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_351141: ;
    /* 351141: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351142: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 351143: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 351144: add esp, 0x170 */
    esp = lf_add(&fl, esp, 0x170u, 0xFFFFFFFFu, 0x80000000u);
    /* 35114A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
