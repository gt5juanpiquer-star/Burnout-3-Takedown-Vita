/* 0x0034B88B — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00339D96(void);
extern void fn_0033A077(void);
extern void fn_0033C393(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034B88B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8406);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34B88B: ;
    /* 34B88B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B88C: mov ebp, esp */
    ebp = esp;
    /* 34B88E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B88F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B890: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 34B893: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B894: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B895: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B897: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B899: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34B89C: jne 0x34b8b0 */
    if (CC_NE(fl)) goto L_34B8B0;
    /* 34B89E: cmp word ptr [ebp + 0x10], di */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 34B8A2: je 0x34b8b6 */
    if (CC_E(fl)) goto L_34B8B6;
L_34B8A4: ;
    /* 34B8A4: mov eax, 0x80072741 */
    eax = 0x80072741u;
L_34B8A9: ;
    /* 34B8A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34B8AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34B8AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34B8AC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34B8AD: ret 0xc */
    goto Lret;
L_34B8B0: ;
    /* 34B8B0: cmp word ptr [ebp + 0x10], di */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 34B8B4: je 0x34b8a4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_34B8A4; }
L_34B8B6: ;
    /* 34B8B6: mov eax, ebx */
    eax = ebx;
    /* 34B8B8: and ax, 0xf0 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 34B8BC: cmp al, 0xe0 */
    (void)lf_sub(&fl, LO8(eax), 0xE0u, 0xFFu, 0x80u);
    /* 34B8BE: jne 0x34b8c5 */
    if (CC_NE(fl)) goto L_34B8C5;
    /* 34B8C0: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B8C3: jne 0x34b8a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34B8A4; }
L_34B8C5: ;
    /* 34B8C5: cmp bl, 0x7f */
    (void)lf_sub(&fl, LO8(ebx), 0x7Fu, 0xFFu, 0x80u);
    /* 34B8C8: jne 0x34b8d2 */
    if (CC_NE(fl)) goto L_34B8D2;
    /* 34B8CA: cmp ebx, 0x100007f */
    (void)lf_sub(&fl, ebx, 0x100007Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B8D0: jne 0x34b8a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34B8A4; }
L_34B8D2: ;
    /* 34B8D2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34B8D5: cmp ebx, dword ptr [esi + 0x44] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B8D8: jne 0x34b8e8 */
    if (CC_NE(fl)) goto L_34B8E8;
    /* 34B8DA: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 34B8DE: cmp ax, word ptr [esi + 0x48] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0x48u), 0), 0xFFFFu, 0x8000u);
    /* 34B8E2: jne 0x34b8e8 */
    if (CC_NE(fl)) goto L_34B8E8;
    /* 34B8E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B8E6: jmp 0x34b8a9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B8A9; }
L_34B8E8: ;
    /* 34B8E8: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B8EB: jne 0x34b8fa */
    if (CC_NE(fl)) goto L_34B8FA;
    /* 34B8ED: test byte ptr [esi + 0xe], 2 */
    (void)lf_logic(&fl, U8((esi + 0xEu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34B8F1: jne 0x34b8fa */
    if (CC_NE(fl)) goto L_34B8FA;
    /* 34B8F3: mov eax, 0x8007271d */
    eax = 0x8007271Du;
    /* 34B8F8: jmp 0x34b8a9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B8A9; }
L_34B8FA: ;
    /* 34B8FA: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34B900: test byte ptr [esi + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 34B904: mov byte ptr [ebp + 0xc], al */
    U8((ebp + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 34B907: je 0x34b92d */
    if (CC_E(fl)) goto L_34B92D;
    /* 34B909: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 34B90C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B90E: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
    /* 34B911: mov word ptr [esi + 0x48], di */
    U16((esi + 0x48u), 0) = (uint16_t)(LO16(edi));
    /* 34B915: je 0x34b923 */
    if (CC_E(fl)) goto L_34B923;
    /* 34B917: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B91A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B91B: call 0x33c393 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C393)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34B920: mov dword ptr [esi + 0x4c], edi */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edi);
L_34B923: ;
    /* 34B923: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B924: push -0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFBFu;
    /* 34B926: mov ecx, esi */
    ecx = esi;
    /* 34B928: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34B92D: ;
    /* 34B92D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B930: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B931: call 0x339d96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D96)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34B936: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B938: je 0x34b96d */
    if (CC_E(fl)) goto L_34B96D;
    /* 34B93A: test byte ptr [esi + 0xc], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 34B93E: jne 0x34b957 */
    if (CC_NE(fl)) goto L_34B957;
    /* 34B940: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B941: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B944: mov eax, esp */
    eax = esp;
    /* 34B946: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B947: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* 34B94A: call 0x33a077 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A077)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B94F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B951: jge 0x34b957 */
    if (CC_GE(fl)) goto L_34B957;
    /* 34B953: mov esi, eax */
    esi = eax;
    /* 34B955: jmp 0x34b96f */
    goto L_34B96F;
L_34B957: ;
    /* 34B957: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 34B95B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 34B95D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34B95F: mov ecx, esi */
    ecx = esi;
    /* 34B961: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 34B964: mov word ptr [esi + 0x48], ax */
    U16((esi + 0x48u), 0) = (uint16_t)(LO16(eax));
    /* 34B968: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34B96D: ;
    /* 34B96D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_34B96F: ;
    /* 34B96F: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 34B972: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34B978: mov eax, esi */
    eax = esi;
    /* 34B97A: jmp 0x34b8a9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B8A9; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
