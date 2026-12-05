/* 0x001F01C0 — elevado automáticamente de 586 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD640(void);
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F01C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4809);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F01C0: ;
    /* 1F01C0: sub esp, 0x13c */
    esp = lf_sub(&fl, esp, 0x13Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F01C6: mov eax, dword ptr [0x41b6bc] */
    eax = U32(0x0041B6BCu, 0);
    /* 1F01CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F01CC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F01CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F01CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F01CF: mov edi, dword ptr [esp + 0x154] */
    edi = P_U32((esp + 0x154u), 0);
    /* 1F01D6: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1F01D9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F01DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F01DC: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1F01E0: lea ebp, [eax + edi] */
    ebp = (eax + edi);
    /* 1F01E3: call 0x1dd640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD640)(P_U32(esp, 0));
    /* 1F01E8: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F01EB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F01ED: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1F01F0: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1F01F4: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1F01F7: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1F01FB: lea eax, [edi + 0x118] */
    eax = (edi + 0x118u);
    /* 1F0201: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F0203: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1F0207: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 1F020B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1F020E: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1F0211: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1F0215: lea ecx, [edi + 0x10c] */
    ecx = (edi + 0x10Cu);
    /* 1F021B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1F021D: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1F0221: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1F0224: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1F0227: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 1F022B: mov eax, dword ptr [esp + 0x154] */
    eax = P_U32((esp + 0x154u), 0);
    /* 1F0232: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1F0236: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1F0239: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1F023D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F023F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0242: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0245: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F0248: mov esi, dword ptr [ecx + 0x1c] */
    esi = U32((ecx + 0x1Cu), 0);
    /* 1F024B: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1F024E: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_1F0252: ;
    /* 1F0252: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F0254: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0256: jge 0x1f032e */
    if (CC_GE(fl)) goto L_1F032E;
    /* 1F025C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F025E: lea eax, [edi + 0xa5] */
    eax = (edi + 0xA5u);
L_1F0264: ;
    /* 1F0264: movzx ecx, byte ptr [eax - 1] */
    ecx = U8((eax + 0xFFFFFFFFu), 0);
    /* 1F0268: movss xmm3, dword ptr [eax - 0xd] */
    xm3.u[0] = U32((eax + 0xFFFFFFF3u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F026D: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1F0270: movss xmm0, dword ptr [esi + ecx*4 + 0x48] */
    xm0.u[0] = U32((esi + ecx * 4 + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0276: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* 1F0279: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1F027C: movss xmm1, dword ptr [esi + ecx*4 + 0x4c] */
    xm1.u[0] = U32((esi + ecx * 4 + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F0282: movzx ecx, byte ptr [eax + 1] */
    ecx = U8((eax + 0x1u), 0);
    /* 1F0286: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F028A: movss xmm1, dword ptr [eax - 0x11] */
    xm1.u[0] = U32((eax + 0xFFFFFFEFu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F028F: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1F0292: movss xmm2, dword ptr [esi + ecx*4 + 0x50] */
    xm2.u[0] = U32((esi + ecx * 4 + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F0298: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F029C: movss xmm0, dword ptr [eax - 9] */
    xm0.u[0] = U32((eax + 0xFFFFFFF7u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F02A1: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1F02A5: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F02A9: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1F02AD: subss xmm3, dword ptr [eax - 5] */
    xm3.f[0] = xm3.f[0] - F32((eax + 0xFFFFFFFBu), 0);
    /* 1F02B2: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 1F02B8: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1F02BC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02BE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02C0: setg cl */
    SET_LO8(ecx, (CC_G(fl) ? 1u : 0u));
    /* 1F02C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02C5: jne 0x1f0320 */
    if (CC_NE(fl)) goto L_1F0320;
    /* 1F02C7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F02C8: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02CB: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02CE: jl 0x1f0264 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F0264; }
    /* 1F02D0: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1F02D3: cmp dword ptr [esp + 0x10], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02D7: jl 0x1f0311 */
    if (CC_L(fl)) goto L_1F0311;
    /* 1F02D9: lea edi, [eax*4 + 0xc8] */
    edi = (eax * 4 + 0xC8u);
    /* 1F02E0: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1F02E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02E5: push 0x1030507 */
    esp -= 4;
    P_U32(esp, 0) = 0x1030507u;
    /* 1F02EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F02EB: je 0x1f02f9 */
    if (CC_E(fl)) goto L_1F02F9;
    /* 1F02ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F02EE: call dword ptr [0x75979c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0075979Cu, 0))(P_U32(esp, 0));
    /* 1F02F4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F02F7: jmp 0x1f0302 */
    goto L_1F0302;
L_1F02F9: ;
    /* 1F02F9: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x00759794u, 0))();
    /* 1F02FF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F0302: ;
    /* 1F0302: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0304: je 0x1f03cd */
    if (CC_E(fl)) goto L_1F03CD;
    /* 1F030A: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 1F030D: add dword ptr [ebp + 4], 0x32 */
    U32((ebp + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x4u), 0), 0x32u, 0xFFFFFFFFu, 0x80000000u));
L_1F0311: ;
    /* 1F0311: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F0315: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1F0318: mov dword ptr [edx + eax*4], esi */
    U32((edx + eax * 4), 0) = (uint32_t)(esi);
    /* 1F031B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F031C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_1F0320: ;
    /* 1F0320: mov esi, dword ptr [esp + ebx*4 + 0x4c] */
    esi = U32((esp + ebx * 4 + 0x4Cu), 0);
    /* 1F0324: mov edi, dword ptr [esp + 0x154] */
    edi = P_U32((esp + 0x154u), 0);
    /* 1F032B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F032C: jmp 0x1f038e */
    goto L_1F038E;
L_1F032E: ;
    /* 1F032E: movss xmm0, dword ptr [esp + eax + 0x28] */
    xm0.u[0] = U32((esp + eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0334: subss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x10u), 0);
    /* 1F0339: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1F033F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1F0343: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0345: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F034A: subss xmm0, dword ptr [esp + eax + 0x40] */
    xm0.f[0] = xm0.f[0] - F32((esp + eax + 0x40u), 0);
    /* 1F0350: mov ecx, esi */
    ecx = esi;
    /* 1F0352: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1F0358: jge 0x1f03c0 */
    if (CC_GE(fl)) goto L_1F03C0;
    /* 1F035A: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1F035E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0360: jge 0x1f03c0 */
    if (CC_GE(fl)) goto L_1F03C0;
    /* 1F0362: movss xmm0, dword ptr [esp + eax + 0x34] */
    xm0.u[0] = U32((esp + eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0368: comiss xmm0, dword ptr [esi + 4] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x4u), 0));
    /* 1F036C: jbe 0x1f0375 */
    if (CC_BE(fl)) goto L_1F0375;
    /* 1F036E: mov eax, 1 */
    eax = 0x1u;
    /* 1F0373: jmp 0x1f0377 */
    goto L_1F0377;
L_1F0375: ;
    /* 1F0375: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1F0377: ;
    /* 1F0377: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F037B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F037D: je 0x1f03af */
    if (CC_E(fl)) goto L_1F03AF;
    /* 1F037F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0381: jne 0x1f03b3 */
    if (CC_NE(fl)) goto L_1F03B3;
L_1F0383: ;
    /* 1F0383: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1F0386: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F0387: mov dword ptr [esp + ebx*4 + 0x4c], ecx */
    U32((esp + ebx * 4 + 0x4Cu), 0) = (uint32_t)(ecx);
L_1F038B: ;
    /* 1F038B: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
L_1F038E: ;
    /* 1F038E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0390: jge 0x1f0252 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1F0252; }
    /* 1F0396: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F039A: mov eax, dword ptr [esp + 0x150] */
    eax = P_U32((esp + 0x150u), 0);
    /* 1F03A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F03A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F03A3: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1F03A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F03A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F03A8: add esp, 0x13c */
    esp = lf_add(&fl, esp, 0x13Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F03AE: ret  */
    goto Lret;
L_1F03AF: ;
    /* 1F03AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F03B1: jne 0x1f0383 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F0383; }
L_1F03B3: ;
    /* 1F03B3: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1F03B6: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1F03B9: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F03BA: mov dword ptr [esp + ebx*4 + 0x4c], eax */
    U32((esp + ebx * 4 + 0x4Cu), 0) = (uint32_t)(eax);
    /* 1F03BE: jmp 0x1f038e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1F038E; }
L_1F03C0: ;
    /* 1F03C0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F03C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F03C6: jge 0x1f038b */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1F038B; }
    /* 1F03C8: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1F03CB: jmp 0x1f038e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1F038E; }
L_1F03CD: ;
    /* 1F03CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F03CE: push 0x80000013 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000013u;
    /* 1F03D3: mov dword ptr [esp + 0x20], 2 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x2u);
    /* 1F03DB: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1F03E0: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1F03E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F03E5: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1F03E9: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1F03EE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F03F2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F03F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F03F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F03F7: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1F03FA: mov eax, dword ptr [esp + 0x148] */
    eax = P_U32((esp + 0x148u), 0);
    /* 1F0401: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F0402: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F0403: add esp, 0x13c */
    esp = lf_add(&fl, esp, 0x13Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0409: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
