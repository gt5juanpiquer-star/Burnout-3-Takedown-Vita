/* 0x000B35E0 — elevado automáticamente de 412 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000C9B90(void);
extern void fn_000CB0A0(void);
extern void fn_000CD030(void);
extern void fn_000E3180(void);
extern void fn_000E3D80(void);
extern void fn_000F0D10(void);
extern void fn_001B3000(void);
extern void fn_001B6880(void);
extern void fn_00211030(void);
extern void fn_00211060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B35E0(uint32_t a_s0)
{
    XB_COV(2452);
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B35E0: ;
    /* B35E0: mov al, byte ptr [0x550d92] */
    SET_LO8(eax, U8(0x00550D92u, 0));
    /* B35E5: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B35E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B35EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B35EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B35EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B35ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B35EE: je 0xb35fa */
    if (CC_E(fl)) goto L_B35FA;
    /* B35F0: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B35F5: call 0xc9b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C9B90)(ecx);
L_B35FA: ;
    /* B35FA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B35FF: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B3602: mov edx, dword ptr [ecx + 0x1d8] */
    edx = U32((ecx + 0x1D8u), 0);
    /* B3608: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3609: mov eax, 0xe */
    eax = 0xEu;
    /* B360E: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B3613: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B3618: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* B361C: mov ebp, 1 */
    ebp = 0x1u;
    /* B3621: mov dword ptr [esi + 0x110], ebp */
    U32((esi + 0x110u), 0) = (uint32_t)(ebp);
    /* B3627: mov al, byte ptr [0x550f86] */
    SET_LO8(eax, U8(0x00550F86u, 0));
    /* B362C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B362E: je 0xb363a */
    if (CC_E(fl)) goto L_B363A;
    /* B3630: mov ecx, 0x550f7c */
    ecx = 0x550F7Cu;
    /* B3635: call 0xe3d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E3D80)(ecx);
L_B363A: ;
    /* B363A: mov al, byte ptr [0x550e96] */
    SET_LO8(eax, U8(0x00550E96u, 0));
    /* B363F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3641: je 0xb364d */
    if (CC_E(fl)) goto L_B364D;
    /* B3643: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* B3648: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
L_B364D: ;
    /* B364D: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B3652: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3654: je 0xb3660 */
    if (CC_E(fl)) goto L_B3660;
    /* B3656: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B365B: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B3660: ;
    /* B3660: mov edi, dword ptr [0x57c074] */
    edi = U32(0x0057C074u, 0);
    /* B3666: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3667: call 0x211060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211060)(P_U32(esp, 0));
    /* B366C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B366F: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B3672: je 0xb367f */
    if (CC_E(fl)) goto L_B367F;
    /* B3674: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B3676: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3677: call 0x211030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211030)(P_U32(esp, 0), P_U32(esp, 4));
    /* B367C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_B367F: ;
    /* B367F: lea ebx, [esi + 0x6c] */
    ebx = (esi + 0x6Cu);
    /* B3682: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3683: mov edi, 0x57bfd8 */
    edi = 0x57BFD8u;
    /* B3688: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* B368E: call 0x1b6880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B6880)(edi, P_U32(esp, 0));
    esp += 4;
    /* B3693: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* B3695: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3697: jle 0xb36fd */
    if (CC_LE(fl)) goto L_B36FD;
    /* B3699: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B369C: lea ecx, [esi + 0x2cc] */
    ecx = (esi + 0x2CCu);
    /* B36A2: mov word ptr [ecx], 2 */
    U16((ecx), 0) = (uint16_t)(0x2u);
    /* B36A7: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* B36AB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* B36AD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* B36AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B36B1: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* B36B5: jle 0xb3714 */
    if (CC_LE(fl)) goto L_B3714;
    /* B36B7: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* B36BB: add esi, 0x2d0 */
    esi = lf_add(&fl, esi, 0x2D0u, 0xFFFFFFFFu, 0x80000000u);
    /* B36C1: add edi, 0x18c */
    edi = lf_add(&fl, edi, 0x18Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B36C7: jmp 0xb36d0 */
    goto L_B36D0;
L_B36D0: ;
    /* B36D0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B36D2: mov edx, dword ptr [esi - 0x260] */
    edx = U32((esi + 0xFFFFFDA0u), 0);
    /* B36D8: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* B36DA: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B36DF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B36E1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B36E4: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* B36E6: mov byte ptr [edi + 4], 0 */
    U8((edi + 0x4u), 0) = (uint8_t)(0x0u);
    /* B36EA: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* B36EC: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B36ED: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B36F0: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B36F3: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B36F5: jl 0xb36d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B36D0; }
    /* B36F7: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* B36FB: jmp 0xb3710 */
    goto L_B3710;
L_B36FD: ;
    /* B36FD: lea eax, [esi + 0x2cc] */
    eax = (esi + 0x2CCu);
    /* B3703: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* B3707: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* B370C: mov word ptr [eax + 2], bp */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ebp));
L_B3710: ;
    /* B3710: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_B3714: ;
    /* B3714: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3719: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* B371C: mov eax, dword ptr [eax + 0x15c] */
    eax = U32((eax + 0x15Cu), 0);
    /* B3722: lea edx, [esi + 0x17c] */
    edx = (esi + 0x17Cu);
    /* B3728: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* B372A: mov byte ptr [edx + 4], 0 */
    U8((edx + 0x4u), 0) = (uint8_t)(0x0u);
    /* B372E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3733: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* B3736: mov eax, dword ptr [eax + 0x234] */
    eax = U32((eax + 0x234u), 0);
    /* B373C: mov dword ptr [esi + 0x184], eax */
    U32((esi + 0x184u), 0) = (uint32_t)(eax);
    /* B3742: mov byte ptr [esi + 0x188], 0 */
    U8((esi + 0x188u), 0) = (uint8_t)(0x0u);
    /* B3749: mov esi, 0x550f7c */
    esi = 0x550F7Cu;
    /* B374E: call 0xe3180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E3180)(ecx, edx, esi);
    /* B3753: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B3759: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* B375C: mov eax, dword ptr [edx + 0x1d8] */
    eax = U32((edx + 0x1D8u), 0);
    /* B3762: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B376A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B376C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B376E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B376F: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* B3774: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B3779: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B377A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B377B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B377C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B377D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3780: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
