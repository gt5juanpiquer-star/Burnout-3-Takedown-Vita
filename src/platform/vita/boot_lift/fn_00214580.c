/* 0x00214580 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002135E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00214580(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5732);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1136), esp;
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
    esp = lf_base + 1136 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_214580: ;
    /* 214580: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 214584: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214586: je 0x214653 */
    if (CC_E(fl)) goto L_214653;
    /* 21458C: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 21458E: cmp dl, 0x24 */
    (void)lf_sub(&fl, LO8(edx), 0x24u, 0xFFu, 0x80u);
    /* 214591: je 0x21459c */
    if (CC_E(fl)) goto L_21459C;
    /* 214593: cmp dl, 0x5e */
    (void)lf_sub(&fl, LO8(edx), 0x5Eu, 0xFFu, 0x80u);
    /* 214596: jne 0x214653 */
    if (CC_NE(fl)) goto L_214653;
L_21459C: ;
    /* 21459C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21459D: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2145A1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2145A3: jne 0x2145ee */
    if (CC_NE(fl)) goto L_2145EE;
    /* 2145A5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2145A7: cmp dl, 0x24 */
    (void)lf_sub(&fl, LO8(edx), 0x24u, 0xFFu, 0x80u);
    /* 2145AA: jne 0x2145c9 */
    if (CC_NE(fl)) goto L_2145C9;
    /* 2145AC: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 2145AF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2145B0: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 2145B3: jb 0x2145fc */
    if (CC_B(fl)) goto L_2145FC;
L_2145B5: ;
    /* 2145B5: cmp byte ptr [ecx + 1], 0x30 */
    (void)lf_sub(&fl, U8((ecx + 0x1u), 0), 0x30u, 0xFFu, 0x80u);
    /* 2145B9: jb 0x2145fc */
    if (CC_B(fl)) goto L_2145FC;
    /* 2145BB: mov dl, byte ptr [ecx + 2] */
    SET_LO8(edx, U8((ecx + 0x2u), 0));
    /* 2145BE: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2145C1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2145C2: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 2145C5: jae 0x2145b5 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_2145B5; }
    /* 2145C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2145C8: ret  */
    goto Lret;
L_2145C9: ;
    /* 2145C9: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 2145CC: cmp dl, 0x80 */
    (void)lf_sub(&fl, LO8(edx), 0x80u, 0xFFu, 0x80u);
    /* 2145CF: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 2145D2: jb 0x2145dd */
    if (CC_B(fl)) goto L_2145DD;
L_2145D4: ;
    /* 2145D4: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 2145D7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2145D8: cmp dl, 0x80 */
    (void)lf_sub(&fl, LO8(edx), 0x80u, 0xFFu, 0x80u);
    /* 2145DB: jae 0x2145d4 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_2145D4; }
L_2145DD: ;
    /* 2145DD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2145DF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2145E0: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2145E3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2145E4: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2145E7: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2145E9: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2145EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2145ED: ret  */
    goto Lret;
L_2145EE: ;
    /* 2145EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2145EF: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2145F3: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2145F6: jge 0x2145fe */
    if (CC_GE(fl)) goto L_2145FE;
    /* 2145F8: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2145FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2145FC: ;
    /* 2145FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2145FD: ret  */
    goto Lret;
L_2145FE: ;
    /* 2145FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214600: cmp dl, 0x24 */
    (void)lf_sub(&fl, LO8(edx), 0x24u, 0xFFu, 0x80u);
    /* 214603: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214604: jne 0x214641 */
    if (CC_NE(fl)) goto L_214641;
    /* 214606: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214607: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 214609: jle 0x21464f */
    if (CC_LE(fl)) goto L_21464F;
    /* 21460B: jmp 0x214610 */
    goto L_214610;
L_214610: ;
    /* 214610: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 214612: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 214615: jb 0x21464f */
    if (CC_B(fl)) goto L_21464F;
    /* 214617: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 21461A: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 21461D: jb 0x21464f */
    if (CC_B(fl)) goto L_21464F;
    /* 21461F: movzx edx, dl */
    edx = LO8(edx);
    /* 214622: mov dl, byte ptr [edx + 0x36fef0] */
    SET_LO8(edx, U8((edx + 0x36FEF0u), 0));
    /* 214628: movzx ebx, bl */
    ebx = LO8(ebx);
    /* 21462B: or dl, byte ptr [ebx + 0x36fdf0] */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | U8((ebx + 0x36FDF0u), 0), 0xFFu, 0x80u));
    /* 214631: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214632: mov byte ptr [eax + edi - 1], dl */
    U8((eax + edi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 214636: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 214639: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21463B: jl 0x214610 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214610; }
    /* 21463D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21463E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21463F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214640: ret  */
    goto Lret;
L_214641: ;
    /* 214641: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 214644: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214645: mov ebx, edi */
    ebx = edi;
    /* 214647: call 0x2135e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002135E0)(eax, ebx, P_U32(esp, 0));
    /* 21464C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_21464F: ;
    /* 21464F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214650: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214651: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214652: ret  */
    goto Lret;
L_214653: ;
    /* 214653: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214656: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
