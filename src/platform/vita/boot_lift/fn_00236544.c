/* 0x00236544 — elevado automáticamente de 1213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00236544(void)
{
    XB_COV(6243);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_236544: ;
    /* 236544: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236545: mov ebx, esp */
    ebx = esp;
    /* 236547: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23654A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23654B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23654C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23654D: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 236550: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 236553: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
    /* 236556: mov edi, 1 */
    edi = 0x1u;
    /* 23655B: mov ecx, esi */
    ecx = esi;
    /* 23655D: mov eax, 1 */
    eax = 0x1u;
    /* 236562: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 236564: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236567: cmovg eax, edi */
    if (CC_G(fl)) { eax = edi; }
    /* 23656A: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23656C: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23656E: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236570: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236571: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 236576: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236578: je 0x236a14 */
    if (CC_E(fl)) goto L_236A14;
    /* 23657E: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236581: jle 0x2369e8 */
    if (CC_LE(fl)) goto L_2369E8;
    /* 236587: mov edx, eax */
    edx = eax;
    /* 236589: mov edi, esi */
    edi = esi;
    /* 23658B: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23658E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236591: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236593: jg 0x2369e8 */
    if (CC_G(fl)) goto L_2369E8;
    /* 236599: mov dword ptr [esp + 0x50], edi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edi);
    /* 23659D: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
L_2365A1: ;
    /* 2365A1: mov esi, 1 */
    esi = 0x1u;
    /* 2365A6: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 2365AA: mov ebp, 1 */
    ebp = 0x1u;
    /* 2365AF: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2365B2: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2365B4: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2365B6: mov ecx, eax */
    ecx = eax;
    /* 2365B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2365BA: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2365BC: mov edi, esi */
    edi = esi;
    /* 2365BE: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2365C0: shr edi, 0x1e */
    edi = lf_shr(&fl, edi, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2365C3: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2365C5: sar edi, 2 */
    edi = lf_sar(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2365C8: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* 2365CC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2365CE: jle 0x2369f2 */
    if (CC_LE(fl)) goto L_2369F2;
    /* 2365D4: lea ecx, [esi + esi*2] */
    ecx = (esi + esi * 2);
    /* 2365D7: mov edi, ecx */
    edi = ecx;
    /* 2365D9: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2365DB: shr edi, 0x1e */
    edi = lf_shr(&fl, edi, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2365DE: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2365E0: sar edi, 2 */
    edi = lf_sar(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2365E3: mov dword ptr [esp + 0x54], edi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edi);
    /* 2365E7: lea edi, [ebp + ebp] */
    edi = (ebp + ebp);
    /* 2365EB: add edi, edi */
    edi = lf_add(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2365ED: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* 2365F1: add esi, 0x80000000 */
    esi = lf_add(&fl, esi, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2365F7: lea ecx, [ebp*8] */
    ecx = (ebp * 8);
    /* 2365FE: adc esi, 0x80000000 */
    esi = lf_adc(&fl, esi, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 236604: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 236606: lea ecx, [ecx + ebp*4] */
    ecx = (ecx + ebp * 4);
    /* 236609: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 23660D: mov ecx, eax */
    ecx = eax;
    /* 23660F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236612: lea ecx, [ecx + eax*8] */
    ecx = (ecx + eax * 8);
    /* 236615: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 236618: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 23661C: mov ecx, eax */
    ecx = eax;
    /* 23661E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236621: lea ecx, [ecx + eax*8] */
    ecx = (ecx + eax * 8);
    /* 236624: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 236626: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 23662A: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 23662D: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 236631: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 236634: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236636: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 23663A: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 23663D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23663F: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236641: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 236645: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 236648: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23664A: add ecx, dword ptr [esp + 4] */
    ecx = lf_add(&fl, ecx, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23664E: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 236652: mov ecx, ebp */
    ecx = ebp;
    /* 236654: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 236657: add edi, dword ptr [esp + 0x54] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23665B: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 23665F: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 236662: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236664: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236666: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 23666A: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 23666D: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23666F: add edi, dword ptr [esp + 4] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 236673: mov dword ptr [esp + 0x3c], edi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edi);
    /* 236677: mov edi, dword ptr [esp + 0x48] */
    edi = P_U32((esp + 0x48u), 0);
    /* 23667B: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23667E: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 236682: mov edi, dword ptr [ebx + 0xc] */
    edi = U32((ebx + 0xCu), 0);
    /* 236685: lea ecx, [edi + ecx*8] */
    ecx = (edi + ecx * 8);
    /* 236688: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 23668C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 236690: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 236694: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 236698: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 23669C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 2366A0: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
    /* 2366A3: nop  */
L_2366A4: ;
    /* 2366A4: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* 2366A8: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2366AA: imul esi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2366AF: mov edi, dword ptr [esi + ebp] */
    edi = U32((esi + ebp), 0);
    /* 2366B2: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 2366B6: mov dword ptr [ecx + esi], edi */
    U32((ecx + esi), 0) = (uint32_t)(edi);
    /* 2366B9: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 2366BD: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 2366C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2366C4: subss xmm0, dword ptr [esi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((esi + ebp), 0);
    /* 2366C9: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 2366CD: movss dword ptr [ecx + esi + 4], xmm0 */
    U32((ecx + esi + 0x4u), 0) = xm0.u[0];
    /* 2366D3: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* 2366D7: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2366D9: jg 0x236704 */
    if (CC_G(fl)) goto L_236704;
    /* 2366DB: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* 2366DF: imul esi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2366E4: mov edi, dword ptr [esi + ebp] */
    edi = U32((esi + ebp), 0);
    /* 2366E7: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2366EB: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 2366EE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2366F1: subss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] - F32((esi), 0);
    /* 2366F5: movss dword ptr [edx + 0xc], xmm0 */
    U32((edx + 0xCu), 0) = xm0.u[0];
    /* 2366FA: jmp 0x236730 */
    goto L_236730;
L_236704: ;
    /* 236704: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 236708: sub edi, dword ptr [esp + 4] */
    edi = lf_sub(&fl, edi, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23670C: imul edi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 236711: imul esi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 236716: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 236719: subss xmm1, dword ptr [edi + ebp] */
    xm1.f[0] = xm1.f[0] - F32((edi + ebp), 0);
    /* 23671E: movss dword ptr [edx + 8], xmm1 */
    U32((edx + 0x8u), 0) = xm1.u[0];
    /* 236723: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 236726: subss xmm0, dword ptr [esi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((esi + ebp), 0);
    /* 23672B: movss dword ptr [edx + 0xc], xmm0 */
    U32((edx + 0xCu), 0) = xm0.u[0];
L_236730: ;
    /* 236730: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 236733: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* 236737: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236739: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 23673D: jg 0x236764 */
    if (CC_G(fl)) goto L_236764;
    /* 23673F: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 236743: imul esi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 236748: mov edi, dword ptr [esi + ebp] */
    edi = U32((esi + ebp), 0);
    /* 23674B: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 23674F: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* 236752: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 236755: subss xmm0, dword ptr [esi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((esi + ebp), 0);
    /* 23675A: movss dword ptr [edx + 0x14], xmm0 */
    U32((edx + 0x14u), 0) = xm0.u[0];
    /* 23675F: jmp 0x2367c9 */
    goto L_2367C9;
L_236764: ;
    /* 236764: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 236768: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23676A: jg 0x2367a4 */
    if (CC_G(fl)) goto L_2367A4;
    /* 23676C: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 236770: imul esi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 236775: sub edi, dword ptr [esp + 4] */
    edi = lf_sub(&fl, edi, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 236779: imul edi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23677E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 236781: subss xmm1, dword ptr [edi + ebp] */
    xm1.f[0] = xm1.f[0] - F32((edi + ebp), 0);
    /* 236786: movss dword ptr [edx + 0x10], xmm1 */
    U32((edx + 0x10u), 0) = xm1.u[0];
    /* 23678B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 23678E: subss xmm0, dword ptr [esi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((esi + ebp), 0);
    /* 236793: movss dword ptr [edx + 0x14], xmm0 */
    U32((edx + 0x14u), 0) = xm0.u[0];
    /* 236798: jmp 0x2367c9 */
    goto L_2367C9;
L_2367A4: ;
    /* 2367A4: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 2367A8: imul esi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2367AD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2367B0: subss xmm0, dword ptr [esi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((esi + ebp), 0);
    /* 2367B5: movss dword ptr [edx + 0x10], xmm0 */
    U32((edx + 0x10u), 0) = xm0.u[0];
    /* 2367BA: sub edi, dword ptr [esp + 0x18] */
    edi = lf_sub(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2367BE: imul edi, dword ptr [esp + 0x44] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x44u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2367C3: mov esi, dword ptr [edi + ebp] */
    esi = U32((edi + ebp), 0);
    /* 2367C6: mov dword ptr [edx + 0x14], esi */
    U32((edx + 0x14u), 0) = (uint32_t)(esi);
L_2367C9: ;
    /* 2367C9: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2367CC: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2367CF: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 2367D3: add esi, dword ptr [esp + 0x44] */
    esi = lf_add(&fl, esi, P_U32((esp + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2367D7: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2367DB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2367DC: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 2367E0: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2367E4: lea esi, [edi + esi*8] */
    esi = (edi + esi * 8);
    /* 2367E7: add dword ptr [esp + 0x20], 2 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x20u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2367EC: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 2367F0: add dword ptr [esp + 0x30], -2 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x30u), 0), 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 2367F5: add dword ptr [esp + 0x40], -2 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x40u), 0), 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 2367FA: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 2367FE: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* 236802: add dword ptr [esp + 0x34], -3 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x34u), 0), 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 236807: add dword ptr [esp + 0x38], -3 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x38u), 0), 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 23680C: add dword ptr [esp + 0x3c], -3 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x3Cu), 0), 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 236811: add edi, dword ptr [esp + 0x48] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 236815: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 236819: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23681B: jl 0x2366a4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2366A4; }
    /* 236821: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_236825: ;
    /* 236825: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236827: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 23682B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23682D: jle 0x2369c7 */
    if (CC_LE(fl)) goto L_2369C7;
    /* 236833: mov eax, ecx */
    eax = ecx;
    /* 236835: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236838: lea eax, [eax + ecx*8] */
    eax = (eax + ecx * 8);
    /* 23683B: lea ebp, [ecx + ecx*2] */
    ebp = (ecx + ecx * 2);
    /* 23683E: lea ebp, [edx + ebp*8] */
    ebp = (edx + ebp * 8);
    /* 236841: mov dword ptr [esp + 0x48], ebp */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebp);
    /* 236845: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 236849: lea esi, [esi] */
    esi = (esi);
    /* 23684D: lea edi, [edi] */
    edi = (edi);
L_236854: ;
    /* 236854: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 236858: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 23685C: mov esi, dword ptr [eax + edi] */
    esi = U32((eax + edi), 0);
    /* 23685F: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 236863: mov edx, dword ptr [eax + edi + 4] */
    edx = U32((eax + edi + 0x4u), 0);
    /* 236867: mov ecx, dword ptr [eax + edi + 0x1c] */
    ecx = U32((eax + edi + 0x1Cu), 0);
    /* 23686B: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 23686F: mov edx, dword ptr [eax + edi + 8] */
    edx = U32((eax + edi + 0x8u), 0);
    /* 236873: mov ebp, dword ptr [eax + edi + 0x34] */
    ebp = U32((eax + edi + 0x34u), 0);
    /* 236877: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 23687B: mov edx, dword ptr [eax + edi + 0xc] */
    edx = U32((eax + edi + 0xCu), 0);
    /* 23687F: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 236883: mov edx, dword ptr [eax + edi + 0x10] */
    edx = U32((eax + edi + 0x10u), 0);
    /* 236887: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 23688B: mov edx, dword ptr [eax + edi + 0x14] */
    edx = U32((eax + edi + 0x14u), 0);
    /* 23688F: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 236893: mov edx, dword ptr [eax + edi + 0x18] */
    edx = U32((eax + edi + 0x18u), 0);
    /* 236897: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 23689B: mov ecx, dword ptr [eax + edi + 0x20] */
    ecx = U32((eax + edi + 0x20u), 0);
    /* 23689F: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 2368A3: mov ecx, dword ptr [eax + edi + 0x24] */
    ecx = U32((eax + edi + 0x24u), 0);
    /* 2368A7: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 2368AB: mov ecx, dword ptr [eax + edi + 0x28] */
    ecx = U32((eax + edi + 0x28u), 0);
    /* 2368AF: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2368B3: mov ecx, dword ptr [eax + edi + 0x2c] */
    ecx = U32((eax + edi + 0x2Cu), 0);
    /* 2368B7: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 2368BB: mov ecx, dword ptr [eax + edi + 0x30] */
    ecx = U32((eax + edi + 0x30u), 0);
    /* 2368BF: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 2368C3: mov ebp, dword ptr [eax + edi + 0x38] */
    ebp = U32((eax + edi + 0x38u), 0);
    /* 2368C7: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 2368CB: mov ebp, dword ptr [eax + edi + 0x3c] */
    ebp = U32((eax + edi + 0x3Cu), 0);
    /* 2368CF: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 2368D3: mov ebp, dword ptr [eax + edi + 0x40] */
    ebp = U32((eax + edi + 0x40u), 0);
    /* 2368D7: mov dword ptr [esp + 0x58], ebp */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ebp);
    /* 2368DB: mov ebp, dword ptr [eax + edi + 0x44] */
    ebp = U32((eax + edi + 0x44u), 0);
    /* 2368DF: mov dword ptr [esp + 0x5c], ebp */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ebp);
    /* 2368E3: mov ebp, dword ptr [eax + edi + 0x48] */
    ebp = U32((eax + edi + 0x48u), 0);
    /* 2368E7: mov dword ptr [esp + 0x60], ebp */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ebp);
    /* 2368EB: mov ebp, dword ptr [eax + edi + 0x4c] */
    ebp = U32((eax + edi + 0x4Cu), 0);
    /* 2368EF: mov dword ptr [esp + 0x64], ebp */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebp);
    /* 2368F3: mov ebp, dword ptr [eax + edi + 0x50] */
    ebp = U32((eax + edi + 0x50u), 0);
    /* 2368F7: mov dword ptr [esp + 0x68], ebp */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ebp);
    /* 2368FB: mov ebp, dword ptr [eax + edi + 0x54] */
    ebp = U32((eax + edi + 0x54u), 0);
    /* 2368FF: mov dword ptr [esp + 0x6c], ebp */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ebp);
    /* 236903: mov ebp, dword ptr [eax + edi + 0x58] */
    ebp = U32((eax + edi + 0x58u), 0);
    /* 236907: mov eax, dword ptr [eax + edi + 0x5c] */
    eax = U32((eax + edi + 0x5Cu), 0);
    /* 23690B: mov edi, dword ptr [esp + 0x48] */
    edi = P_U32((esp + 0x48u), 0);
    /* 23690F: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 236911: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 236914: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 236918: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 23691B: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 23691F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236922: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 236925: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 236929: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* 23692C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 236930: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 236933: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 236937: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
    /* 23693A: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 23693E: mov dword ptr [edi + 0x1c], edx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 236941: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 236945: mov dword ptr [edi + 0x20], edx */
    U32((edi + 0x20u), 0) = (uint32_t)(edx);
    /* 236948: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 23694C: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* 23694F: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 236953: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* 236956: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 23695A: mov dword ptr [edi + 0x2c], edx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 23695D: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 236961: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* 236964: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 236968: mov dword ptr [edi + 0x34], edx */
    U32((edi + 0x34u), 0) = (uint32_t)(edx);
    /* 23696B: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 23696F: mov dword ptr [edi + 0x38], edx */
    U32((edi + 0x38u), 0) = (uint32_t)(edx);
    /* 236972: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 236976: mov dword ptr [edi + 0x3c], edx */
    U32((edi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 236979: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 23697D: mov dword ptr [edi + 0x40], edx */
    U32((edi + 0x40u), 0) = (uint32_t)(edx);
    /* 236980: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 236984: mov dword ptr [edi + 0x44], edx */
    U32((edi + 0x44u), 0) = (uint32_t)(edx);
    /* 236987: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 23698B: mov dword ptr [edi + 0x48], edx */
    U32((edi + 0x48u), 0) = (uint32_t)(edx);
    /* 23698E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 236992: mov dword ptr [edi + 0x4c], ebp */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebp);
    /* 236995: mov dword ptr [edi + 0x50], edx */
    U32((edi + 0x50u), 0) = (uint32_t)(edx);
    /* 236998: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 23699C: mov dword ptr [edi + 0x54], edx */
    U32((edi + 0x54u), 0) = (uint32_t)(edx);
    /* 23699F: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 2369A3: mov dword ptr [edi + 0x58], edx */
    U32((edi + 0x58u), 0) = (uint32_t)(edx);
    /* 2369A6: mov dword ptr [edi + 0x5c], eax */
    U32((edi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 2369A9: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 2369AD: add eax, 0x60 */
    eax = lf_add(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2369B0: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2369B3: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2369B7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2369B9: mov dword ptr [esp + 0x48], edi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edi);
    /* 2369BD: jl 0x236854 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_236854; }
    /* 2369C3: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_2369C7: ;
    /* 2369C7: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 2369CB: lea edx, [edx + eax*8] */
    edx = (edx + eax * 8);
    /* 2369CE: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 2369D2: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2369D5: mov ebp, dword ptr [ebx + 8] */
    ebp = U32((ebx + 0x8u), 0);
    /* 2369D8: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2369DA: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 2369DE: jle 0x2365a1 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2365A1; }
    /* 2369E4: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
L_2369E8: ;
    /* 2369E8: add esp, 0x74 */
    esp = lf_add(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 2369EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2369EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2369ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2369EE: mov esp, ebx */
    esp = ebx;
    /* 2369F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2369F1: ret  */
    goto Lret;
L_2369F2: ;
    /* 2369F2: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 2369F5: mov ecx, eax */
    ecx = eax;
    /* 2369F7: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2369F9: shr ecx, 0x1e */
    ecx = lf_shr(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2369FC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2369FE: sar ecx, 2 */
    ecx = lf_sar(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 236A01: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 236A05: jmp 0x236825 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_236825; }
L_236A14: ;
    /* 236A14: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236A16: add esp, 0x74 */
    esp = lf_add(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
