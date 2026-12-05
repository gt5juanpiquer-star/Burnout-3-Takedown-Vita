/* 0x00018620 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000186D0(void);
extern void fn_00018700(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00018620(uint32_t eax, uint32_t ecx)
{
    XB_COV(1186);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_18620: ;
    /* 18620: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18621: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18622: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18623: mov edi, eax */
    edi = eax;
    /* 18625: imul eax, eax, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1862B: mov esi, ecx */
    esi = ecx;
    /* 1862D: lea ebx, [eax + esi + 0x1c] */
    ebx = (eax + esi + 0x1Cu);
    /* 18631: cmp dword ptr [ebx], 0x10 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18634: jne 0x18652 */
    if (CC_NE(fl)) goto L_18652;
    /* 18636: mov eax, edi */
    eax = edi;
    /* 18638: call 0x186d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000186D0)(eax, ecx);
    /* 1863D: cmp eax, dword ptr [ebx + 0xe810] */
    (void)lf_sub(&fl, eax, U32((ebx + 0xE810u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18643: jne 0x18652 */
    if (CC_NE(fl)) goto L_18652;
    /* 18645: mov eax, edi */
    eax = edi;
    /* 18647: mov ecx, esi */
    ecx = esi;
    /* 18649: call 0x18700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018700)(eax, ecx);
    /* 1864E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18650: jne 0x1865b */
    if (CC_NE(fl)) goto L_1865B;
L_18652: ;
    /* 18652: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18653: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18654: mov eax, 2 */
    eax = 0x2u;
    /* 18659: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1865A: ret  */
    goto Lret;
L_1865B: ;
    /* 1865B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1865D: cmp ecx, dword ptr [ebx + 0xe810] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xE810u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18663: je 0x1866e */
    if (CC_E(fl)) goto L_1866E;
    /* 18665: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18666: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18667: mov eax, 1 */
    eax = 0x1u;
    /* 1866C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1866D: ret  */
    goto Lret;
L_1866E: ;
    /* 1866E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1866F: mov ebp, 0xfffffff0 */
    ebp = 0xFFFFFFF0u;
    /* 18674: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 18677: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 1867A: lea ecx, [ebx + 0xe374] */
    ecx = (ebx + 0xE374u);
    /* 18680: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
L_18682: ;
    /* 18682: mov bl, byte ptr [ecx + 0x49b] */
    SET_LO8(ebx, U8((ecx + 0x49Bu), 0));
    /* 18688: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1868A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1868C: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 1868F: movzx esi, bl */
    esi = LO8(ebx);
    /* 18692: movsx ebx, dl */
    ebx = SX8(LO8(edx));
    /* 18695: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18697: jne 0x186bc */
    if (CC_NE(fl)) goto L_186BC;
    /* 18699: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1869B: jne 0x186a3 */
    if (CC_NE(fl)) goto L_186A3;
    /* 1869D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1869F: cmp dword ptr [edi], edx */
    (void)lf_sub(&fl, U32((edi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 186A1: jne 0x186bc */
    if (CC_NE(fl)) goto L_186BC;
L_186A3: ;
    /* 186A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 186A4: lea edx, [eax + ebp] */
    edx = (eax + ebp);
    /* 186A7: add ecx, 0x49c */
    ecx = lf_add(&fl, ecx, 0x49Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 186AD: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 186B0: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 186B3: jb 0x18682 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_18682; }
    /* 186B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 186B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 186B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 186B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 186BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 186BB: ret  */
    goto Lret;
L_186BC: ;
    /* 186BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 186BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 186BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 186BF: mov eax, 1 */
    eax = 0x1u;
    /* 186C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 186C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
