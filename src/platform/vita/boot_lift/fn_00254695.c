/* 0x00254695 — elevado automáticamente de 817 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00252B24(void);
extern void fn_00252B8C(void);
extern void fn_00252FAC(void);
extern void fn_00253667(void);
extern void fn_0025610C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00254695(void)
{
    XB_COV(6870);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1040), esp;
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
    esp = lf_base + 1040 - 4;
    P_U32(esp, 0) = 0;
L_254695: ;
    /* 254695: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254696: lea ebp, [esp - 0x68] */
    ebp = (esp + 0xFFFFFF98u);
    /* 25469A: sub esp, 0x318 */
    esp = lf_sub(&fl, esp, 0x318u, 0xFFFFFFFFu, 0x80000000u);
    /* 2546A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2546A1: mov ebx, dword ptr [ebp + 0x70] */
    ebx = U32((ebp + 0x70u), 0);
    /* 2546A4: mov ecx, dword ptr [ebx + 0xec8] */
    ecx = U32((ebx + 0xEC8u), 0);
    /* 2546AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2546AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2546AC: lea edi, [ebx + 0xed4] */
    edi = (ebx + 0xED4u);
    /* 2546B2: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* 2546B5: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 2546B8: movzx eax, word ptr [ebp + 0x7c] */
    eax = U16((ebp + 0x7Cu), 0);
    /* 2546BC: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2546BF: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2546C1: cmp ecx, 0x1c0 */
    (void)lf_sub(&fl, ecx, 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2546C7: jae 0x2546d1 */
    if (CC_AE(fl)) goto L_2546D1;
    /* 2546C9: test al, 0x3f */
    (void)lf_logic(&fl, LO8(eax) & 0x3Fu, 0xFFu, 0x80u);
    /* 2546CB: jne 0x2549b9 */
    if (CC_NE(fl)) goto L_2549B9;
L_2546D1: ;
    /* 2546D1: mov ax, word ptr [ebx + 0x10c] */
    SET_LO16(eax, U16((ebx + 0x10Cu), 0));
    /* 2546D8: cmp ax, 0x10 */
    (void)lf_sub(&fl, LO16(eax), 0x10u, 0xFFFFu, 0x8000u);
    /* 2546DC: ja 0x2549b9 */
    if (CC_A(fl)) goto L_2549B9;
    /* 2546E2: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 2546E6: jbe 0x2549b9 */
    if (CC_BE(fl)) goto L_2549B9;
    /* 2546EC: movzx eax, ax */
    eax = LO16(eax);
    /* 2546EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2546F0: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 2546F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2546F4: lea eax, [ebx + 0x158] */
    eax = (ebx + 0x158u);
    /* 2546FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2546FB: call 0x253667 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00253667)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 254700: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254702: mov ax, word ptr [ebx + 0x10c] */
    SET_LO16(eax, U16((ebx + 0x10Cu), 0));
    /* 254709: fld dword ptr [0x36c650] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C650u, 0)));
    /* 25470F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 254712: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254713: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254714: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 254717: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25471A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25471B: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 25471E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25471F: call 0x252b24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00252B24)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 254724: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254726: mov ax, word ptr [ebx + 0x29c] */
    SET_LO16(eax, U16((ebx + 0x29Cu), 0));
    /* 25472D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 254730: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 254733: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 254736: je 0x25473f */
    if (CC_E(fl)) goto L_25473F;
    /* 254738: mov dword ptr [ebp + 0x58], 3 */
    U32((ebp + 0x58u), 0) = (uint32_t)(0x3u);
L_25473F: ;
    /* 25473F: and dword ptr [ebp + 0x60], 0 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 254743: cmp dword ptr [ebx + 0xec8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xEC8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 25474A: jne 0x254791 */
    if (CC_NE(fl)) goto L_254791;
    /* 25474C: movzx ecx, word ptr [ebx + 0x10c] */
    ecx = U16((ebx + 0x10Cu), 0);
    /* 254753: fld dword ptr [0x376f6c] */
    fp[0] = x87_ld(xb_u2f(U32(0x00376F6Cu, 0)));
    /* 254759: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25475C: mov edx, ecx */
    edx = ecx;
    /* 25475E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 254761: lea eax, [ebx + 0x21c] */
    eax = (ebx + 0x21Cu);
    /* 254767: mov esi, eax */
    esi = eax;
    /* 254769: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 25476B: mov ecx, edx */
    ecx = edx;
    /* 25476D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 254770: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 254772: movzx ecx, word ptr [ebx + 0x10c] */
    ecx = U16((ebx + 0x10Cu), 0);
    /* 254779: mov edi, dword ptr [ebp + 0x5c] */
    edi = U32((ebp + 0x5Cu), 0);
    /* 25477C: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25477F: mov esi, eax */
    esi = eax;
    /* 254781: mov eax, ecx */
    eax = ecx;
    /* 254783: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 254786: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 254788: mov ecx, eax */
    ecx = eax;
    /* 25478A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25478D: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 25478F: jmp 0x254797 */
    goto L_254797;
L_254791: ;
    /* 254791: fld dword ptr [ebx + 0xecc] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0xECCu), 0)));
L_254797: ;
    /* 254797: cmp dword ptr [ebx + 0xec8], 7 */
    (void)lf_sub(&fl, U32((ebx + 0xEC8u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 25479E: fst dword ptr [ebp + 0x70] */
    U32((ebp + 0x70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2547A1: jae 0x25499f */
    if (CC_AE(fl)) goto L_25499F;
    /* 2547A7: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 2547AA: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 2547AD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2547AF: mov dword ptr [ebp + 0x64], ecx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ecx);
    /* 2547B2: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 2547B5: jmp 0x2547ba */
    goto L_2547BA;
L_2547B7: ;
    /* 2547B7: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
L_2547BA: ;
    /* 2547BA: movzx ecx, word ptr [ebp + 0x7c] */
    ecx = U16((ebp + 0x7Cu), 0);
    /* 2547BE: cmp dword ptr [ebp + 0x60], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2547C1: jge 0x25499f */
    if (CC_GE(fl)) goto L_25499F;
    /* 2547C7: mov edx, dword ptr [ebp + 0x64] */
    edx = U32((ebp + 0x64u), 0);
    /* 2547CA: fstp st(0) */
    /* 2547CC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2547CE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_2547D0: ;
    /* 2547D0: movsx edx, word ptr [eax] */
    edx = SX16(U16((eax), 0));
    /* 2547D3: mov dword ptr [ebp + 0x50], edx */
    U32((ebp + 0x50u), 0) = (uint32_t)(edx);
    /* 2547D6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2547D7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2547D8: fild dword ptr [ebp + 0x50] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x50u), 0));
    /* 2547DB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2547DC: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2547DF: fstp dword ptr [ebp + ecx*4 - 0x274] */
    U32((ebp + ecx * 4 + 0xFFFFFD8Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2547E6: jl 0x2547d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2547D0; }
    /* 2547E8: cmp dword ptr [ebx + 0xec8], 4 */
    (void)lf_sub(&fl, U32((ebx + 0xEC8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2547EF: jae 0x2548a8 */
    if (CC_AE(fl)) goto L_2548A8;
    /* 2547F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2547F7: mov ax, word ptr [ebx + 0x10c] */
    SET_LO16(eax, U16((ebx + 0x10Cu), 0));
    /* 2547FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2547FF: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 254801: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 254802: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254803: lea eax, [ebx + 0xed4] */
    eax = (ebx + 0xED4u);
    /* 254809: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25480A: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 25480D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25480E: lea eax, [ebp - 0x270] */
    eax = (ebp + 0xFFFFFD90u);
    /* 254814: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254815: lea eax, [ebp - 0x130] */
    eax = (ebp + 0xFFFFFED0u);
    /* 25481B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25481C: call 0x252fac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00252FAC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 254821: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254823: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 254826: cmp dword ptr [ebx + 0xec8], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xEC8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25482C: jne 0x254872 */
    if (CC_NE(fl)) goto L_254872;
    /* 25482E: mov eax, dword ptr [ebx + 0x1e0] */
    eax = U32((ebx + 0x1E0u), 0);
    /* 254834: fld dword ptr [0x376f68] */
    fp[0] = x87_ld(xb_u2f(U32(0x00376F68u, 0)));
    /* 25483A: mov edx, dword ptr [ebx + 0x1dc] */
    edx = U32((ebx + 0x1DCu), 0);
    /* 254840: fld dword ptr [edx + eax*4 - 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + eax * 4 + 0xFFFFFFFCu), 0)));
L_254844: ;
    /* 254844: fld st(1) */
    fp[2] = fp[0];
    /* 254846: lea eax, [ebp + ecx*4 - 0x130] */
    eax = (ebp + ecx * 4 + 0xFFFFFED0u);
    /* 25484D: fsubr qword ptr [0x36c488] */
    fp[2] = x87_sub(lf_ldd(0x0036C488u), fp[2]);
    /* 254853: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254854: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 254856: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 254858: fld st(2) */
    fp[3] = fp[0];
    /* 25485A: fmul dword ptr [eax] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax), 0))));
    /* 25485C: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 25485E: fstp st(1) */
    fp[1] = fp[2];
    /* 254860: fst dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 254862: fld st(1) */
    fp[2] = fp[0];
    /* 254864: fadd dword ptr [0x376f64] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x00376F64u, 0))));
    /* 25486A: fstp st(2) */
    fp[0] = fp[2];
    /* 25486C: jl 0x254844 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254844; }
    /* 25486E: fstp st(0) */
    /* 254870: fstp st(0) */
L_254872: ;
    /* 254872: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254874: mov ax, word ptr [ebx + 0x10c] */
    SET_LO16(eax, U16((ebx + 0x10Cu), 0));
    /* 25487B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 25487D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 25487F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254880: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254881: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254884: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 254887: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254888: lea eax, [ebp - 0x130] */
    eax = (ebp + 0xFFFFFED0u);
    /* 25488E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25488F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254890: call 0x252b8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00252B8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254895: mov ecx, esi */
    ecx = esi;
    /* 254897: lea esi, [ebp - 0x130] */
    esi = (ebp + 0xFFFFFED0u);
    /* 25489D: lea edi, [ebp - 0x270] */
    edi = (ebp + 0xFFFFFD90u);
    /* 2548A3: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2548A6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_2548A8: ;
    /* 2548A8: fld dword ptr [ebx + 0xebc] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0xEBCu), 0)));
    /* 2548AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548AF: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2548B2: push dword ptr [ebx + 0x284] */
    { uint32_t lf_v = U32((ebx + 0x284u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548B8: lea eax, [ebx + 0x298] */
    eax = (ebx + 0x298u);
    /* 2548BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548BF: push dword ptr [ebx + 0xf78] */
    { uint32_t lf_v = U32((ebx + 0xF78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2548C7: push dword ptr [ebx + 0xf74] */
    { uint32_t lf_v = U32((ebx + 0xF74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548CD: mov al, byte ptr [ebx + 0xec0] */
    SET_LO8(eax, U8((ebx + 0xEC0u), 0));
    /* 2548D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548D4: push dword ptr [ebx + 0xec4] */
    { uint32_t lf_v = U32((ebx + 0xEC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2548DC: mov ax, word ptr [ebx + 0x288] */
    SET_LO16(eax, U16((ebx + 0x288u), 0));
    /* 2548E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2548E6: mov ax, word ptr [ebx + 0x1a4] */
    SET_LO16(eax, U16((ebx + 0x1A4u), 0));
    /* 2548ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548EE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2548F0: mov ax, word ptr [ebx + 0x1a8] */
    SET_LO16(eax, U16((ebx + 0x1A8u), 0));
    /* 2548F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2548F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2548FA: mov ax, word ptr [ebx + 0x1a4] */
    SET_LO16(eax, U16((ebx + 0x1A4u), 0));
    /* 254901: add ax, 8 */
    SET_LO16(eax, lf_add(&fl, LO16(eax), 0x8u, 0xFFFFu, 0x8000u));
    /* 254905: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254906: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254908: mov ax, word ptr [ebx + 0x10c] */
    SET_LO16(eax, U16((ebx + 0x10Cu), 0));
    /* 25490F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254910: push dword ptr [ebp + 0x58] */
    { uint32_t lf_v = U32((ebp + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254913: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254915: mov ax, word ptr [ebx + 0x1ae] */
    SET_LO16(eax, U16((ebx + 0x1AEu), 0));
    /* 25491C: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 25491E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25491F: lea eax, [ebx + 0x2a0] */
    eax = (ebx + 0x2A0u);
    /* 254925: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254926: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 254929: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25492A: lea eax, [ebp - 0x130] */
    eax = (ebp + 0xFFFFFED0u);
    /* 254930: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254931: lea eax, [ebp - 0x270] */
    eax = (ebp + 0xFFFFFD90u);
    /* 254937: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254938: call 0x25610c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0025610C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    /* 25493D: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254940: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254942: jne 0x2549be */
    if (CC_NE(fl)) goto L_2549BE;
    /* 254944: mov esi, dword ptr [ebp + 0x64] */
    esi = U32((ebp + 0x64u), 0);
    /* 254947: fld dword ptr [ebp + 0x70] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x70u), 0)));
    /* 25494A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_25494C: ;
    /* 25494C: fld qword ptr [0x36c488] */
    fp[1] = lf_ldd(0x0036C488u);
    /* 254952: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 254954: fmul dword ptr [ebp + edi*4 - 0x130] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + edi * 4 + 0xFFFFFED0u), 0))));
    /* 25495B: fld st(1) */
    fp[2] = fp[0];
    /* 25495D: fmul dword ptr [ebp + edi*4 - 0x270] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + edi * 4 + 0xFFFFFD90u), 0))));
    /* 254964: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 254966: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 25496C: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 254971: fadd dword ptr [0x376f6c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00376F6Cu, 0))));
    /* 254977: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 25497A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25497B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25497C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25497D: cmp edi, 0x40 */
    (void)lf_sub(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 254980: jl 0x25494c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25494C; }
    /* 254982: inc dword ptr [ebx + 0xec8] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xEC8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xEC8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 254988: fst dword ptr [ebp + 0x70] */
    U32((ebp + 0x70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25498B: add dword ptr [ebp + 0x60], 0x40 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 25498F: cmp dword ptr [ebx + 0xec8], 7 */
    (void)lf_sub(&fl, U32((ebx + 0xEC8u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 254996: mov dword ptr [ebp + 0x64], esi */
    U32((ebp + 0x64u), 0) = (uint32_t)(esi);
    /* 254999: jb 0x2547b7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2547B7; }
L_25499F: ;
    /* 25499F: cmp dword ptr [ebx + 0xec8], 7 */
    (void)lf_sub(&fl, U32((ebx + 0xEC8u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2549A6: fstp dword ptr [ebx + 0xecc] */
    U32((ebx + 0xECCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2549AC: jne 0x2549b5 */
    if (CC_NE(fl)) goto L_2549B5;
    /* 2549AE: and dword ptr [ebx + 0xed0], 0 */
    U32((ebx + 0xED0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xED0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2549B5: ;
    /* 2549B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2549B7: jmp 0x2549be */
    goto L_2549BE;
L_2549B9: ;
    /* 2549B9: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_2549BE: ;
    /* 2549BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2549BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2549C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2549C1: add ebp, 0x68 */
    ebp = lf_add(&fl, ebp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 2549C4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2549C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
