/* 0x000DAD10 — elevado automáticamente de 827 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_000E0DF0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000DAD10(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2750);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_DAD10: ;
    /* DAD10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DAD11: mov ebp, esp */
    ebp = esp;
    /* DAD13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DAD16: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* DAD19: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* DAD1E: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* DAD24: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* DAD2A: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* DAD2D: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DAD35: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DAD3A: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* DAD3E: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* DAD43: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* DAD47: mov al, byte ptr [esi + 0x8e8] */
    SET_LO8(eax, U8((esi + 0x8E8u), 0));
    /* DAD4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DAD4F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DAD50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DAD51: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* DAD55: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* DAD59: movss dword ptr [esi + 0x9b0], xmm5 */
    U32((esi + 0x9B0u), 0) = xm5.u[0];
    /* DAD61: je 0xdad6b */
    if (CC_E(fl)) goto L_DAD6B;
    /* DAD63: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DAD69: jmp 0xdad7c */
    goto L_DAD7C;
L_DAD6B: ;
    /* DAD6B: comiss xmm5, xmm2 */
    lf_comiss(&fl, xm5.f[0], xm2.f[0]);
    /* DAD6E: movss dword ptr [esp + 0x4c], xmm5 */
    P_U32((esp + 0x4Cu), 0) = xm5.u[0];
    /* DAD74: jae 0xdad7c */
    if (CC_AE(fl)) goto L_DAD7C;
    /* DAD76: movss dword ptr [esp + 0x4c], xmm3 */
    P_U32((esp + 0x4Cu), 0) = xm3.u[0];
