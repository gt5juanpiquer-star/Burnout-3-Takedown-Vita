/* 0x000A1A00 — elevado automáticamente de 399 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000A2E00(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A1A00(uint32_t a_s0)
{
    XB_COV(2300);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A1A00: ;
    /* A1A00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1A01: mov ebp, esp */
    ebp = esp;
    /* A1A03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A1A06: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* A1A09: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* A1A0F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A1A12: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1A13: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1A14: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1A15: mov ebx, ecx */
    ebx = ecx;
    /* A1A17: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* A1A19: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A1A1B: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* A1A1E: jle 0xa1a98 */
    if (CC_LE(fl)) goto L_A1A98;
L_A1A20: ;
    /* A1A20: mov eax, dword ptr [edi*4 + 0x572d38] */
    eax = U32((edi * 4 + 0x572D38u), 0);
    /* A1A27: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1A29: je 0xa1a93 */
    if (CC_E(fl)) goto L_A1A93;
    /* A1A2B: movss xmm1, dword ptr [eax + 0x5d8] */
    xm1.u[0] = U32((eax + 0x5D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A1A33: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A1A3B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* A1A3E: jbe 0xa1a45 */
    if (CC_BE(fl)) goto L_A1A45;
    /* A1A40: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* A1A43: jmp 0xa1a55 */
    goto L_A1A55;
L_A1A45: ;
    /* A1A45: movss xmm2, dword ptr [0x3b1ba8] */
    xm2.u[0] = U32(0x003B1BA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A1A4D: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* A1A50: jbe 0xa1a55 */
    if (CC_BE(fl)) goto L_A1A55;
    /* A1A52: movaps xmm1, xmm2 */
    xm1 = xm2;
L_A1A55: ;
    /* A1A55: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* A1A58: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* A1A5C: mulss xmm0, dword ptr [0x3b2438] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2438u, 0);
    /* A1A64: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* A1A6C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* A1A6F: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* A1A73: mov eax, edi */
    eax = edi;
    /* A1A75: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* A1A7B: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* A1A7F: call 0xa2e00 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_000A2E00)(eax, ecx, esi); xm0.f[0] = xb_xm0_ret; }
    /* A1A84: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* A1A8A: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A1A90: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_A1A93: ;
    /* A1A93: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A1A94: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A1A96: jl 0xa1a20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A1A20; }
L_A1A98: ;
    /* A1A98: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1A9A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A1A9C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1A9E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1AA0: jle 0xa1af2 */
    if (CC_LE(fl)) goto L_A1AF2;
L_A1AA2: ;
    /* A1AA2: cmp dword ptr [eax*4 + 0x572d38], esi */
    (void)lf_sub(&fl, U32((eax * 4 + 0x572D38u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1AA9: je 0xa1aac */
    if (CC_E(fl)) goto L_A1AAC;
    /* A1AAB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_A1AAC: ;
    /* A1AAC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A1AAD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1AAF: jl 0xa1aa2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A1AA2; }
    /* A1AB1: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1AB3: jle 0xa1af2 */
    if (CC_LE(fl)) goto L_A1AF2;
    /* A1AB5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A1AB7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1AB9: lea esp, [esp] */
    esp = (esp);
L_A1AC0: ;
    /* A1AC0: cmp dword ptr [eax*4 + 0x572d38], esi */
    (void)lf_sub(&fl, U32((eax * 4 + 0x572D38u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1AC7: je 0xa1aca */
    if (CC_E(fl)) goto L_A1ACA;
    /* A1AC9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_A1ACA: ;
    /* A1ACA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A1ACB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1ACD: jl 0xa1ac0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A1AC0; }
    /* A1ACF: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* A1AD2: mov eax, dword ptr [ecx + 0x138c] */
    eax = U32((ecx + 0x138Cu), 0);
    /* A1AD8: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* A1ADC: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* A1AE0: cvttss2si esi, xmm3 */
    esi = (uint32_t)x86_cvtt(xm3.f[0]);
    /* A1AE4: call 0xa2e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A2E00)(eax, ecx, esi);
    /* A1AE9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1AEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1AEB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1AEC: mov esp, ebp */
    esp = ebp;
    /* A1AEE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A1AEF: ret 4 */
    goto Lret;
L_A1AF2: ;
    /* A1AF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1AF4: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1AF6: jle 0xa1b86 */
    if (CC_LE(fl)) goto L_A1B86;
    /* A1AFC: lea esp, [esp] */
    esp = (esp);
L_A1B00: ;
    /* A1B00: cmp dword ptr [eax*4 + 0x572d38], esi */
    (void)lf_sub(&fl, U32((eax * 4 + 0x572D38u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1B07: je 0xa1b17 */
    if (CC_E(fl)) goto L_A1B17;
    /* A1B09: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A1B0A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1B0C: jl 0xa1b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A1B00; }
    /* A1B0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1B0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1B10: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1B11: mov esp, ebp */
    esp = ebp;
    /* A1B13: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A1B14: ret 4 */
    goto Lret;
L_A1B17: ;
    /* A1B17: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A1B1A: jle 0xa1b86 */
    if (CC_LE(fl)) goto L_A1B86;
    /* A1B1C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* A1B1F: mov eax, dword ptr [edx + 0x138c] */
    eax = U32((edx + 0x138Cu), 0);
    /* A1B25: mov ecx, dword ptr [edx + 0x1390] */
    ecx = U32((edx + 0x1390u), 0);
    /* A1B2B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1B2D: jl 0xa1b86 */
    if (CC_L(fl)) goto L_A1B86;
    /* A1B2F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1B31: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A1B34: jge 0xa1b86 */
    if (CC_GE(fl)) goto L_A1B86;
    /* A1B36: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A1B39: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* A1B3C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A1B3F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A1B45: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* A1B4B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A1B51: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A1B59: lea ecx, [edx + ecx*8] */
    ecx = (edx + ecx * 8);
    /* A1B5C: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A1B5E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* A1B64: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* A1B69: mov dword ptr [ecx + 0x1a0], esi */
    U32((ecx + 0x1A0u), 0) = (uint32_t)(esi);
    /* A1B6F: mov dword ptr [ecx + 0x1a4], esi */
    U32((ecx + 0x1A4u), 0) = (uint32_t)(esi);
    /* A1B75: mov dword ptr [eax + 0xf68], 0xffffffff */
    U32((eax + 0xF68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A1B7F: movaps xmmword ptr [eax + 0xf20], xmm0 */
    lf_store_ps((eax + 0xF20u), &xm0);
L_A1B86: ;
    /* A1B86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1B87: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1B88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1B89: mov esp, ebp */
    esp = ebp;
    /* A1B8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A1B8C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
