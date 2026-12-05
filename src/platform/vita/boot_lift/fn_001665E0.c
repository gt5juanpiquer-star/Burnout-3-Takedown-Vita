/* 0x001665E0 — elevado automáticamente de 573 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_0015B4B0(void);
extern void fn_00164FC0(void);
extern void fn_00166820(void);
extern void fn_001669E0(void);
extern void fn_00166F70(void);
extern void fn_001670A0(void);
extern void fn_001AF620(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001665E0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3407);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1665E0: ;
    /* 1665E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1665E1: mov ebp, esp */
    ebp = esp;
    /* 1665E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1665E6: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 1665EC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1665EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1665F0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1665F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1665F4: mov esi, eax */
    esi = eax;
    /* 1665F6: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1665F9: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 1665FC: mov eax, dword ptr [eax + 0x58] */
    eax = U32((eax + 0x58u), 0);
    /* 1665FF: mov edx, dword ptr [eax + 0x68] */
    edx = U32((eax + 0x68u), 0);
    /* 166602: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 166605: add eax, 0x68 */
    eax = lf_add(&fl, eax, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 166608: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166609: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16660F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 166615: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16661A: mov eax, dword ptr [ecx + 0x88] */
    eax = U32((ecx + 0x88u), 0);
    /* 166620: mov ecx, dword ptr [ecx + 0x84] */
    ecx = U32((ecx + 0x84u), 0);
    /* 166626: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 16662E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16662F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 166633: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166634: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 166638: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166639: lea eax, [esp + 0x10c] */
    eax = (esp + 0x10Cu);
    /* 166640: lea edi, [ebx + 0x10] */
    edi = (ebx + 0x10u);
    /* 166643: lea ecx, [edi + 0x40] */
    ecx = (edi + 0x40u);
    /* 166646: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166647: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 16664B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 166651: call 0x1af620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001AF620)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 166656: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 166659: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16665C: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* 16665F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166660: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 166667: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166668: call 0x164fc0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00164FC0)(eax, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 16666D: mov ecx, edi */
    ecx = edi;
    /* 16666F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 166673: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 166679: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 16667E: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* 166684: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 166686: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 166688: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166689: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 16668D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16668E: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 166692: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166693: mov eax, esi */
    eax = esi;
    /* 166695: call 0x1669e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001669E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 16669A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16669C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1666A0: je 0x166709 */
    if (CC_E(fl)) goto L_166709;
    /* 1666A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1666A3: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1666A7: call 0x166820 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00166820)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 1666AC: mov al, byte ptr [ebx + 0x1e0] */
    SET_LO8(eax, U8((ebx + 0x1E0u), 0));
    /* 1666B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1666B4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1666BA: jne 0x1666ea */
    if (CC_NE(fl)) goto L_1666EA;
    /* 1666BC: cmp dword ptr [esi + 0x2c], 6 */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1666C0: jne 0x1666e6 */
    if (CC_NE(fl)) goto L_1666E6;
    /* 1666C2: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1666C5: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1666C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1666C9: mov eax, esi */
    eax = esi;
    /* 1666CB: call 0x166f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00166F70)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1666D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1666D2: je 0x1666ea */
    if (CC_E(fl)) goto L_1666EA;
    /* 1666D4: lea ecx, [ebx + 0x80] */
    ecx = (ebx + 0x80u);
    /* 1666DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1666DB: mov eax, esi */
    eax = esi;
    /* 1666DD: call 0x1670a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001670A0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1666E2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1666E4: jne 0x1666ea */
    if (CC_NE(fl)) goto L_1666EA;
L_1666E6: ;
    /* 1666E6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1666E8: jmp 0x1666ec */
    goto L_1666EC;
L_1666EA: ;
    /* 1666EA: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1666EC: ;
    /* 1666EC: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1666F2: mulss xmm0, dword ptr [0x38997c] */
    xm0.f[0] = xm0.f[0] * F32(0x0038997Cu, 0);
    /* 1666FA: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 166700: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 166703: ja 0x166714 */
    if (CC_A(fl)) goto L_166714;
    /* 166705: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166707: jne 0x166714 */
    if (CC_NE(fl)) goto L_166714;
L_166709: ;
    /* 166709: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16670B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16670C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16670D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16670E: mov esp, ebp */
    esp = ebp;
    /* 166710: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166711: ret 4 */
    goto Lret;
L_166714: ;
    /* 166714: cmp dword ptr [esp + 0x10], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 166719: jne 0x16674e */
    if (CC_NE(fl)) goto L_16674E;
    /* 16671B: mov eax, dword ptr [ebx + 0xdc] */
    eax = U32((ebx + 0xDCu), 0);
    /* 166721: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 166723: jne 0x16674e */
    if (CC_NE(fl)) goto L_16674E;
    /* 166725: lea eax, [ebx + 0xf0] */
    eax = (ebx + 0xF0u);
    /* 16672B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16672F: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 166734: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 166737: mov byte ptr [ebx + 0x1e1], 1 */
    U8((ebx + 0x1E1u), 0) = (uint8_t)(0x1u);
    /* 16673E: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 166743: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 166745: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 166746: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166747: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166748: mov esp, ebp */
    esp = ebp;
    /* 16674A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16674B: ret 4 */
    goto Lret;
L_16674E: ;
    /* 16674E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 166751: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166759: add eax, 0x740 */
    eax = lf_add(&fl, eax, 0x740u, 0xFFFFFFFFu, 0x80000000u);
    /* 16675E: mov ecx, edi */
    ecx = edi;
    /* 166760: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 166765: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 16676A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16676E: mov eax, edi */
    eax = edi;
    /* 166770: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166775: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 166778: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166780: add eax, 0x920 */
    eax = lf_add(&fl, eax, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 166785: mov ecx, 1 */
    ecx = 0x1u;
    /* 16678A: mov dword ptr [eax + 0x180], ecx */
    U32((eax + 0x180u), 0) = (uint32_t)(ecx);
    /* 166790: mov dword ptr [eax + 0x184], ecx */
    U32((eax + 0x184u), 0) = (uint32_t)(ecx);
    /* 166796: mov ecx, dword ptr [eax + 0x160] */
    ecx = U32((eax + 0x160u), 0);
    /* 16679C: mov dword ptr [eax + 0x170], 7 */
    U32((eax + 0x170u), 0) = (uint32_t)(0x7u);
    /* 1667A6: mov dword ptr [eax + 0x174], 6 */
    U32((eax + 0x174u), 0) = (uint32_t)(0x6u);
    /* 1667B0: movss dword ptr [eax + 0x168], xmm0 */
    U32((eax + 0x168u), 0) = xm0.u[0];
    /* 1667B8: mov edx, dword ptr [ecx + 0xc2c] */
    edx = U32((ecx + 0xC2Cu), 0);
    /* 1667BE: mov dword ptr [eax + 0x164], edx */
    U32((eax + 0x164u), 0) = (uint32_t)(edx);
    /* 1667C4: and dword ptr [ecx + 0xc20], 0xffffff7f */
    U32((ecx + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xC20u), 0) & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u));
    /* 1667CE: mov edx, dword ptr [ecx + 0xc24] */
    edx = U32((ecx + 0xC24u), 0);
    /* 1667D4: mov dword ptr [ecx + 0xc24], edx */
    U32((ecx + 0xC24u), 0) = (uint32_t)(edx);
    /* 1667DA: mov esi, dword ptr [eax + 0x160] */
    esi = U32((eax + 0x160u), 0);
    /* 1667E0: mov al, byte ptr [esi + 0xc44] */
    SET_LO8(eax, U8((esi + 0xC44u), 0));
    /* 1667E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1667E8: je 0x1667fc */
    if (CC_E(fl)) goto L_1667FC;
    /* 1667EA: mov ecx, dword ptr [esi + 0x2c8] */
    ecx = U32((esi + 0x2C8u), 0);
    /* 1667F0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1667F2: lea edx, [esi + 0x250] */
    edx = (esi + 0x250u);
    /* 1667F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1667F9: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1667FC: ;
    /* 1667FC: or dword ptr [esi + 0xc20], 0x400 */
    U32((esi + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC20u), 0) | 0x400u, 0xFFFFFFFFu, 0x80000000u));
    /* 166806: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 16680C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16680D: mov dword ptr [esi + 0xc24], eax */
    U32((esi + 0xC24u), 0) = (uint32_t)(eax);
    /* 166813: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166814: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 166816: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166817: mov esp, ebp */
    esp = ebp;
    /* 166819: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16681A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
