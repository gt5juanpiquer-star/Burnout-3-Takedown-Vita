/* 0x0004FC10 — elevado automáticamente de 643 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
extern void fn_001B3290(void);
extern void fn_001C1EE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004FC10(uint32_t ebx)
{
    XB_COV(1623);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_4FC10: ;
    /* 4FC10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FC11: mov ebp, esp */
    ebp = esp;
    /* 4FC13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FC16: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FC19: mov al, byte ptr [ebx + 0x30] */
    SET_LO8(eax, U8((ebx + 0x30u), 0));
    /* 4FC1C: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FC24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FC25: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 4FC27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4FC29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FC2A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4FC30: je 0x4fdc3 */
    if (CC_E(fl)) goto L_4FDC3;
    /* 4FC36: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 4FC3C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4FC3E: movss xmm0, dword ptr [0x3b2380] */
    xm0.u[0] = U32(0x003B2380u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FC46: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4FC4C: jle 0x4fc8f */
    if (CC_LE(fl)) goto L_4FC8F;
    /* 4FC4E: mov ecx, 0x64b1c8 */
    ecx = 0x64B1C8u;
    /* 4FC53: mov eax, 0x64b73c */
    eax = 0x64B73Cu;
    /* 4FC58: jmp 0x4fc60 */
    goto L_4FC60;
L_4FC60: ;
    /* 4FC60: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 4FC62: cmp byte ptr [edi + 0x210], 0 */
    (void)lf_sub(&fl, U8((edi + 0x210u), 0), 0x0u, 0xFFu, 0x80u);
    /* 4FC69: je 0x4fc82 */
    if (CC_E(fl)) goto L_4FC82;
    /* 4FC6B: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FC6F: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4FC75: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4FC78: jbe 0x4fc80 */
    if (CC_BE(fl)) goto L_4FC80;
    /* 4FC7A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_4FC80: ;
    /* 4FC80: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_4FC82: ;
    /* 4FC82: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FC85: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4FC88: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4FC89: jne 0x4fc60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4FC60; }
    /* 4FC8B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 4FC8D: jne 0x4fca5 */
    if (CC_NE(fl)) goto L_4FCA5;
L_4FC8F: ;
    /* 4FC8F: movss xmm0, dword ptr [0x73b920] */
    xm0.u[0] = U32(0x0073B920u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FC97: subss xmm0, dword ptr [0x73b65c] */
    xm0.f[0] = xm0.f[0] - F32(0x0073B65Cu, 0);
L_4FC9F: ;
    /* 4FC9F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_4FCA5: ;
    /* 4FCA5: movss xmm0, dword ptr [0x3b232c] */
    xm0.u[0] = U32(0x003B232Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FCAD: cvttss2si esi, dword ptr [esp + 0x14] */
    esi = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 4FCB3: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FCB6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4FCBC: movaps xmm0, xmmword ptr [0x54fdd0] */
    lf_load_ps(&xm0, 0x0054FDD0u);
    /* 4FCC3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 4FCC8: jg 0x4fdfe */
    if (CC_G(fl)) goto L_4FDFE;
    /* 4FCCE: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FCD1: jl 0x4fdfe */
    if (CC_L(fl)) goto L_4FDFE;
    /* 4FCD7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4FCD9: lea edi, [ebx + 0x24] */
    edi = (ebx + 0x24u);
    /* 4FCDC: mov ecx, esi */
    ecx = esi;
    /* 4FCDE: mov eax, edi */
    eax = edi;
    /* 4FCE0: jge 0x4fcf1 */
    if (CC_GE(fl)) goto L_4FCF1;
    /* 4FCE2: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 4FCE9: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4FCEB: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 4FCEE: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_4FCF1: ;
    /* 4FCF1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4FCF3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 4FCF5: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 4FCFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FCFD: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 4FD01: fist dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 4FD05: fisub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ild((int32_t)P_U32((esp + 0x18u), 0)));
    /* 4FD09: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4FD0D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4FD11: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 4FD15: add edx, 0x7fffffff */
    edx = lf_add(&fl, edx, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 4FD1B: sbb eax, 0 */
    eax = lf_sbb(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FD1E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4FD22: cvtsi2ss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = (float)(int32_t)P_U32((esp + 0x18u), 0);
    /* 4FD28: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FD2E: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4FD36: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 4FD39: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4FD3D: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 4FD45: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 4FD49: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4FD4C: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 4FD4F: jbe 0x4fd54 */
    if (CC_BE(fl)) goto L_4FD54;
    /* 4FD51: movaps xmm1, xmm2 */
    xm1 = xm2;
L_4FD54: ;
    /* 4FD54: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4FD56: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 4FD59: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4FD5D: mulss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C44u, 0);
    /* 4FD65: addss xmm0, dword ptr [0x3b232c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B232Cu, 0);
    /* 4FD6D: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 4FD73: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 4FD79: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 4FD7F: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 4FD85: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4FD8B: jle 0x4fe17 */
    if (CC_LE(fl)) goto L_4FE17;
    /* 4FD91: cmp esi, dword ptr [0x411990] */
    (void)lf_sub(&fl, esi, U32(0x00411990u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4FD97: jge 0x4fe17 */
    if (CC_GE(fl)) goto L_4FE17;
    /* 4FD99: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 4FD9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4FDA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4FDA2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 4FDA7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 4FDAC: push 0xbd69b91e */
    esp -= 4;
    P_U32(esp, 0) = 0xBD69B91Eu;
    /* 4FDB1: push 0x81c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x81C00000u;
    /* 4FDB6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 4FDBB: mov dword ptr [0x411990], esi */
    U32(0x00411990u, 0) = (uint32_t)(esi);
    /* 4FDC1: jmp 0x4fe0c */
    goto L_4FE0C;
L_4FDC3: ;
    /* 4FDC3: mov eax, dword ptr [ebx + 0x2c] */
    eax = U32((ebx + 0x2Cu), 0);
    /* 4FDC6: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FDCE: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 4FDD1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FDD4: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 4FDDA: mov cl, byte ptr [edx + 0x210] */
    SET_LO8(ecx, U8((edx + 0x210u), 0));
    /* 4FDE0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4FDE2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4FDE8: je 0x4fc8f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_4FC8F; }
    /* 4FDEE: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4FDF1: movss xmm0, dword ptr [eax + 0x64b1c8] */
    xm0.u[0] = U32((eax + 0x64B1C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FDF9: jmp 0x4fc9f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_4FC9F; }
L_4FDFE: ;
    /* 4FDFE: lea edi, [ebx + 0x24] */
    edi = (ebx + 0x24u);
    /* 4FE01: mov word ptr [edi], 0x20 */
    U16((edi), 0) = (uint16_t)(0x20u);
    /* 4FE06: mov word ptr [ebx + 0x26], 0 */
    U16((ebx + 0x26u), 0) = (uint16_t)(0x0u);
L_4FE0C: ;
    /* 4FE0C: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4FE14: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_4FE17: ;
    /* 4FE17: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FE1F: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* 4FE22: push 0x1c58c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C58C0u;
    /* 4FE27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FE28: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 4FE2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FE2D: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 4FE32: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 4FE36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FE37: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 4FE3B: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 4FE41: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 4FE47: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FE4D: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 4FE53: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4FE59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FE5A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 4FE60: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 4FE65: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 4FE68: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* 4FE6D: divss xmm4, dword ptr [esi + 0xc] */
    xm4.f[0] = xm4.f[0] / F32((esi + 0xCu), 0);
    /* 4FE72: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 4FE78: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 4FE7C: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 4FE82: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 4FE86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4FE87: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 4FE8A: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 4FE8D: mov dword ptr [esi + 0x2c], 0x54f8f0 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x54F8F0u);
    /* 4FE94: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4FE95: mov esp, ebp */
    esp = ebp;
    /* 4FE97: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4FE98: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
