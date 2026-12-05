/* 0x003072DA — elevado automáticamente de 810 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00306DBB(void);
extern void fn_0030C206(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003072DA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7539);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_3072DA: ;
    /* 3072DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072DB: mov ebp, esp */
    ebp = esp;
    /* 3072DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072DF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3072E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072E4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3072E7: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 3072EA: movzx eax, word ptr [ebp + 0x24] */
    eax = U16((ebp + 0x24u), 0);
    /* 3072EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072EF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3072F1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3072F2: mov ebx, eax */
    ebx = eax;
    /* 3072F4: mov ecx, eax */
    ecx = eax;
    /* 3072F6: and ebx, edi */
    ebx = lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3072F8: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3072FB: cmp word ptr [ebp + 0x18], 2 */
    (void)lf_sub(&fl, U16((ebp + 0x18u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 307300: mov dword ptr [esi + 0x334], ebx */
    U32((esi + 0x334u), 0) = (uint32_t)(ebx);
    /* 307306: mov dword ptr [esi + 0x6c], ecx */
    U32((esi + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 307309: ja 0x3075f3 */
    if (CC_A(fl)) goto L_3075F3;
    /* 30730F: mov ecx, eax */
    ecx = eax;
    /* 307311: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307313: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307315: mov dword ptr [esi + 0x64], ecx */
    U32((esi + 0x64u), 0) = (uint32_t)(ecx);
    /* 307318: je 0x307324 */
    if (CC_E(fl)) goto L_307324;
    /* 30731A: test byte ptr [ebp + 0x24], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x24u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 30731E: je 0x307324 */
    if (CC_E(fl)) goto L_307324;
    /* 307320: mov ecx, edi */
    ecx = edi;
    /* 307322: jmp 0x307326 */
    goto L_307326;
L_307324: ;
    /* 307324: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_307326: ;
    /* 307326: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307328: mov dword ptr [esi + 0x68], ecx */
    U32((esi + 0x68u), 0) = (uint32_t)(ecx);
    /* 30732B: je 0x30735d */
    if (CC_E(fl)) goto L_30735D;
    /* 30732D: movzx edi, word ptr [ebp + 0x18] */
    edi = U16((ebp + 0x18u), 0);
    /* 307331: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307334: mov ecx, eax */
    ecx = eax;
    /* 307336: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 307339: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30733A: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30733C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30733F: mov dword ptr [esi + 0x80], ecx */
    U32((esi + 0x80u), 0) = (uint32_t)(ecx);
    /* 307345: cmp eax, 0xfa0 */
    (void)lf_sub(&fl, eax, 0xFA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30734A: jl 0x307359 */
    if (CC_L(fl)) goto L_307359;
    /* 30734C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
L_30734E: ;
    /* 30734E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30734F: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307351: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 307357: jmp 0x307363 */
    goto L_307363;
L_307359: ;
    /* 307359: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 30735B: jmp 0x30734e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30734E; }
L_30735D: ;
    /* 30735D: mov dword ptr [esi + 0x80], edi */
    U32((esi + 0x80u), 0) = (uint32_t)(edi);
L_307363: ;
    /* 307363: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 307366: mov eax, edi */
    eax = edi;
    /* 307368: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 307369: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 30736E: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 307370: cmp dword ptr [esi + 0x80], eax */
    (void)lf_sub(&fl, U32((esi + 0x80u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307376: jle 0x30737e */
    if (CC_LE(fl)) goto L_30737E;
    /* 307378: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
L_30737E: ;
    /* 30737E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307380: jne 0x30738e */
    if (CC_NE(fl)) goto L_30738E;
    /* 307382: mov dword ptr [esi + 0x340], 0x3d23d70a */
    U32((esi + 0x340u), 0) = (uint32_t)(0x3D23D70Au);
    /* 30738C: jmp 0x307398 */
    goto L_307398;
L_30738E: ;
    /* 30738E: mov dword ptr [esi + 0x340], 0x3ca3d70a */
    U32((esi + 0x340u), 0) = (uint32_t)(0x3CA3D70Au);
L_307398: ;
    /* 307398: cmp word ptr [ebp + 0x28], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 30739D: jne 0x3075f3 */
    if (CC_NE(fl)) goto L_3075F3;
    /* 3073A3: mov cx, word ptr [ebp + 0x18] */
    SET_LO16(ecx, U16((ebp + 0x18u), 0));
    /* 3073A7: fild dword ptr [ebp + 0x1c] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x1Cu), 0));
    /* 3073AA: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3073AD: movzx edx, cx */
    edx = LO16(ecx);
    /* 3073B0: fmul dword ptr [0x3b1a70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 3073B6: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3073B9: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 3073BD: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 3073C0: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 3073C3: mov word ptr [esi + 0x58], cx */
    U16((esi + 0x58u), 0) = (uint16_t)(LO16(ecx));
    /* 3073C7: fidiv dword ptr [ebp + 0x18] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)U32((ebp + 0x18u), 0)));
    /* 3073CA: mov dword ptr [esi + 0x5c], 2 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x2u);
    /* 3073D1: mov dword ptr [esi + 0x60], edi */
    U32((esi + 0x60u), 0) = (uint32_t)(edi);
    /* 3073D4: fst dword ptr [esi + 0x34] */
    U32((esi + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3073D7: fst dword ptr [esi + 0x38] */
    U32((esi + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3073DA: jbe 0x3073e7 */
    if (CC_BE(fl)) goto L_3073E7;
    /* 3073DC: fmul dword ptr [0x3b1ab0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AB0u, 0))));
    /* 3073E2: fstp dword ptr [esi + 0x38] */
    U32((esi + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3073E5: jmp 0x3073e9 */
    goto L_3073E9;
L_3073E7: ;
    /* 3073E7: fstp st(0) */
L_3073E9: ;
    /* 3073E9: mov eax, edi */
    eax = edi;
    /* 3073EB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3073EC: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3073EE: mov ebx, eax */
    ebx = eax;
    /* 3073F0: lea ecx, [edi + edi] */
    ecx = (edi + edi);
    /* 3073F3: mov eax, ecx */
    eax = ecx;
    /* 3073F5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3073F6: mov dword ptr [esi + 0x318], ecx */
    U32((esi + 0x318u), 0) = (uint32_t)(ecx);
    /* 3073FC: mov dword ptr [esi + 0x98], ecx */
    U32((esi + 0x98u), 0) = (uint32_t)(ecx);
    /* 307402: mov dword ptr [esi + 0x398], ecx */
    U32((esi + 0x398u), 0) = (uint32_t)(ecx);
    /* 307408: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 30740E: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 307410: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307412: and dword ptr [esi + 0x38c], 0 */
    U32((esi + 0x38Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x38Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307419: mov dword ptr [esi + 0x320], ebx */
    U32((esi + 0x320u), 0) = (uint32_t)(ebx);
    /* 30741F: mov dword ptr [esi + 0xa0], ebx */
    U32((esi + 0xA0u), 0) = (uint32_t)(ebx);
    /* 307425: mov dword ptr [esi + 0x31c], edi */
    U32((esi + 0x31Cu), 0) = (uint32_t)(edi);
    /* 30742B: mov dword ptr [esi + 0x9c], edi */
    U32((esi + 0x9Cu), 0) = (uint32_t)(edi);
    /* 307431: mov dword ptr [esi + 0x394], edi */
    U32((esi + 0x394u), 0) = (uint32_t)(edi);
    /* 307437: mov dword ptr [esi + 0x390], edi */
    U32((esi + 0x390u), 0) = (uint32_t)(edi);
    /* 30743D: mov dword ptr [esi + 0x84], eax */
    U32((esi + 0x84u), 0) = (uint32_t)(eax);
    /* 307443: mov eax, edi */
    eax = edi;
    /* 307445: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 307446: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 307448: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 30744E: mov eax, ebx */
    eax = ebx;
    /* 307450: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 307451: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 307453: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307455: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307456: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
    /* 30745C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30745E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307460: jbe 0x307471 */
    if (CC_BE(fl)) goto L_307471;
L_307462: ;
    /* 307462: mov edx, dword ptr [esi + 0x80] */
    edx = U32((esi + 0x80u), 0);
    /* 307468: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307469: mov ecx, eax */
    ecx = eax;
    /* 30746B: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30746D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30746F: ja 0x307462 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_307462; }
L_307471: ;
    /* 307471: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307472: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307474: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307476: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
    /* 30747C: jbe 0x307488 */
    if (CC_BE(fl)) goto L_307488;
L_30747E: ;
    /* 30747E: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 307481: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307482: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307484: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307486: ja 0x30747e */
    if (CC_A(fl)) { XB_PUNTO(); goto L_30747E; }
L_307488: ;
    /* 307488: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30748B: mov dword ptr [esi + 0x314], ecx */
    U32((esi + 0x314u), 0) = (uint32_t)(ecx);
    /* 307491: jne 0x30749f */
    if (CC_NE(fl)) goto L_30749F;
    /* 307493: mov dword ptr [esi + 0x32c], 3 */
    U32((esi + 0x32Cu), 0) = (uint32_t)(0x3u);
    /* 30749D: jmp 0x3074a6 */
    goto L_3074A6;
L_30749F: ;
    /* 30749F: and dword ptr [esi + 0x32c], 0 */
    U32((esi + 0x32Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x32Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3074A6: ;
    /* 3074A6: lea eax, [edi + edi*8] */
    eax = (edi + edi * 8);
    /* 3074A9: fld dword ptr [esi + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x38u), 0)));
    /* 3074AC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3074AD: fcomp dword ptr [0x36c688] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C688u, 0))));
    /* 3074B3: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 3074B5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3074B6: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3074B8: mov dword ptr [esi + 0x33c], 3 */
    U32((esi + 0x33Cu), 0) = (uint32_t)(0x3u);
    /* 3074C2: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3074C4: mov eax, dword ptr [esi + 0x32c] */
    eax = U32((esi + 0x32Cu), 0);
    /* 3074CA: mov dword ptr [esi + 0x324], eax */
    U32((esi + 0x324u), 0) = (uint32_t)(eax);
    /* 3074D0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 3074D2: mov dword ptr [esi + 0x330], edi */
    U32((esi + 0x330u), 0) = (uint32_t)(edi);
    /* 3074D8: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 3074DB: mov dword ptr [esi + 0x328], edi */
    U32((esi + 0x328u), 0) = (uint32_t)(edi);
    /* 3074E1: jp 0x3074f4 */
    if (CC_P(fl)) goto L_3074F4;
    /* 3074E3: cmp dword ptr [ebp + 0x14], 0x7d00 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x7D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 3074EA: jl 0x307517 */
    if (CC_L(fl)) goto L_307517;
    /* 3074EC: mov dword ptr [esi + 0x33c], ebx */
    U32((esi + 0x33Cu), 0) = (uint32_t)(ebx);
    /* 3074F2: jmp 0x307517 */
    goto L_307517;
L_3074F4: ;
    /* 3074F4: fld dword ptr [esi + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x38u), 0)));
    /* 3074F7: fcomp dword ptr [0x36c684] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C684u, 0))));
    /* 3074FD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 3074FF: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 307502: jp 0x307517 */
    if (CC_P(fl)) goto L_307517;
    /* 307504: cmp dword ptr [ebp + 0x14], 0x7d00 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x7D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 30750B: jl 0x307517 */
    if (CC_L(fl)) goto L_307517;
    /* 30750D: mov dword ptr [esi + 0x33c], 2 */
    U32((esi + 0x33Cu), 0) = (uint32_t)(0x2u);
L_307517: ;
    /* 307517: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307518: call 0x306dbb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00306DBB)(P_U32(esp, 0));
    esp += 4;
    /* 30751D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30751F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307521: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 307524: jl 0x3075fa */
    if (CC_L(fl)) goto L_3075FA;
    /* 30752A: fild dword ptr [esi + 0x31c] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x31Cu), 0));
    /* 307530: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 307533: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307536: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 307539: fmul dword ptr [esi + 0x34] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x34u), 0))));
    /* 30753C: fmul dword ptr [0x3b1ae8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 307542: fstp dword ptr [ebp + 0x24] */
    U32((ebp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307545: fld dword ptr [ebp + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x24u), 0)));
    /* 307548: fistp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30754B: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 30754E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307550: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307552: jbe 0x30755d */
    if (CC_BE(fl)) goto L_30755D;
L_307554: ;
    /* 307554: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307555: mov edx, eax */
    edx = eax;
    /* 307557: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307559: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30755B: ja 0x307554 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_307554; }
L_30755D: ;
    /* 30755D: lea eax, [ecx + 2] */
    eax = (ecx + 0x2u);
    /* 307560: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 307563: add eax, 0xb */
    eax = lf_add(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 307566: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 307569: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 30756B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30756C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 30756D: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30756F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307570: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 307573: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 307576: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 307579: call 0x30c206 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030C206)(P_U32(esp, 0));
    esp += 4;
    /* 30757E: cmp dword ptr [esi + 0x334], ebx */
    (void)lf_sub(&fl, U32((esi + 0x334u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307584: jne 0x30759a */
    if (CC_NE(fl)) goto L_30759A;
    /* 307586: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 307589: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30758B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30758D: and eax, 0x30b105 */
    eax = lf_logic(&fl, eax & 0x30B105u, 0xFFFFFFFFu, 0x80000000u);
    /* 307592: mov dword ptr [esi + 0x3ec], eax */
    U32((esi + 0x3ECu), 0) = (uint32_t)(eax);
    /* 307598: jmp 0x3075a4 */
    goto L_3075A4;
L_30759A: ;
    /* 30759A: mov dword ptr [esi + 0x3ec], 0x1d7034 */
    U32((esi + 0x3ECu), 0) = (uint32_t)(0x1D7034u);
L_3075A4: ;
    /* 3075A4: mov dword ptr [esi + 0x3e8], edi */
    U32((esi + 0x3E8u), 0) = (uint32_t)(edi);
    /* 3075AA: mov dword ptr [esi + 0x3f8], 0x3071f6 */
    U32((esi + 0x3F8u), 0) = (uint32_t)(0x3071F6u);
    /* 3075B4: mov dword ptr [esi + 0x3fc], 0x30bbb7 */
    U32((esi + 0x3FCu), 0) = (uint32_t)(0x30BBB7u);
    /* 3075BE: cmp dword ptr [0x759580], edi */
    (void)lf_sub(&fl, U32(0x00759580u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3075C4: mov eax, 0x30b6db */
    eax = 0x30B6DBu;
    /* 3075C9: jne 0x3075d0 */
    if (CC_NE(fl)) goto L_3075D0;
    /* 3075CB: mov eax, 0x30b9bb */
    eax = 0x30B9BBu;
L_3075D0: ;
    /* 3075D0: cmp word ptr [esi + 0x58], 2 */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 3075D5: mov dword ptr [esi + 0x400], eax */
    U32((esi + 0x400u), 0) = (uint32_t)(eax);
    /* 3075DB: mov dword ptr [esi + 0x3f8], 0x309bea */
    U32((esi + 0x3F8u), 0) = (uint32_t)(0x309BEAu);
    /* 3075E5: jne 0x3075fa */
    if (CC_NE(fl)) goto L_3075FA;
    /* 3075E7: mov dword ptr [esi + 0x3f8], 0x30926f */
    U32((esi + 0x3F8u), 0) = (uint32_t)(0x30926Fu);
    /* 3075F1: jmp 0x3075fa */
    goto L_3075FA;
L_3075F3: ;
    /* 3075F3: mov dword ptr [ebp + 0x18], 0x80040000 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x80040000u);
L_3075FA: ;
    /* 3075FA: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 3075FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3075FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3075FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 307600: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 307601: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
