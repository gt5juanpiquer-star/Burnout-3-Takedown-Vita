/* 0x00162DD0 — elevado automáticamente de 731 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the low-speed camera-collision probe `FUN_00162A90` @ `0x0015EEEF` is || runs the camera-collision probe `FUN_00162A90`, fed a point */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011B10(void);
extern void fn_00013F10(void);
extern void fn_001AD840(void);
extern void fn_001B0030(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00162DD0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3370);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 416 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_162DD0: ;
    /* 162DD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162DD1: mov ebp, esp */
    ebp = esp;
    /* 162DD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 162DD6: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 162DDC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162DDD: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 162DE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162DE1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 162DE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162DE5: mov edi, ecx */
    edi = ecx;
    /* 162DE7: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* 162DEE: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 162DF1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162DF2: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 162DF6: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 162DFB: imul ebx, ebx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 162E01: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 162E04: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 162E0C: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 162E11: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 162E15: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 162E1D: movaps xmm4, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm4, (eax + 0x20u));
    /* 162E21: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162E22: movaps xmmword ptr [esp + 0x94], xmm4 */
    lf_store_ps_p((esp + 0x94u), &xm4);
    /* 162E2A: movaps xmm6, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm6, (eax + 0x30u));
    /* 162E2E: lea ebx, [ebx + 0x739b78] */
    ebx = (ebx + 0x739B78u);
    /* 162E34: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162E35: movaps xmmword ptr [esp + 0xa8], xmm6 */
    lf_store_ps_p((esp + 0xA8u), &xm6);
    /* 162E3D: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 162E43: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 162E48: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 162E4B: movss xmm3, dword ptr [esi + 0x70] */
    xm3.u[0] = U32((esi + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162E50: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 162E53: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 162E56: movss xmm4, dword ptr [esi + 0x74] */
    xm4.u[0] = U32((esi + 0x74u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162E5B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 162E5E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 162E62: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 162E66: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 162E69: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 162E6D: movss xmm1, dword ptr [esi + 0x84] */
    xm1.u[0] = U32((esi + 0x84u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162E75: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 162E79: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 162E7D: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 162E81: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 162E87: movss xmm0, dword ptr [esi + 0x6c] */
    xm0.u[0] = U32((esi + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162E8C: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 162E94: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* 162E9C: mov ecx, eax */
    ecx = eax;
    /* 162E9E: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 162EA2: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 162EA6: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 162EAC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 162EB2: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 162EB6: fptan  */
    fp[0] = x87_r24(tan(fp[0]));
    fp[1] = 1.0;
    /* 162EB8: ffree st(0) */
    /* 162EBA: fincstp  */
    /* 162EBC: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 162EC0: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162EC6: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 162ECA: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 162ECE: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 162ED2: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 162ED6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 162EDA: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 162EDE: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 162EE1: divss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] / xm4.f[0];
    /* 162EE5: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 162EE9: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 162EEF: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162EF3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 162EF5: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 162EF9: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 162EFF: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 162F05: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 162F0B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 162F0F: movaps xmmword ptr [esp + 0xb0], xmm4 */
    lf_store_ps_p((esp + 0xB0u), &xm4);
    /* 162F17: jmp 0x162f25 */
    goto L_162F25;
L_162F19: ;
    /* 162F19: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162F1F: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_162F25: ;
    /* 162F25: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162F26: je 0x162f32 */
    if (CC_E(fl)) goto L_162F32;
    /* 162F28: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162F29: je 0x163090 */
    if (CC_E(fl)) goto L_163090;
    /* 162F2F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162F30: jne 0x162f3f */
    if (CC_NE(fl)) goto L_162F3F;
L_162F32: ;
    /* 162F32: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 162F35: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 162F39: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
L_162F3F: ;
    /* 162F3F: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 162F43: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 162F47: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162F4B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 162F4F: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 162F52: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 162F56: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162F5B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 162F5F: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 162F63: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 162F66: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162F6B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 162F6F: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 162F73: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 162F76: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 162F7B: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 162F7F: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 162F83: movaps xmm1, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm1, (esp + 0x90u));
    /* 162F8B: movaps xmm3, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm3, (esp + 0x40u));
    /* 162F90: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 162F94: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 162F98: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 162F9C: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 162FA0: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 162FA4: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 162FA7: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 162FAB: cmp eax, dword ptr [ebx + 0x2c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 162FAE: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 162FB1: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 162FB4: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 162FB7: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 162FBC: je 0x162fc6 */
    if (CC_E(fl)) goto L_162FC6;
    /* 162FBE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 162FBF: idiv dword ptr [ebx + 0xc] */
    { int32_t lf_d = (int32_t)U32((ebx + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 162FC2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 162FC4: je 0x16301b */
    if (CC_E(fl)) goto L_16301B;
L_162FC6: ;
    /* 162FC6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 162FC8: jl 0x16301b */
    if (CC_L(fl)) goto L_16301B;
    /* 162FCA: cmp ecx, dword ptr [ebx + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 162FCD: jge 0x16301b */
    if (CC_GE(fl)) goto L_16301B;
    /* 162FCF: mov eax, dword ptr [ebx + ecx*4 + 0x17c] */
    eax = U32((ebx + ecx * 4 + 0x17Cu), 0);
    /* 162FD6: cmp dword ptr [eax], 2 */
    (void)lf_sub(&fl, U32((eax), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 162FD9: jne 0x16301b */
    if (CC_NE(fl)) goto L_16301B;
    /* 162FDB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 162FDD: je 0x16301b */
    if (CC_E(fl)) goto L_16301B;
    /* 162FDF: mov edi, dword ptr [eax + 0xa0] */
    edi = U32((eax + 0xA0u), 0);
    /* 162FE5: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 162FE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162FEA: push 0x162ce0 */
    esp -= 4;
    P_U32(esp, 0) = 0x162CE0u;
    /* 162FEF: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 162FF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162FF4: call 0x1b0030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B0030)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 162FF9: movaps xmm1, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm1, (esp + 0x90u));
    /* 163001: movaps xmm4, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm4, (esp + 0xB0u));
    /* 163009: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16300F: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 163017: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_16301B: ;
    /* 16301B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 16301F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163020: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163023: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 163027: jl 0x162f19 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_162F19; }
    /* 16302D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163033: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 163036: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 163037: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16303A: jnp 0x1630a2 */
    if (CC_NP(fl)) goto L_1630A2;
    /* 16303C: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 163040: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 163044: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 163048: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 16304C: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 163052: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163056: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16305A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 16305D: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 163065: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 163068: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 16306C: mov ecx, esi */
    ecx = esi;
    /* 16306E: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 163076: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 16307B: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 163083: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 163087: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 163089: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16308A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16308B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16308C: mov esp, ebp */
    esp = ebp;
    /* 16308E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16308F: ret  */
    goto Lret;
L_163090: ;
    /* 163090: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 163093: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 163097: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 16309D: jmp 0x162f3f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_162F3F; }
L_1630A2: ;
    /* 1630A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1630A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1630A4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1630A6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1630A7: mov esp, ebp */
    esp = ebp;
    /* 1630A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1630AA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
