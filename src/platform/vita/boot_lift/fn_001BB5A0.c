/* 0x001BB5A0 — elevado automáticamente de 301 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002139E0(void);
extern void fn_002166E0(void);
extern void fn_00216760(void);
extern void fn_002168B0(void);
extern void fn_0021C420(void);
extern void fn_0021C680(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BB5A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3924);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1BB5A0: ;
    /* 1BB5A0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1BB5A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5A6: mov esi, ecx */
    esi = ecx;
    /* 1BB5A8: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1BB5AC: mov dword ptr [esi + 0x480], eax */
    U32((esi + 0x480u), 0) = (uint32_t)(eax);
    /* 1BB5B2: mov eax, dword ptr [esi + 0x3ec] */
    eax = U32((esi + 0x3ECu), 0);
    /* 1BB5B8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB5BA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB5BC: mov dword ptr [esi + 0x47c], 0xffffffff */
    U32((esi + 0x47Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1BB5C6: mov dword ptr [esi + 0x484], ecx */
    U32((esi + 0x484u), 0) = (uint32_t)(ecx);
    /* 1BB5CC: je 0x1bb5e8 */
    if (CC_E(fl)) goto L_1BB5E8;
    /* 1BB5CE: mov edx, dword ptr [0x41ab74] */
    edx = U32(0x0041AB74u, 0);
    /* 1BB5D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5D5: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1BB5D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5DA: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BB5DF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB5E2: mov dword ptr [esi + 0x3ec], ebx */
    U32((esi + 0x3ECu), 0) = (uint32_t)(ebx);
L_1BB5E8: ;
    /* 1BB5E8: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1BB5EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5ED: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1BB5EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB5F0: mov dword ptr [0x41ab74], 4 */
    U32(0x0041AB74u, 0) = (uint32_t)(0x4u);
    /* 1BB5FA: call 0x2166e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002166E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BB5FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB600: mov dword ptr [esi + 0x3ec], eax */
    U32((esi + 0x3ECu), 0) = (uint32_t)(eax);
    /* 1BB606: call 0x21c420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C420)(P_U32(esp, 0));
    /* 1BB60B: mov edx, dword ptr [esi + 0x3ec] */
    edx = U32((esi + 0x3ECu), 0);
    /* 1BB611: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BB613: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB614: call 0x21c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C680)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BB619: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1BB61E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB61F: push 0x3b1828 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1828u;
    /* 1BB624: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BB629: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB62A: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 1BB62C: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BB631: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1BB635: mov ecx, dword ptr [0x49f908] */
    ecx = U32(0x0049F908u, 0);
    /* 1BB63B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB63C: push 0x3b1820 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1820u;
    /* 1BB641: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BB646: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB647: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BB64C: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1BB650: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB653: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB656: je 0x1bb672 */
    if (CC_E(fl)) goto L_1BB672;
    /* 1BB658: mov edx, dword ptr [0x49f908] */
    edx = U32(0x0049F908u, 0);
    /* 1BB65E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB65F: push 0x3b1900 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1900u;
    /* 1BB664: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BB669: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB66A: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BB66F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1BB672: ;
    /* 1BB672: cmp byte ptr [esp + 0x14], 1 */
    (void)lf_sub(&fl, P_U8((esp + 0x14u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1BB677: jne 0x1bb693 */
    if (CC_NE(fl)) goto L_1BB693;
    /* 1BB679: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1BB67E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BB680: push 0x3b1818 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1818u;
    /* 1BB685: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BB68A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB68B: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BB690: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1BB693: ;
    /* 1BB693: mov ecx, dword ptr [0x49f908] */
    ecx = U32(0x0049F908u, 0);
    /* 1BB699: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1BB69C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB69D: push 0x1bb6d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BB6D0u;
    /* 1BB6A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB6A3: push 0x67736561 */
    esp -= 4;
    P_U32(esp, 0) = 0x67736561u;
    /* 1BB6A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB6A9: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1BB6AE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1BB6B0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB6B3: mov ecx, esi */
    ecx = esi;
    /* 1BB6B5: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
    /* 1BB6B9: mov byte ptr [esi + 0x15], bl */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 1BB6BC: mov byte ptr [esi + 0x16], bl */
    U8((esi + 0x16u), 0) = (uint8_t)(LO8(ebx));
    /* 1BB6BF: mov byte ptr [esi + 0x24], bl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 1BB6C2: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 1BB6C5: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BB6C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BB6C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BB6CA: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
