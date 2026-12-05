/* 0x0006B7B0 — elevado automáticamente de 391 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000147A0(void);
extern void fn_000173B0(void);
extern void fn_000173D0(void);
extern void fn_0002D6B0(void);
extern void fn_00062040(void);
extern void fn_00086260(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006B7B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1815);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6B7B0: ;
    /* 6B7B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6B7B4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B7B7: je 0x6b905 */
    if (CC_E(fl)) goto L_6B905;
    /* 6B7BD: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B7C0: jne 0x6b8e5 */
    if (CC_NE(fl)) goto L_6B8E5;
    /* 6B7C6: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 6B7CA: add eax, -6 */
    eax = lf_add(&fl, eax, 0xFFFFFFFAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6B7CD: cmp eax, 0x47 */
    (void)lf_sub(&fl, eax, 0x47u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B7D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B7D1: ja 0x6b7fc */
    if (CC_A(fl)) goto L_6B7FC;
    /* 6B7D3: movzx ecx, byte ptr [eax + 0x6b954] */
    ecx = U8((eax + 0x6B954u), 0);
    /* 6B7DA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6B7DF: jmp dword ptr [ecx*4 + 0x6b938] */
    switch (ecx) {
    case 0: goto L_6B7E6;
    case 1: goto L_6B83B;
    case 2: goto L_6B812;
    case 3: goto L_6B86D;
    case 4: goto L_6B8CB;
    case 5: goto L_6B8E8;
    case 6: goto L_6B7FC;
    default: goto Lret;
    }
L_6B7E6: ;
    /* 6B7E6: push 0x94413edb */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EDBu;
    /* 6B7EB: push 0x6b01a028 */
    esp -= 4;
    P_U32(esp, 0) = 0x6B01A028u;
L_6B7F0: ;
    /* 6B7F0: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B7F5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B7F7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6B7FC: ;
    /* 6B7FC: mov eax, dword ptr [0x4d573c] */
    eax = U32(0x004D573Cu, 0);
    /* 6B801: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B803: jl 0x6b8e4 */
    if (CC_L(fl)) goto L_6B8E4;
    /* 6B809: mov dword ptr [0x4d5744], eax */
    U32(0x004D5744u, 0) = (uint32_t)(eax);
    /* 6B80E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B80F: ret 0x10 */
    goto Lret;
L_6B812: ;
    /* 6B812: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B81C: jne 0x6b83b */
    if (CC_NE(fl)) goto L_6B83B;
    /* 6B81E: mov edx, dword ptr [0x4d55d8] */
    edx = U32(0x004D55D8u, 0);
    /* 6B824: cmp dword ptr [edx + 0x30], 2 */
    (void)lf_sub(&fl, U32((edx + 0x30u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B828: jne 0x6b83b */
    if (CC_NE(fl)) goto L_6B83B;
    /* 6B82A: mov eax, dword ptr [0x4d55e0] */
    eax = U32(0x004D55E0u, 0);
    /* 6B82F: mov edx, 0x4d55d0 */
    edx = 0x4D55D0u;
    /* 6B834: call 0x2d6b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002D6B0)(eax, edx);
    /* 6B839: jmp 0x6b7fc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6B7FC; }
L_6B83B: ;
    /* 6B83B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B83D: je 0x6b850 */
    if (CC_E(fl)) goto L_6B850;
    /* 6B83F: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 6B845: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B847: je 0x6b850 */
    if (CC_E(fl)) goto L_6B850;
    /* 6B849: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 6B84B: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x18u), 0))(ecx);
    /* 6B84E: jmp 0x6b7fc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6B7FC; }
L_6B850: ;
    /* 6B850: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6B855: mov dword ptr [0x4d5774], 7 */
    U32(0x004D5774u, 0) = (uint32_t)(0x7u);
    /* 6B85F: mov byte ptr [0x7530e2], 0 */
    U8(0x007530E2u, 0) = (uint8_t)(0x0u);
    /* 6B866: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6B86B: jmp 0x6b7f0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6B7F0; }
L_6B86D: ;
    /* 6B86D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B86E: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 6B873: call 0x62040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062040)(esi);
    /* 6B878: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6B87D: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6B882: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B887: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B889: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6B88E: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 6B893: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 6B898: mov dword ptr [0x4d4610], 0xc8514ca1 */
    U32(0x004D4610u, 0) = (uint32_t)(0xC8514CA1u);
    /* 6B8A2: mov dword ptr [0x4d4614], 0x94413e09 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413E09u);
    /* 6B8AC: call 0x173b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000173B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6B8B1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 6B8B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B8B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B8B9: je 0x6b7fc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6B7FC; }
    /* 6B8BF: mov byte ptr [0x4d6593], 1 */
    U8(0x004D6593u, 0) = (uint8_t)(0x1u);
    /* 6B8C6: jmp 0x6b7fc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6B7FC; }
L_6B8CB: ;
    /* 6B8CB: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 6B8D0: push 0x65857d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x65857D40u;
    /* 6B8D5: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B8DA: mov edi, 1 */
    edi = 0x1u;
    /* 6B8DF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6B8E4: ;
    /* 6B8E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_6B8E5: ;
    /* 6B8E5: ret 0x10 */
    goto Lret;
L_6B8E8: ;
    /* 6B8E8: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 6B8ED: push 0x65857d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x65857D40u;
    /* 6B8F2: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B8F7: mov edi, 3 */
    edi = 0x3u;
    /* 6B8FC: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6B901: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B902: ret 0x10 */
    goto Lret;
L_6B905: ;
    /* 6B905: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 6B909: cmp eax, 0x567930 */
    (void)lf_sub(&fl, eax, 0x567930u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B90E: mov byte ptr [esp + 4], 1 */
    P_U8((esp + 0x4u), 0) = (uint8_t)(0x1u);
    /* 6B913: je 0x6b91c */
    if (CC_E(fl)) goto L_6B91C;
    /* 6B915: cmp eax, 0x5675d8 */
    (void)lf_sub(&fl, eax, 0x5675D8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B91A: jne 0x6b921 */
    if (CC_NE(fl)) goto L_6B921;
L_6B91C: ;
    /* 6B91C: mov byte ptr [esp + 4], 0 */
    P_U8((esp + 0x4u), 0) = (uint8_t)(0x0u);
L_6B921: ;
    /* 6B921: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 6B925: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B926: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B927: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6B929: mov ebx, 0x5597a4 */
    ebx = 0x5597A4u;
    /* 6B92E: call 0x86260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00086260)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6B933: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B934: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