L_DAD7C: ;
    /* DAD7C: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* DAD82: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DAD84: je 0xdadb9 */
    if (CC_E(fl)) goto L_DADB9;
    /* DAD86: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* DAD8A: add ecx, 0xd */
    ecx = lf_add(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* DAD8D: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DAD92: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DAD97: mov ecx, dword ptr [esi + 0x278] */
    ecx = U32((esi + 0x278u), 0);
    /* DAD9D: mov dword ptr [esi + 0x1bc], 0 */
    U32((esi + 0x1BCu), 0) = (uint32_t)(0x0u);
    /* DADA7: mov edx, dword ptr [esi + ecx*4 + 0x18c] */
    edx = U32((esi + ecx * 4 + 0x18Cu), 0);
    /* DADAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DADAF: movss dword ptr [edx + 0x2c], xmm3 */
    U32((edx + 0x2Cu), 0) = xm3.u[0];
    /* DADB4: call 0xe0df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0DF0)(P_U32(esp, 0));
    esp += 4;
L_DADB9: ;
    /* DADB9: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* DADBF: mov eax, ecx */
    eax = ecx;
    /* DADC1: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DADC4: je 0xdadde */
    if (CC_E(fl)) goto L_DADDE;
    /* DADC6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DADC7: je 0xdadd7 */
    if (CC_E(fl)) goto L_DADD7;
    /* DADC9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DADCA: je 0xdadd0 */
    if (CC_E(fl)) goto L_DADD0;
    /* DADCC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DADCE: jmp 0xdade3 */
    goto L_DADE3;
L_DADD0: ;
    /* DADD0: mov edx, 7 */
    edx = 0x7u;
    /* DADD5: jmp 0xdade3 */
    goto L_DADE3;
L_DADD7: ;
    /* DADD7: mov edx, 0xc */
    edx = 0xCu;
    /* DADDC: jmp 0xdade3 */
    goto L_DADE3;
L_DADDE: ;
    /* DADDE: mov edx, 9 */
    edx = 0x9u;
L_DADE3: ;
    /* DADE3: mov eax, ecx */
    eax = ecx;
    /* DADE5: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DADE8: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* DADEC: je 0xdae12 */
    if (CC_E(fl)) goto L_DAE12;
    /* DADEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DADEF: je 0xdae08 */
    if (CC_E(fl)) goto L_DAE08;
    /* DADF1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DADF2: je 0xdadfe */
    if (CC_E(fl)) goto L_DADFE;
    /* DADF4: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* DADFC: jmp 0xdae1a */
    goto L_DAE1A;
L_DADFE: ;
    /* DADFE: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* DAE06: jmp 0xdae1a */
    goto L_DAE1A;
L_DAE08: ;
    /* DAE08: mov dword ptr [esp + 0x10], 8 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x8u);
    /* DAE10: jmp 0xdae1a */
    goto L_DAE1A;
L_DAE12: ;
    /* DAE12: mov dword ptr [esp + 0x10], 6 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x6u);
L_DAE1A: ;
    /* DAE1A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* DAE1C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* DAE1E: jle 0xdb04c */
    if (CC_LE(fl)) goto L_DB04C;
    /* DAE24: movaps xmm6, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm6, (esp + 0x40u));
    /* DAE29: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DAE31: movss xmm4, dword ptr [0x3b1a64] */
    xm4.u[0] = U32(0x003B1A64u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DAE39: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DAE3F: lea eax, [esi + 0x18c] */
    eax = (esi + 0x18Cu);
    /* DAE45: jmp 0xdae50 */
    goto L_DAE50;
L_DAE50: ;
    /* DAE50: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* DAE56: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DAE5A: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* DAE5D: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DAE5F: mov ebx, dword ptr [esi + ecx*4 + 0x57c] */
    ebx = U32((esi + ecx * 4 + 0x57Cu), 0);
    /* DAE66: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DAE68: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DAE6A: setge dl */
    SET_LO8(edx, (CC_GE(fl) ? 1u : 0u));
    /* DAE6D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DAE6F: je 0xdb03c */
    if (CC_E(fl)) goto L_DB03C;
    /* DAE75: mov ebx, dword ptr [eax + 0x118] */
    ebx = U32((eax + 0x118u), 0);
    /* DAE7B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DAE7C: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DAE7F: ja 0xdaf18 */
    if (CC_A(fl)) goto L_DAF18;
    /* DAE85: jmp dword ptr [ebx*4 + 0xdb054] */
    switch (ebx) {
    case 0: goto L_DAEEB;
    case 1: goto L_DAF15;
    case 2: goto L_DAF15;
    case 3: goto L_DAE8C;
    default: goto Lret;
    }
L_DAE8C: ;
    /* DAE8C: cmp edi, dword ptr [esi + 0x27c] */
    (void)lf_sub(&fl, edi, U32((esi + 0x27Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DAE92: jne 0xdaeb1 */
    if (CC_NE(fl)) goto L_DAEB1;
    /* DAE94: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* DAE96: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* DAE99: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* DAE9B: and dl, 3 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u));
    /* DAE9E: add dl, 0x2f */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x2Fu, 0xFFu, 0x80u));
    /* DAEA1: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DAEA4: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* DAEA8: mov byte ptr [ecx + 0x34], dl */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* DAEAB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* DAEAF: jmp 0xdaf18 */
    goto L_DAF18;
L_DAEB1: ;
    /* DAEB1: cmp edi, dword ptr [esi + 0x278] */
    (void)lf_sub(&fl, edi, U32((esi + 0x278u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DAEB7: jne 0xdaed6 */
    if (CC_NE(fl)) goto L_DAED6;
    /* DAEB9: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* DAEBB: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* DAEBE: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* DAEC0: and dl, 3 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u));
    /* DAEC3: add dl, 0x31 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x31u, 0xFFu, 0x80u));
    /* DAEC6: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DAEC9: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* DAECD: mov byte ptr [ecx + 0x34], dl */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* DAED0: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* DAED4: jmp 0xdaf18 */
    goto L_DAF18;
L_DAED6: ;
    /* DAED6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* DAED8: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* DAEDB: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* DAEDD: and dl, 3 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u));
    /* DAEE0: add dl, 0x31 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x31u, 0xFFu, 0x80u));
    /* DAEE3: mov byte ptr [ecx + 0x34], dl */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(edx));
L_DAEE6: ;
    /* DAEE6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* DAEE9: jmp 0xdaf18 */
    goto L_DAF18;
L_DAEEB: ;
    /* DAEEB: cmp edi, dword ptr [esi + 0x27c] */
    (void)lf_sub(&fl, edi, U32((esi + 0x27Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DAEF1: jne 0xdaf00 */
    if (CC_NE(fl)) goto L_DAF00;
    /* DAEF3: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DAEF6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* DAEFA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* DAEFE: jmp 0xdaf18 */
    goto L_DAF18;
L_DAF00: ;
    /* DAF00: cmp edi, dword ptr [esi + 0x278] */
    (void)lf_sub(&fl, edi, U32((esi + 0x278u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DAF06: jne 0xdaee6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DAEE6; }
    /* DAF08: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DAF0B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* DAF0F: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* DAF13: jmp 0xdaf18 */
    goto L_DAF18;
L_DAF15: ;
    /* DAF15: movaps xmm0, xmm3 */
    xm0 = xm3;
L_DAF18: ;
    /* DAF18: movss xmm7, dword ptr [0x4084f8] */
    xm7.u[0] = U32(0x004084F8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DAF20: divss xmm7, dword ptr [esi + 0x10] */
    xm7.f[0] = xm7.f[0] / F32((esi + 0x10u), 0);
    /* DAF25: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* DAF2B: movss xmm7, dword ptr [0x4084fc] */
    xm7.u[0] = U32(0x004084FCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DAF33: divss xmm7, dword ptr [esi + 0x14] */
    xm7.f[0] = xm7.f[0] / F32((esi + 0x14u), 0);
    /* DAF38: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DAF3C: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* DAF42: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* DAF46: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* DAF4A: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* DAF50: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DAF53: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* DAF57: je 0xdaf6d */
    if (CC_E(fl)) goto L_DAF6D;
    /* DAF59: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DAF5A: je 0xdaf66 */
    if (CC_E(fl)) goto L_DAF66;
    /* DAF5C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DAF5D: jne 0xdaf6d */
    if (CC_NE(fl)) goto L_DAF6D;
    /* DAF5F: mov ecx, 0x15 */
    ecx = 0x15u;
    /* DAF64: jmp 0xdaf6f */
    goto L_DAF6F;
L_DAF66: ;
    /* DAF66: mov ecx, 9 */
    ecx = 0x9u;
    /* DAF6B: jmp 0xdaf6f */
    goto L_DAF6F;
L_DAF6D: ;
    /* DAF6D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_DAF6F: ;
    /* DAF6F: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DAF71: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DAF74: movsx ebx, word ptr [ecx + 0x39fc20] */
    ebx = SX16(U16((ecx + 0x39FC20u), 0));
    /* DAF7B: movsx ecx, word ptr [ecx + 0x39fc22] */
    ecx = SX16(U16((ecx + 0x39FC22u), 0));
    /* DAF82: cvtsi2ss xmm7, ebx */
    xm7.f[0] = (float)(int32_t)ebx;
    /* DAF86: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* DAF8C: cvtsi2ss xmm7, ecx */
    xm7.f[0] = (float)(int32_t)ecx;
    /* DAF90: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DAF94: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* DAF98: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* DAF9E: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DAFA2: movss xmm7, dword ptr [esp + 0x30] */
    xm7.u[0] = P_U32((esp + 0x30u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DAFA8: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DAFAC: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* DAFB0: movss dword ptr [esp + 0x38], xmm7 */
    P_U32((esp + 0x38u), 0) = xm7.u[0];
    /* DAFB6: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* DAFBA: movss xmm7, dword ptr [esp + 0x34] */
    xm7.u[0] = P_U32((esp + 0x34u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DAFC0: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* DAFC4: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* DAFC8: movss dword ptr [esp + 0x3c], xmm7 */
    P_U32((esp + 0x3Cu), 0) = xm7.u[0];
    /* DAFCE: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DAFD2: movss xmm7, dword ptr [esp + 0x18] */
    xm7.u[0] = P_U32((esp + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DAFD8: subss xmm7, dword ptr [esp + 0x40] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x40u), 0);
    /* DAFDE: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* DAFE2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DAFE4: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* DAFEA: movss xmm7, dword ptr [esp + 0x1c] */
    xm7.u[0] = P_U32((esp + 0x1Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DAFF0: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* DAFF4: subss xmm7, dword ptr [esp + 0x44] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x44u), 0);
    /* DAFFA: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* DAFFC: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* DB002: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* DB006: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* DB009: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DB00B: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* DB00E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DB012: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* DB015: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DB017: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* DB01A: movss dword ptr [ecx + 4], xmm5 */
    U32((ecx + 0x4u), 0) = xm5.u[0];
    /* DB01F: movss dword ptr [ecx + 8], xmm5 */
    U32((ecx + 0x8u), 0) = xm5.u[0];
    /* DB024: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DB026: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* DB02B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DB02D: movaps xmmword ptr [edx + 0x10], xmm6 */
    lf_store_ps((edx + 0x10u), &xm6);
    /* DB031: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* DB034: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DB036: je 0xdb03c */
    if (CC_E(fl)) goto L_DB03C;
    /* DB038: movaps xmmword ptr [ecx + 0x10], xmm6 */
    lf_store_ps((ecx + 0x10u), &xm6);
L_DB03C: ;
    /* DB03C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DB040: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DB041: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB044: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DB046: jl 0xdae50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DAE50; }
L_DB04C: ;
    /* DB04C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DB04D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DB04E: mov esp, ebp */
    esp = ebp;
    /* DB050: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DB051: ret 4 */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
