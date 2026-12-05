/* 0x000D01D0 — elevado automáticamente de 348 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B31C0(void);
extern void fn_001C1310(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D01D0(uint32_t ebx)
{
    XB_COV(2677);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 352 - 4;
    P_U32(esp, 0) = 0;
L_D01D0: ;
    /* D01D0: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D01D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D01D7: mov edi, dword ptr [ebx + 0x30d4] */
    edi = U32((ebx + 0x30D4u), 0);
    /* D01DD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D01DF: cmp word ptr [edi], cx */
    (void)lf_sub(&fl, U16((edi), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* D01E2: je 0xd01f0 */
    if (CC_E(fl)) goto L_D01F0;
    /* D01E4: mov eax, edi */
    eax = edi;
L_D01E6: ;
    /* D01E6: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D01E9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D01EA: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D01EE: jne 0xd01e6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D01E6; }
L_D01F0: ;
    /* D01F0: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* D01F3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D01F5: jge 0xd0327 */
    if (CC_GE(fl)) goto L_D0327;
    /* D01FB: mov ecx, dword ptr [ebx + 0x30d0] */
    ecx = U32((ebx + 0x30D0u), 0);
    /* D0201: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* D0204: lea eax, [edi + edx*2 - 2] */
    eax = (edi + edx * 2 + 0xFFFFFFFEu);
    /* D0208: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D020A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D020B: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* D020E: jne 0xd0263 */
    if (CC_NE(fl)) goto L_D0263;
    /* D0210: mov si, word ptr [edi] */
    SET_LO16(esi, U16((edi), 0));
    /* D0213: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D0215: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* D0218: je 0xd022a */
    if (CC_E(fl)) goto L_D022A;
    /* D021A: mov eax, dword ptr [ebx + 0x30d4] */
    eax = U32((ebx + 0x30D4u), 0);
L_D0220: ;
    /* D0220: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0223: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D0224: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D0228: jne 0xd0220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D0220; }
L_D022A: ;
    /* D022A: add ecx, -0xb */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF5u, 0xFFFFFFFFu, 0x80000000u);
    /* D022D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D022F: jge 0xd023d */
    if (CC_GE(fl)) goto L_D023D;
    /* D0231: lea ecx, [edi + edx*2 + 0x14] */
    ecx = (edi + edx * 2 + 0x14u);
    /* D0235: mov dword ptr [ebx + 0x30d0], ecx */
    U32((ebx + 0x30D0u), 0) = (uint32_t)(ecx);
    /* D023B: jmp 0xd0263 */
    goto L_D0263;
L_D023D: ;
    /* D023D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D023F: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* D0242: je 0xd025a */
    if (CC_E(fl)) goto L_D025A;
    /* D0244: mov eax, dword ptr [ebx + 0x30d4] */
    eax = U32((ebx + 0x30D4u), 0);
    /* D024A: lea ebx, [ebx] */
    ebx = (ebx);
L_D0250: ;
    /* D0250: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0253: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D0254: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D0258: jne 0xd0250 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D0250; }
L_D025A: ;
    /* D025A: lea edx, [edi + ecx*2] */
    edx = (edi + ecx * 2);
    /* D025D: mov dword ptr [ebx + 0x30d0], edx */
    U32((ebx + 0x30D0u), 0) = (uint32_t)(edx);
L_D0263: ;
    /* D0263: mov ecx, dword ptr [ebx + 0x30cc] */
    ecx = U32((ebx + 0x30CCu), 0);
    /* D0269: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D026D: je 0xd0326 */
    if (CC_E(fl)) goto L_D0326;
    /* D0273: mov eax, dword ptr [ebx + 0x30d0] */
    eax = U32((ebx + 0x30D0u), 0);
    /* D0279: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D027B: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D027D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D027E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D027F: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* D0283: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* D0288: movss xmm2, dword ptr [0x5711d0] */
    xm2.u[0] = U32(0x005711D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0290: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* D0296: subss xmm2, dword ptr [0x3b1a54] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1A54u, 0);
    /* D029E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D02A1: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* D02A5: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* D02AA: movss xmm3, dword ptr [0x3b1b74] */
    xm3.u[0] = U32(0x003B1B74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D02B2: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D02B6: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* D02B9: jbe 0xd0326 */
    if (CC_BE(fl)) goto L_D0326;
    /* D02BB: jmp 0xd02c0 */
    goto L_D02C0;
L_D02C0: ;
    /* D02C0: mov edx, dword ptr [ebx + 0x30cc] */
    edx = U32((ebx + 0x30CCu), 0);
    /* D02C6: mov eax, dword ptr [ebx + 0x30d0] */
    eax = U32((ebx + 0x30D0u), 0);
    /* D02CC: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D02CF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D02D1: mov dword ptr [ebx + 0x30cc], edx */
    U32((ebx + 0x30CCu), 0) = (uint32_t)(edx);
    /* D02D7: je 0xd0326 */
    if (CC_E(fl)) goto L_D0326;
    /* D02D9: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D02DB: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D02DD: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* D02E1: lea esi, [esp + eax*2 + 8] */
    esi = (esp + eax * 2 + 0x8u);
    /* D02E5: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* D02E8: mov edi, ecx */
    edi = ecx;
    /* D02EA: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D02EC: mov word ptr [esp + 8], ax */
    P_U16((esp + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* D02F1: jae 0xd0309 */
    if (CC_AE(fl)) goto L_D0309;
L_D02F3: ;
    /* D02F3: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* D02F6: je 0xd030e */
    if (CC_E(fl)) goto L_D030E;
    /* D02F8: mov ax, word ptr [edx + 2] */
    SET_LO16(eax, U16((edx + 0x2u), 0));
    /* D02FC: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D02FF: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0302: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D0304: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* D0307: jb 0xd02f3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D02F3; }
L_D0309: ;
    /* D0309: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
L_D030E: ;
    /* D030E: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* D0314: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* D0318: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* D031D: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D0321: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* D0324: ja 0xd02c0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_D02C0; }
L_D0326: ;
    /* D0326: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_D0327: ;
    /* D0327: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D0328: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D032E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
