/* 0x0009E920 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0009CE10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0009E920(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2278);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9E920: ;
    /* 9E920: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E921: mov esi, eax */
    esi = eax;
    /* 9E923: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E926: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9E928: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E92B: mov dword ptr [eax + 0x13a4], 0x1c4b10 */
    U32((eax + 0x13A4u), 0) = (uint32_t)(0x1C4B10u);
    /* 9E935: mov dword ptr [eax + 0x13a0], 0x1c3b10 */
    U32((eax + 0x13A0u), 0) = (uint32_t)(0x1C3B10u);
    /* 9E93F: ja 0x9ea04 */
    if (CC_A(fl)) goto L_9EA04;
    /* 9E945: jmp dword ptr [ecx*4 + 0x9ea40] */
    switch (ecx) {
    case 0: goto L_9E94C;
    case 1: goto L_9E96F;
    case 2: goto L_9E9D1;
    case 3: goto L_9E9B1;
    case 4: goto L_9E992;
    case 5: goto L_9E9F1;
    default: goto Lret;
    }
L_9E94C: ;
    /* 9E94C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9E952: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 9E955: mov ecx, dword ptr [edx + 0xb14] */
    ecx = U32((edx + 0xB14u), 0);
    /* 9E95B: mov eax, esi */
    eax = esi;
    /* 9E95D: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E963: mov dword ptr [eax + edi + 0x2b8], ecx */
    U32((eax + edi + 0x2B8u), 0) = (uint32_t)(ecx);
    /* 9E96A: jmp 0x9ea12 */
    goto L_9EA12;
L_9E96F: ;
    /* 9E96F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9E975: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9E978: mov edx, dword ptr [eax + 0xb20] */
    edx = U32((eax + 0xB20u), 0);
    /* 9E97E: mov ecx, esi */
    ecx = esi;
    /* 9E980: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E986: mov dword ptr [ecx + edi + 0x2b8], edx */
    U32((ecx + edi + 0x2B8u), 0) = (uint32_t)(edx);
    /* 9E98D: jmp 0x9ea12 */
    goto L_9EA12;
L_9E992: ;
    /* 9E992: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9E997: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9E99A: mov eax, dword ptr [ecx + 0xb24] */
    eax = U32((ecx + 0xB24u), 0);
    /* 9E9A0: mov edx, esi */
    edx = esi;
    /* 9E9A2: imul edx, edx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E9A8: mov dword ptr [edx + edi + 0x2b8], eax */
    U32((edx + edi + 0x2B8u), 0) = (uint32_t)(eax);
    /* 9E9AF: jmp 0x9ea12 */
    goto L_9EA12;
L_9E9B1: ;
    /* 9E9B1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9E9B7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 9E9BA: mov ecx, dword ptr [edx + 0xb18] */
    ecx = U32((edx + 0xB18u), 0);
    /* 9E9C0: mov eax, esi */
    eax = esi;
    /* 9E9C2: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E9C8: mov dword ptr [eax + edi + 0x2b8], ecx */
    U32((eax + edi + 0x2B8u), 0) = (uint32_t)(ecx);
    /* 9E9CF: jmp 0x9ea12 */
    goto L_9EA12;
L_9E9D1: ;
    /* 9E9D1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9E9D7: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9E9DA: mov edx, dword ptr [eax + 0xb28] */
    edx = U32((eax + 0xB28u), 0);
    /* 9E9E0: mov ecx, esi */
    ecx = esi;
    /* 9E9E2: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E9E8: mov dword ptr [ecx + edi + 0x2b8], edx */
    U32((ecx + edi + 0x2B8u), 0) = (uint32_t)(edx);
    /* 9E9EF: jmp 0x9ea12 */
    goto L_9EA12;
L_9E9F1: ;
    /* 9E9F1: mov edx, esi */
    edx = esi;
    /* 9E9F3: imul edx, edx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E9F9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E9FB: mov dword ptr [edx + edi + 0x2b8], ecx */
    U32((edx + edi + 0x2B8u), 0) = (uint32_t)(ecx);
    /* 9EA02: jmp 0x9ea06 */
    goto L_9EA06;
L_9EA04: ;
    /* 9EA04: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_9EA06: ;
    /* 9EA06: mov dword ptr [eax + 0x13a0], ecx */
    U32((eax + 0x13A0u), 0) = (uint32_t)(ecx);
    /* 9EA0C: mov dword ptr [eax + 0x13a4], ecx */
    U32((eax + 0x13A4u), 0) = (uint32_t)(ecx);
L_9EA12: ;
    /* 9EA12: mov eax, esi */
    eax = esi;
    /* 9EA14: mov ecx, edi */
    ecx = edi;
    /* 9EA16: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9EA1B: imul esi, esi, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EA21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EA23: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9EA2A: jne 0x9ea33 */
    if (CC_NE(fl)) goto L_9EA33;
    /* 9EA2C: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9EA33: ;
    /* 9EA33: movaps xmmword ptr [esi + edi + 0x290], xmm0 */
    lf_store_ps((esi + edi + 0x290u), &xm0);
    /* 9EA3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9EA3C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
