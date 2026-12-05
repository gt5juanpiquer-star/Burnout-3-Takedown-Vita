/* 0x00203430 — elevado automáticamente de 519 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00200230(void);
extern void fn_00203370(void);
extern void fn_00209E40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00203430(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(5357);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_203430: ;
    /* 203430: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203431: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 203435: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203436: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 20343A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20343B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20343C: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 203440: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
    /* 203446: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 203449: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20344A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 20344D: lea edi, [edx + eax*8] */
    edi = (edx + eax * 8);
    /* 203450: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203452: mov eax, ebx */
    eax = ebx;
    /* 203454: div dword ptr [edi + 0x20] */
    { uint32_t lf_d = U32((edi + 0x20u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 203457: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 20345B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20345C: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 20345F: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 203463: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203464: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203465: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203466: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 20346A: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 20346F: sub ebx, dword ptr [esp + 0x2c] */
    ebx = lf_sub(&fl, ebx, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 203473: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 203477: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 20347A: mov cl, byte ptr [eax + 0x18] */
    SET_LO8(ecx, U8((eax + 0x18u), 0));
    /* 20347D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 203480: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 203483: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 203487: mov ebp, 1 */
    ebp = 0x1u;
    /* 20348C: jne 0x203492 */
    if (CC_NE(fl)) goto L_203492;
    /* 20348E: movzx ebp, byte ptr [eax + 0xd] */
    ebp = U8((eax + 0xDu), 0);
L_203492: ;
    /* 203492: movzx ecx, word ptr [edi + 0x1a] */
    ecx = U16((edi + 0x1Au), 0);
    /* 203496: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 203499: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20349B: mov eax, ebx */
    eax = ebx;
    /* 20349D: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20349F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2034A1: je 0x2034c4 */
    if (CC_E(fl)) goto L_2034C4;
    /* 2034A3: movzx ecx, word ptr [edi + 0x1a] */
    ecx = U16((edi + 0x1Au), 0);
    /* 2034A7: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2034AA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2034AC: lea eax, [ecx + ebx - 1] */
    eax = (ecx + ebx + 0xFFFFFFFFu);
    /* 2034B0: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2034B2: mov edx, eax */
    edx = eax;
    /* 2034B4: movzx eax, word ptr [edi + 0x1a] */
    eax = U16((edi + 0x1Au), 0);
    /* 2034B8: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2034BB: imul edx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2034BE: mov ebx, edx */
    ebx = edx;
    /* 2034C0: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
L_2034C4: ;
    /* 2034C4: movzx ecx, word ptr [edi + 0x1a] */
    ecx = U16((edi + 0x1Au), 0);
    /* 2034C8: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2034CB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2034CD: mov eax, ebx */
    eax = ebx;
    /* 2034CF: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2034D1: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 2034D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2034D6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2034D8: mov ecx, eax */
    ecx = eax;
    /* 2034DA: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2034DE: movzx ebx, word ptr [edi + 0x1a] */
    ebx = U16((edi + 0x1Au), 0);
    /* 2034E2: imul ebx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2034E5: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 2034E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2034EA: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 2034ED: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2034EF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2034F1: mov edi, eax */
    edi = eax;
    /* 2034F3: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2034F6: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2034F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2034F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2034FA: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2034FF: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 203503: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 203506: test eax, 0xfffffffe */
    (void)lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 20350B: je 0x203512 */
    if (CC_E(fl)) goto L_203512;
    /* 20350D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20350E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_203512: ;
    /* 203512: mov ebx, dword ptr [esi + 0x12c] */
    ebx = U32((esi + 0x12Cu), 0);
    /* 203518: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 20351B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20351D: jbe 0x203563 */
    if (CC_BE(fl)) goto L_203563;
    /* 20351F: mov edi, dword ptr [ebx + 0x18] */
    edi = U32((ebx + 0x18u), 0);
    /* 203522: add edi, 0x1a */
    edi = lf_add(&fl, edi, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 203525: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 203529: lea esp, [esp] */
    esp = (esp);
L_203530: ;
    /* 203530: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 203533: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 203537: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20353A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20353C: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20353E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203540: je 0x203555 */
    if (CC_E(fl)) goto L_203555;
    /* 203542: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 203546: lea eax, [ecx + edx - 1] */
    eax = (ecx + edx + 0xFFFFFFFFu);
    /* 20354A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20354C: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20354E: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 203551: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_203555: ;
    /* 203555: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 203559: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20355C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20355D: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 203561: jne 0x203530 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_203530; }
L_203563: ;
    /* 203563: mov edi, dword ptr [ebx + 0x20] */
    edi = U32((ebx + 0x20u), 0);
    /* 203566: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 20356A: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 20356D: imul edi, ebp */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 203570: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 203576: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203578: mov eax, dword ptr [esi + 0x154] */
    eax = U32((esi + 0x154u), 0);
    /* 20357E: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 203581: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 203583: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203584: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203586: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20358B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20358D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20358F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203590: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203592: lea edx, [esi + 0xa0] */
    edx = (esi + 0xA0u);
    /* 203598: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20359A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20359B: call 0x209e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00209E40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2035A0: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2035A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2035A5: je 0x20361f */
    if (CC_E(fl)) goto L_20361F;
    /* 2035A7: mov eax, dword ptr [esi + 0x154] */
    eax = U32((esi + 0x154u), 0);
    /* 2035AD: cmp dword ptr [esi + 0x150], eax */
    (void)lf_sub(&fl, U32((esi + 0x150u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2035B3: je 0x2035ca */
    if (CC_E(fl)) goto L_2035CA;
    /* 2035B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2035B6: mov dword ptr [esi + 0x150], eax */
    U32((esi + 0x150u), 0) = (uint32_t)(eax);
    /* 2035BC: call 0x203370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00203370)(P_U32(esp, 0));
    /* 2035C1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2035C4: mov dword ptr [esi + 0x100], eax */
    U32((esi + 0x100u), 0) = (uint32_t)(eax);
L_2035CA: ;
    /* 2035CA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2035CE: mov edx, dword ptr [esi + 0x150] */
    edx = U32((esi + 0x150u), 0);
    /* 2035D4: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
    /* 2035DA: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
    /* 2035E0: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 2035E3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2035E5: div dword ptr [ecx + 0x20] */
    { uint32_t lf_d = U32((ecx + 0x20u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2035E8: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 2035EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2035F0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2035F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2035F3: mov dword ptr [esi + 0x114], eax */
    U32((esi + 0x114u), 0) = (uint32_t)(eax);
    /* 2035F9: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2035FB: mov dword ptr [esi + 0x10c], eax */
    U32((esi + 0x10Cu), 0) = (uint32_t)(eax);
    /* 203601: mov eax, dword ptr [esi + 0x114] */
    eax = U32((esi + 0x114u), 0);
    /* 203607: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 203609: mov dword ptr [esi + 0x110], eax */
    U32((esi + 0x110u), 0) = (uint32_t)(eax);
    /* 20360F: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203614: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203615: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203616: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203617: mov eax, 1 */
    eax = 0x1u;
    /* 20361C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20361D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20361E: ret  */
    goto Lret;
L_20361F: ;
    /* 20361F: mov edx, dword ptr [esi + 0x1a4] */
    edx = U32((esi + 0x1A4u), 0);
    /* 203625: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203627: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203629: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20362A: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20362F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203630: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203631: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203632: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203634: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203635: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203636: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
