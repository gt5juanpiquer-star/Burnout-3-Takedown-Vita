/* 0x001DCB20 — elevado automáticamente de 325 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E4570(void);
extern void fn_00361013(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DCB20(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(4477);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_1DCB20: ;
    /* 1DCB20: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB23: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB26: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB27: mov edi, eax */
    edi = eax;
    /* 1DCB29: mov eax, dword ptr [0x41ae98] */
    eax = U32(0x0041AE98u, 0);
    /* 1DCB2E: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1DCB33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB34: mov ebx, ecx */
    ebx = ecx;
    /* 1DCB36: mov esi, edx */
    esi = edx;
    /* 1DCB38: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCB3E: movzx ecx, byte ptr [ebx + 0x13] */
    ecx = U8((ebx + 0x13u), 0);
    /* 1DCB42: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1DCB45: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB48: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCB4A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCB4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB4D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCB4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB50: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCB52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB53: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1DCB57: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1DCB5A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB5C: call 0x361013 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00361013)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1DCB61: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB63: cmp edi, 0xc */
    (void)lf_sub(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB66: je 0x1dcbb5 */
    if (CC_E(fl)) goto L_1DCBB5;
    /* 1DCB68: cmp edi, 0xe */
    (void)lf_sub(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB6B: je 0x1dcbbf */
    if (CC_E(fl)) goto L_1DCBBF;
    /* 1DCB6D: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB70: je 0x1dcbbf */
    if (CC_E(fl)) goto L_1DCBBF;
    /* 1DCB72: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1DCB75: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1DCB78: movzx edx, byte ptr [ebx + 0x13] */
    edx = U8((ebx + 0x13u), 0);
    /* 1DCB7C: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* 1DCB7F: sar esi, 3 */
    esi = lf_sar(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB82: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB84: jbe 0x1dcc28 */
    if (CC_BE(fl)) goto L_1DCC28;
    /* 1DCB8A: lea ebx, [ebx] */
    ebx = (ebx);
L_1DCB90: ;
    /* 1DCB90: mov edi, esi */
    edi = esi;
    /* 1DCB92: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DCB95: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DCB98: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB9A: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB9E: jne 0x1dcba5 */
    if (CC_NE(fl)) goto L_1DCBA5;
    /* 1DCBA0: mov eax, 1 */
    eax = 0x1u;
L_1DCBA5: ;
    /* 1DCBA5: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBA7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBA9: jne 0x1dcbb0 */
    if (CC_NE(fl)) goto L_1DCBB0;
    /* 1DCBAB: mov ecx, 1 */
    ecx = 0x1u;
L_1DCBB0: ;
    /* 1DCBB0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DCBB1: jne 0x1dcb90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DCB90; }
    /* 1DCBB3: jmp 0x1dcc28 */
    goto L_1DCC28;
L_1DCBB5: ;
    /* 1DCBB5: mov dword ptr [esp + 0x10], 3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
    /* 1DCBBD: jmp 0x1dcbc7 */
    goto L_1DCBC7;
L_1DCBBF: ;
    /* 1DCBBF: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
L_1DCBC7: ;
    /* 1DCBC7: movzx ebx, byte ptr [ebx + 0x13] */
    ebx = U8((ebx + 0x13u), 0);
    /* 1DCBCB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBCD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBCF: jbe 0x1dcc28 */
    if (CC_BE(fl)) goto L_1DCC28;
    /* 1DCBD1: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1DCBD4: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* 1DCBD7: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1DCBDB: jmp 0x1dcbe0 */
    goto L_1DCBE0;
L_1DCBE0: ;
    /* 1DCBE0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1DCBE4: mov ecx, edi */
    ecx = edi;
    /* 1DCBE6: sar edx, cl */
    edx = lf_sar(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBE8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBEA: jne 0x1dcbf1 */
    if (CC_NE(fl)) goto L_1DCBF1;
    /* 1DCBEC: mov edx, 1 */
    edx = 0x1u;
L_1DCBF1: ;
    /* 1DCBF1: mov eax, esi */
    eax = esi;
    /* 1DCBF3: mov ecx, edi */
    ecx = edi;
    /* 1DCBF5: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCBF9: jne 0x1dcc00 */
    if (CC_NE(fl)) goto L_1DCC00;
    /* 1DCBFB: mov eax, 1 */
    eax = 0x1u;
L_1DCC00: ;
    /* 1DCC00: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC03: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC05: jne 0x1dcc0c */
    if (CC_NE(fl)) goto L_1DCC0C;
    /* 1DCC07: mov edx, 1 */
    edx = 0x1u;
L_1DCC0C: ;
    /* 1DCC0C: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC0F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC11: jne 0x1dcc18 */
    if (CC_NE(fl)) goto L_1DCC18;
    /* 1DCC13: mov eax, 1 */
    eax = 0x1u;
L_1DCC18: ;
    /* 1DCC18: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1DCC1C: imul eax, edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DCC1F: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC21: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC23: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DCC24: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC26: jb 0x1dcbe0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1DCBE0; }
L_1DCC28: ;
    /* 1DCC28: add ebp, 3 */
    ebp = lf_add(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC2B: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1DCC30: and ebp, 0xfffffffc */
    ebp = lf_logic(&fl, ebp & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCC34: call 0x1e4570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4570)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCC39: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1DCC3D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC42: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DCC43: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCC44: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DCC45: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1DCC48: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DCC49: jne 0x1dcc62 */
    if (CC_NE(fl)) goto L_1DCC62;
    /* 1DCC4B: mov edx, dword ptr [0x41ae98] */
    edx = U32(0x0041AE98u, 0);
    /* 1DCC51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCC52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCC53: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCC59: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC5C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC5E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC61: ret  */
    goto Lret;
L_1DCC62: ;
    /* 1DCC62: mov eax, ecx */
    eax = ecx;
    /* 1DCC64: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCC67: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
