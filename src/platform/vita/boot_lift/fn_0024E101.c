/* 0x0024E101 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0024E101(uint32_t ecx)
{
    XB_COV(6642);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24E101: ;
    /* 24E101: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E102: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E103: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E104: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E105: mov esi, ecx */
    esi = ecx;
    /* 24E107: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E108: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* 24E110: lea edi, [esi + 0x50] */
    edi = (esi + 0x50u);
    /* 24E113: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_24E115: ;
    /* 24E115: cmp dword ptr [edi], ebp */
    (void)lf_sub(&fl, U32((edi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24E117: je 0x24e13d */
    if (CC_E(fl)) goto L_24E13D;
    /* 24E119: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E11B: cmp dword ptr [esi + 8], ebp */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24E11E: jbe 0x24e136 */
    if (CC_BE(fl)) goto L_24E136;
L_24E120: ;
    /* 24E120: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 24E123: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 24E125: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 24E127: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24E129: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E12A: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E12D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E12E: add ebp, 0x7c */
    ebp = lf_add(&fl, ebp, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E131: cmp ebx, dword ptr [esi + 8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E134: jb 0x24e120 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E120; }
L_24E136: ;
    /* 24E136: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 24E138: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 24E13A: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
L_24E13D: ;
    /* 24E13D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24E13F: cmp dword ptr [esp + 0x10], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24E143: je 0x24e14e */
    if (CC_E(fl)) goto L_24E14E;
    /* 24E145: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E149: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E14C: jmp 0x24e115 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24E115; }
L_24E14E: ;
    /* 24E14E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E14F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E150: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24E151: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E152: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24E153: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
