/* 0x0024455F — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4436(void);
extern void fn_001D6436(void);
extern void fn_00244455(void);
extern void fn_0024454D(void);
extern void fn_00244606(void);
extern void fn_00248A5E(void);
extern void fn_00248A8C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024455F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6371);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24455F: ;
    /* 24455F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 244561: push 0x3743d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3743D0u;
    /* 244566: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 24456B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24456D: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 244570: jne 0x244580 */
    if (CC_NE(fl)) goto L_244580;
    /* 244572: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244575: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 24457A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24457B: jmp 0x244646 */
    goto L_244646;
L_244580: ;
    /* 244580: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 244583: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 244585: jne 0x244595 */
    if (CC_NE(fl)) goto L_244595;
    /* 244587: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24458A: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 24458F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244590: jmp 0x244644 */
    goto L_244644;
L_244595: ;
    /* 244595: cmp dword ptr [0x76bce0], 3 */
    (void)lf_sub(&fl, U32(0x0076BCE0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24459C: jne 0x24460f */
    if (CC_NE(fl)) goto L_24460F;
L_24459E: ;
    /* 24459E: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 2445A1: cmp esi, -0x20 */
    (void)lf_sub(&fl, esi, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2445A4: ja 0x2445e5 */
    if (CC_A(fl)) goto L_2445E5;
    /* 2445A6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2445A8: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 2445AD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2445AE: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2445B1: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 2445B4: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 2445B8: call 0x244606 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00244606)();
    /* 2445BD: cmp dword ptr [ebp - 0x20], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2445C0: jne 0x2445e5 */
    if (CC_NE(fl)) goto L_2445E5;
    /* 2445C2: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2445C4: jne 0x2445c9 */
    if (CC_NE(fl)) goto L_2445C9;
    /* 2445C6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2445C8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2445C9: ;
    /* 2445C9: add esi, 0xf */
    esi = lf_add(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2445CC: and esi, 0xfffffff0 */
    esi = lf_logic(&fl, esi & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2445CF: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 2445D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2445D3: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2445D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2445D7: call 0x1d4436 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D4436)();
    /* 2445DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2445DD: call 0x1d6436 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi, xb_ho_esi; xb_ho_edi = edi; xb_ho_esi = esi; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D6436)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    { extern uint32_t xb_ho_edi, xb_ho_esi; edi = xb_ho_edi; esi = xb_ho_esi; } /*HIDOUT*/
    /* 2445E2: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_2445E5: ;
    /* 2445E5: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2445E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2445EA: jne 0x244646 */
    if (CC_NE(fl)) goto L_244646;
    /* 2445EC: cmp dword ptr [0x41d85c], edi */
    (void)lf_sub(&fl, U32(0x0041D85Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2445F2: je 0x244646 */
    if (CC_E(fl)) goto L_244646;
    /* 2445F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2445F5: call 0x248a8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A8C)(P_U32(esp, 0));
    /* 2445FA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2445FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2445FD: jne 0x24459e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24459E; }
    /* 2445FF: jmp 0x244644 */
    goto L_244644;
L_24460F: ;
    /* 24460F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244611: cmp esi, -0x20 */
    (void)lf_sub(&fl, esi, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 244614: ja 0x24462d */
    if (CC_A(fl)) goto L_24462D;
    /* 244616: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 244618: jne 0x24461d */
    if (CC_NE(fl)) goto L_24461D;
    /* 24461A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24461C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24461D: ;
    /* 24461D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24461E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244621: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244622: call 0x1d4436 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D4436)();
    /* 244627: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244628: call 0x1d6436 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi, xb_ho_esi; xb_ho_edi = edi; xb_ho_esi = esi; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D6436)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    { extern uint32_t xb_ho_edi, xb_ho_esi; edi = xb_ho_edi; esi = xb_ho_esi; } /*HIDOUT*/
L_24462D: ;
    /* 24462D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24462F: jne 0x244646 */
    if (CC_NE(fl)) goto L_244646;
    /* 244631: cmp dword ptr [0x41d85c], edi */
    (void)lf_sub(&fl, U32(0x0041D85Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 244637: je 0x244646 */
    if (CC_E(fl)) goto L_244646;
    /* 244639: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24463A: call 0x248a8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A8C)(P_U32(esp, 0));
    /* 24463F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244640: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244642: jne 0x24460f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24460F; }
L_244644: ;
    /* 244644: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_244646: ;
    /* 244646: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 24464B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
