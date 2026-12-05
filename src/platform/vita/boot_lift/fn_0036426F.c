/* 0x0036426F — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365301(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0036426F(uint32_t ecx, uint32_t edx)
{
    XB_COV(8698);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_36426F: ;
    /* 36426F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364270: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364271: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364272: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364274: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 364276: cmp word ptr [0x41ab98], bx */
    (void)lf_sub(&fl, U16(0x0041AB98u, 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 36427D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36427E: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 364282: mov edi, ecx */
    edi = ecx;
    /* 364284: jbe 0x3642d2 */
    if (CC_BE(fl)) goto L_3642D2;
    /* 364286: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_364287: ;
    /* 364287: mov eax, dword ptr [0x41ab9c] */
    eax = U32(0x0041AB9Cu, 0);
    /* 36428C: movzx esi, bl */
    esi = LO8(ebx);
    /* 36428F: imul esi, esi, 0x16 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x16u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 364292: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 364294: test byte ptr [eax + 4], 1 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 364298: je 0x3642c2 */
    if (CC_E(fl)) goto L_3642C2;
    /* 36429A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 36429C: call 0x365301 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365301)(ecx);
    /* 3642A1: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3642A5: jne 0x3642c2 */
    if (CC_NE(fl)) goto L_3642C2;
    /* 3642A7: mov eax, dword ptr [0x41ab9c] */
    eax = U32(0x0041AB9Cu, 0);
    /* 3642AC: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3642AE: cmp dword ptr [eax + 0xe], edi */
    (void)lf_sub(&fl, U32((eax + 0xEu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3642B1: jne 0x3642c2 */
    if (CC_NE(fl)) goto L_3642C2;
    /* 3642B3: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 3642B6: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 3642B9: je 0x3642c2 */
    if (CC_E(fl)) goto L_3642C2;
    /* 3642BB: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 3642BE: jne 0x3642c2 */
    if (CC_NE(fl)) goto L_3642C2;
    /* 3642C0: mov ebp, eax */
    ebp = eax;
L_3642C2: ;
    /* 3642C2: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3642C4: movzx ax, bl */
    SET_LO16(eax, LO8(ebx));
    /* 3642C8: cmp ax, word ptr [0x41ab98] */
    (void)lf_sub(&fl, LO16(eax), U16(0x0041AB98u, 0), 0xFFFFu, 0x8000u);
    /* 3642CF: jb 0x364287 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_364287; }
    /* 3642D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3642D2: ;
    /* 3642D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3642D3: mov eax, ebp */
    eax = ebp;
    /* 3642D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3642D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3642D7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3642D8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
