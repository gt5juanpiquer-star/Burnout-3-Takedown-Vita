/* 0x0008F220 — elevado automáticamente de 322 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243E80(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0008F220(uint32_t ebx)
{
    XB_COV(2180);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_8F220: ;
    /* 8F220: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F221: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F222: mov edi, dword ptr [ebx + 0xc4] */
    edi = U32((ebx + 0xC4u), 0);
    /* 8F228: lea esi, [edi + 0xc] */
    esi = (edi + 0xCu);
    /* 8F22B: mov eax, esi */
    eax = esi;
    /* 8F22D: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8F230: ;
    /* 8F230: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F232: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F233: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F235: jne 0x8f230 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F230; }
    /* 8F237: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F239: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F23C: jb 0x8f35d */
    if (CC_B(fl)) goto L_8F35D;
    /* 8F242: mov eax, esi */
    eax = esi;
    /* 8F244: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8F247: ;
    /* 8F247: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F249: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F24A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F24C: jne 0x8f247 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F247; }
    /* 8F24E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F250: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F253: ja 0x8f35d */
    if (CC_A(fl)) goto L_8F35D;
    /* 8F259: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 8F25B: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 8F25D: jl 0x8f267 */
    if (CC_L(fl)) goto L_8F267;
    /* 8F25F: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 8F261: jle 0x8f35d */
    if (CC_LE(fl)) goto L_8F35D;
L_8F267: ;
    /* 8F267: add edi, 0x2c */
    edi = lf_add(&fl, edi, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F26A: mov eax, edi */
    eax = edi;
    /* 8F26C: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 8F26F: nop  */
L_8F270: ;
    /* 8F270: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F272: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F273: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F275: jne 0x8f270 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F270; }
    /* 8F277: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F279: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F27C: ja 0x8f35d */
    if (CC_A(fl)) goto L_8F35D;
    /* 8F282: mov eax, edi */
    eax = edi;
    /* 8F284: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8F287: ;
    /* 8F287: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F289: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F28A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F28C: jne 0x8f287 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F287; }
    /* 8F28E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F290: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F293: jb 0x8f35d */
    if (CC_B(fl)) goto L_8F35D;
    /* 8F299: lea esi, [ebx + 4] */
    esi = (ebx + 0x4u);
    /* 8F29C: mov eax, esi */
    eax = esi;
    /* 8F29E: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8F2A1: ;
    /* 8F2A1: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F2A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F2A4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F2A6: jne 0x8f2a1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F2A1; }
    /* 8F2A8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2AA: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2AD: ja 0x8f35d */
    if (CC_A(fl)) goto L_8F35D;
    /* 8F2B3: mov eax, esi */
    eax = esi;
    /* 8F2B5: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8F2B8: ;
    /* 8F2B8: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F2BA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F2BB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F2BD: jne 0x8f2b8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F2B8; }
    /* 8F2BF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2C1: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2C4: jb 0x8f35d */
    if (CC_B(fl)) goto L_8F35D;
    /* 8F2CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F2CB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F2CC: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F2D1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2D4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2D6: jne 0x8f35d */
    if (CC_NE(fl)) goto L_8F35D;
    /* 8F2DC: mov eax, dword ptr [ebx + 0xc4] */
    eax = U32((ebx + 0xC4u), 0);
    /* 8F2E2: lea edx, [eax + 0x4c] */
    edx = (eax + 0x4Cu);
    /* 8F2E5: mov eax, edx */
    eax = edx;
    /* 8F2E7: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 8F2EA: lea ebx, [ebx] */
    ebx = (ebx);
L_8F2F0: ;
    /* 8F2F0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8F2F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F2F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8F2F5: jne 0x8f2f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F2F0; }
    /* 8F2F7: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2F9: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F2FC: jb 0x8f35d */
    if (CC_B(fl)) goto L_8F35D;
    /* 8F2FE: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 8F300: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F301: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F306: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F309: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F30B: je 0x8f35d */
    if (CC_E(fl)) goto L_8F35D;
    /* 8F30D: mov eax, dword ptr [ebx + 0xc4] */
    eax = U32((ebx + 0xC4u), 0);
    /* 8F313: add eax, 0x4c */
    eax = lf_add(&fl, eax, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F316: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 8F318: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F319: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F31E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F321: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F323: je 0x8f35d */
    if (CC_E(fl)) goto L_8F35D;
    /* 8F325: mov ecx, dword ptr [ebx + 0xc4] */
    ecx = U32((ebx + 0xC4u), 0);
    /* 8F32B: lea esi, [ecx + 0x4c] */
    esi = (ecx + 0x4Cu);
    /* 8F32E: mov eax, esi */
    eax = esi;
    /* 8F330: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_8F333: ;
    /* 8F333: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8F335: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F336: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8F338: jne 0x8f333 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F333; }
    /* 8F33A: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8F33C: cmp byte ptr [ecx + eax + 0x4b], 0x2e */
    (void)lf_sub(&fl, U8((ecx + eax + 0x4Bu), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 8F341: je 0x8f35d */
    if (CC_E(fl)) goto L_8F35D;
    /* 8F343: mov eax, esi */
    eax = esi;
    /* 8F345: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_8F348: ;
    /* 8F348: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8F34A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F34B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8F34D: jne 0x8f348 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F348; }
    /* 8F34F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8F351: cmp byte ptr [ecx + eax + 0x4b], 0x40 */
    (void)lf_sub(&fl, U8((ecx + eax + 0x4Bu), 0), 0x40u, 0xFFu, 0x80u);
    /* 8F356: je 0x8f35d */
    if (CC_E(fl)) goto L_8F35D;
    /* 8F358: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F359: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8F35B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F35C: ret  */
    goto Lret;
L_8F35D: ;
    /* 8F35D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F35E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F360: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F361: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
