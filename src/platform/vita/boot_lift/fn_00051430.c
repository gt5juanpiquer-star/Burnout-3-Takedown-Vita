/* 0x00051430 — elevado automáticamente de 1056 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_000F6CE0(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00051430(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1630);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_51430: ;
    /* 51430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51431: mov ebp, esp */
    ebp = esp;
    /* 51433: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 51436: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 51439: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5143A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5143B: mov esi, ecx */
    esi = ecx;
    /* 5143D: movsx ecx, byte ptr [esi + 0x1c] */
    ecx = SX8(U8((esi + 0x1Cu), 0));
    /* 51441: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 51444: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 51447: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 5144A: movsx ebx, word ptr [esi + 0x10] */
    ebx = SX16(U16((esi + 0x10u), 0));
    /* 5144E: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 51452: mov eax, dword ptr [0x73c9f0] */
    eax = U32(0x0073C9F0u, 0);
    /* 51457: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51458: lea edi, [ecx + edx + 0x14] */
    edi = (ecx + edx + 0x14u);
    /* 5145C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 5145E: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 51463: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 51467: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 5146C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 51470: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 51475: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 51477: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 5147A: je 0x5151c */
    if (CC_E(fl)) goto L_5151C;
    /* 51480: mov ecx, dword ptr [0x732340] */
    ecx = U32(0x00732340u, 0);
    /* 51486: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5148E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 51490: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 51492: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 51495: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 51496: and eax, 0x668240 */
    eax = lf_logic(&fl, eax & 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 5149B: subss xmm0, dword ptr [eax + 0x3a74] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x3A74u), 0);
    /* 514A3: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 514A6: jb 0x514ba */
    if (CC_B(fl)) goto L_514BA;
    /* 514A8: movss xmm1, dword ptr [0x3a6d80] */
    xm1.u[0] = U32(0x003A6D80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 514B0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 514B3: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 514B8: jae 0x514bf */
    if (CC_AE(fl)) goto L_514BF;
L_514BA: ;
    /* 514BA: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
L_514BF: ;
    /* 514BF: movss xmm0, dword ptr [eax + 0x1530] */
    xm0.u[0] = U32((eax + 0x1530u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 514C7: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 514CE: jbe 0x5151c */
    if (CC_BE(fl)) goto L_5151C;
    /* 514D0: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 514D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 514D6: jne 0x5151c */
    if (CC_NE(fl)) goto L_5151C;
    /* 514D8: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 514DB: mov dword ptr [esp + 0x2c], 3 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x3u);
L_514E3: ;
    /* 514E3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 514E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 514E7: je 0x51505 */
    if (CC_E(fl)) goto L_51505;
    /* 514E9: movsx edx, byte ptr [esi + 0x1c] */
    edx = SX8(U8((esi + 0x1Cu), 0));
    /* 514ED: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 514F0: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 514F3: lea edx, [edx + ecx + 0x14] */
    edx = (edx + ecx + 0x14u);
    /* 514F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 514F8: mov ecx, ebx */
    ecx = ebx;
    /* 514FA: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 514FF: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
L_51505: ;
    /* 51505: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 51509: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5150C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5150D: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 51511: jne 0x514e3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_514E3; }
    /* 51513: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 51514: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 51515: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 51516: mov esp, ebp */
    esp = ebp;
    /* 51518: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 51519: ret 4 */
    goto Lret;
L_5151C: ;
    /* 5151C: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 5151F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 51521: jne 0x515ba */
    if (CC_NE(fl)) goto L_515BA;
    /* 51527: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 5152B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5152C: mov eax, ebx */
    eax = ebx;
    /* 5152E: mov ecx, edi */
    ecx = edi;
    /* 51530: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 51535: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 51539: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 5153C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5153D: mov eax, ebx */
    eax = ebx;
    /* 5153F: mov ecx, edi */
    ecx = edi;
    /* 51541: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 51546: mov ecx, dword ptr [0x54fbf8] */
    ecx = U32(0x0054FBF8u, 0);
    /* 5154C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51554: push 0x42f80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42F80000u;
    /* 51559: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 5155B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 51560: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51561: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 51564: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 51567: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 5156D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 51570: mov eax, dword ptr [eax + 0x223c] */
    eax = U32((eax + 0x223Cu), 0);
    /* 51576: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 5157B: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 51580: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 51584: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 5158A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51592: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51593: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 51599: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 515A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 515A2: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 515A6: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 515AC: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 515B2: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 515B7: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_515BA: ;
    /* 515BA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 515BE: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 515C1: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 515C4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 515C6: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 515C9: je 0x515d3 */
    if (CC_E(fl)) goto L_515D3;
    /* 515CB: movss xmm0, dword ptr [eax + 0x84] */
    xm0.u[0] = U32((eax + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_515D3: ;
    /* 515D3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 515D9: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 515DD: fabs  */
    fp[0] = fabs(fp[0]);
    /* 515DF: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 515E3: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 515E9: comiss xmm1, dword ptr [0x384e20] */
    lf_comiss(&fl, xm1.f[0], F32(0x00384E20u, 0));
    /* 515F0: jbe 0x51602 */
    if (CC_BE(fl)) goto L_51602;
    /* 515F2: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 515FA: movss dword ptr [ecx + 0x184], xmm1 */
    U32((ecx + 0x184u), 0) = xm1.u[0];
L_51602: ;
    /* 51602: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5160A: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 5160D: jbe 0x51612 */
    if (CC_BE(fl)) goto L_51612;
    /* 5160F: movaps xmm0, xmm1 */
    xm0 = xm1;
L_51612: ;
    /* 51612: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 51615: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 51616: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 51619: jp 0x516dd */
    if (CC_P(fl)) goto L_516DD;
    /* 5161F: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 51623: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 51625: jne 0x516dd */
    if (CC_NE(fl)) goto L_516DD;
    /* 5162B: mov al, byte ptr [0x4ae59c] */
    SET_LO8(eax, U8(0x004AE59Cu, 0));
    /* 51630: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 51632: je 0x51651 */
    if (CC_E(fl)) goto L_51651;
    /* 51634: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 51639: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 5163E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 51640: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 51643: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5164B: jne 0x516dd */
    if (CC_NE(fl)) goto L_516DD;
L_51651: ;
    /* 51651: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51659: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 5165C: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 5165F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 51661: push 0x54fbc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FBC0u;
    /* 51666: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 5166C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 51672: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51676: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* 5167E: subss xmm0, dword ptr [0x3b1a74] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A74u, 0);
    /* 51686: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51687: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 5168A: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 5168E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5168F: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 51693: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51694: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 5169A: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 516A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 516A3: mov edx, 0x54fbc8 */
    edx = 0x54FBC8u;
    /* 516A8: mov ecx, 0x3fd5f8 */
    ecx = 0x3FD5F8u;
    /* 516AD: lea edi, [esp + 0x50] */
    edi = (esp + 0x50u);
    /* 516B1: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 516B7: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 516BD: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 516C3: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 516C9: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 516CF: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 516D4: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 516D8: jmp 0x5178a */
    goto L_5178A;
L_516DD: ;
    /* 516DD: movss xmm3, dword ptr [0x3fd5f0] */
    xm3.u[0] = U32(0x003FD5F0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 516E5: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 516E8: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 516EC: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* 516F4: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 516F7: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 516FD: movss xmm3, dword ptr [0x3fd5f4] */
    xm3.u[0] = U32(0x003FD5F4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 51705: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 51709: mulss xmm3, dword ptr [0x3b1a44] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A44u, 0);
    /* 51711: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 51715: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 5171B: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 51721: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 51725: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 5172B: movss xmm0, dword ptr [0x3a5954] */
    xm0.u[0] = U32(0x003A5954u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51733: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 51737: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 5173B: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 51741: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 51747: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 5174B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 5174D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 51750: mov edx, dword ptr [0x3fd5f0] */
    edx = U32(0x003FD5F0u, 0);
    /* 51756: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 51759: mov ecx, dword ptr [0x3fd5f4] */
    ecx = U32(0x003FD5F4u, 0);
    /* 5175F: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 51765: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 5176B: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 51771: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 51777: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 5177C: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 5177F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 51783: mov dword ptr [eax + 0x3c], 0x4fea0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x4FEA0u);
L_5178A: ;
    /* 5178A: mov al, byte ptr [esi + 0x30] */
    SET_LO8(eax, U8((esi + 0x30u), 0));
    /* 5178D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5178F: je 0x51831 */
    if (CC_E(fl)) goto L_51831;
    /* 51795: cmp dword ptr [0x73a554], 1 */
    (void)lf_sub(&fl, U32(0x0073A554u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5179C: jle 0x51831 */
    if (CC_LE(fl)) goto L_51831;
    /* 517A2: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 517A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 517A7: jne 0x51847 */
    if (CC_NE(fl)) goto L_51847;
    /* 517AD: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 517B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 517B2: mov eax, ebx */
    eax = ebx;
    /* 517B4: mov ecx, edi */
    ecx = edi;
    /* 517B6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 4;
    /* 517BB: movss xmm0, dword ptr [0x3b2470] */
    xm0.u[0] = U32(0x003B2470u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 517C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 517C4: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 517CA: movss xmm0, dword ptr [0x54fbfc] */
    xm0.u[0] = U32(0x0054FBFCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 517D2: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 517DA: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 517DF: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 517E1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 517E6: push 0x41b00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B00000u;
    /* 517EB: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 517EE: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 517F4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 517F7: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 517FC: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 51801: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 51805: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51806: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51807: mov eax, dword ptr [edx + 0x2f88] */
    eax = U32((edx + 0x2F88u), 0);
    /* 5180D: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 51811: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 51817: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 5181D: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 51823: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 51828: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 51829: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5182A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5182B: mov esp, ebp */
    esp = ebp;
    /* 5182D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5182E: ret 4 */
    goto Lret;
L_51831: ;
    /* 51831: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 51834: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 51836: je 0x51847 */
    if (CC_E(fl)) goto L_51847;
    /* 51838: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51839: mov ecx, ebx */
    ecx = ebx;
    /* 5183B: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 51840: mov dword ptr [esi + 0x28], 0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x0u);
L_51847: ;
    /* 51847: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 51848: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 51849: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5184A: mov esp, ebp */
    esp = ebp;
    /* 5184C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5184D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
