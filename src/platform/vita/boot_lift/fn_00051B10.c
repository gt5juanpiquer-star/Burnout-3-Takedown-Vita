/* 0x00051B10 — elevado automáticamente de 864 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DE80(void);
extern void fn_0002DEC0(void);
extern void fn_000F6CE0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00051B10(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1631);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_51B10: ;
    /* 51B10: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 51B13: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* 51B16: cmp edx, dword ptr [eax + 0x14] */
    (void)lf_sub(&fl, edx, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 51B19: jl 0x51b48 */
    if (CC_L(fl)) goto L_51B48;
    /* 51B1B: mov edx, dword ptr [ecx + 0x38] */
    edx = U32((ecx + 0x38u), 0);
    /* 51B1E: cmp edx, dword ptr [eax + 0x2c4] */
    (void)lf_sub(&fl, edx, U32((eax + 0x2C4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 51B24: jne 0x51b48 */
    if (CC_NE(fl)) goto L_51B48;
    /* 51B26: movss xmm0, dword ptr [ecx + 0x3c] */
    xm0.u[0] = U32((ecx + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51B2B: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 51B32: jbe 0x51b64 */
    if (CC_BE(fl)) goto L_51B64;
    /* 51B34: subss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x4u), 0);
    /* 51B3A: movss dword ptr [ecx + 0x3c], xmm0 */
    U32((ecx + 0x3Cu), 0) = xm0.u[0];
    /* 51B3F: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 51B43: jmp 0x51b70 */
    goto L_51B70;
L_51B48: ;
    /* 51B48: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51B50: movss dword ptr [ecx + 0x3c], xmm0 */
    U32((ecx + 0x3Cu), 0) = xm0.u[0];
    /* 51B55: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 51B58: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 51B5B: mov eax, dword ptr [eax + 0x2c4] */
    eax = U32((eax + 0x2C4u), 0);
    /* 51B61: mov dword ptr [ecx + 0x38], eax */
    U32((ecx + 0x38u), 0) = (uint32_t)(eax);
L_51B64: ;
    /* 51B64: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 51B68: jmp 0x51b70 */
    goto L_51B70;
L_51B70: ;
    /* 51B70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51B71: mov ebp, esp */
    ebp = esp;
    /* 51B73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 51B76: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 51B79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51B7A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 51B7D: mov al, byte ptr [ebx + 0x52] */
    SET_LO8(eax, U8((ebx + 0x52u), 0));
    /* 51B80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 51B82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51B83: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51B84: je 0x51bb2 */
    if (CC_E(fl)) goto L_51BB2;
    /* 51B86: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 51B89: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 51B8E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 51B91: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 51B97: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 51B9F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 51BA5: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 51BAB: mov byte ptr [esp + 0xc], 0x61 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x61u);
    /* 51BB0: jmp 0x51be6 */
    goto L_51BE6;
L_51BB2: ;
    /* 51BB2: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 51BB5: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51BB9: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 51BBF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 51BC5: movss xmm0, dword ptr [0x38a078] */
    xm0.u[0] = U32(0x0038A078u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51BCD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 51BD3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 51BD6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 51BDC: movss xmm0, dword ptr [edx + 0x10] */
    xm0.u[0] = U32((edx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51BE1: mov byte ptr [esp + 0xc], 0x21 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x21u);
L_51BE6: ;
    /* 51BE6: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 51BE9: mov ecx, dword ptr [eax + 0x2c4] */
    ecx = U32((eax + 0x2C4u), 0);
    /* 51BEF: mov dx, cx */
    SET_LO16(edx, LO16(ecx));
    /* 51BF2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 51BF8: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51C00: add dx, 0x30 */
    SET_LO16(edx, lf_add(&fl, LO16(edx), 0x30u, 0xFFFFu, 0x8000u));
    /* 51C04: mov dword ptr [ebx + 0x38], ecx */
    U32((ebx + 0x38u), 0) = (uint32_t)(ecx);
    /* 51C07: mov word ptr [ebx + 0x4a], dx */
    U16((ebx + 0x4Au), 0) = (uint16_t)(LO16(edx));
    /* 51C0B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 51C11: mov dword ptr [esp + 0x14], 0x54fde0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x54FDE0u);
    /* 51C19: mov dword ptr [esp + 0x18], 0x54fe10 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x54FE10u);
    /* 51C21: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 51C25: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 51C29: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 51C2C: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 51C2F: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 51C35: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 51C39: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 51C3C: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 51C3F: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 51C44: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 51C48: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 51C4C: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 51C50: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 51C55: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 51C59: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 51C5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51C5E: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* 51C63: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 51C67: mov edx, dword ptr [0x54fc4c] */
    edx = U32(0x0054FC4Cu, 0);
    /* 51C6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51C6E: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 51C73: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 51C77: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51C78: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 51C7B: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 51C7F: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 51C83: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 51C87: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51C88: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 51C8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51C8D: lea eax, [ebx + 0x48] */
    eax = (ebx + 0x48u);
    /* 51C90: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 51C94: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 51C99: mov al, byte ptr [ebx + 0x52] */
    SET_LO8(eax, U8((ebx + 0x52u), 0));
    /* 51C9C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 51C9E: je 0x51cc5 */
    if (CC_E(fl)) goto L_51CC5;
    /* 51CA0: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 51CA3: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51CA7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 51CAD: movss xmm0, dword ptr [0x387fc4] */
    xm0.u[0] = U32(0x00387FC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51CB5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 51CBB: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51CC3: jmp 0x51cf0 */
    goto L_51CF0;
L_51CC5: ;
    /* 51CC5: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 51CC8: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51CCC: subss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A54u, 0);
    /* 51CD4: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 51CDA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51CE2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 51CE8: movss xmm0, dword ptr [0x38a074] */
    xm0.u[0] = U32(0x0038A074u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_51CF0: ;
    /* 51CF0: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 51CF6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 51CF8: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 51CFE: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 51D01: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 51D02: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 51D06: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 51D09: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 51D0C: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 51D10: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 51D18: movd mm0, dword ptr [esp + 0x18] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x18u), 0));
    /* 51D1D: movd mm1, dword ptr [esp + 0x18] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x18u), 0));
    /* 51D22: pcmpgtd mm0, qword ptr [esp + 0x30] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x30u), 0) | ((uint64_t)P_U32((esp + 0x30u), 4) << 32)));
    /* 51D27: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 51D2A: pandn mm0, qword ptr [esp + 0x30] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x30u), 0) | ((uint64_t)P_U32((esp + 0x30u), 4) << 32));
    /* 51D2F: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 51D32: movd dword ptr [esp + 0x14], mm0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 51D37: emms  */
    /* 51D39: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 51D3D: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 51D41: movd mm0, dword ptr [esp + 0x30] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x30u), 0));
    /* 51D46: movd mm1, dword ptr [esp + 0x1c] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 51D4B: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 51D4E: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 51D51: pandn mm0, qword ptr [esp + 0x30] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x30u), 0) | ((uint64_t)P_U32((esp + 0x30u), 4) << 32));
    /* 51D56: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 51D59: movd dword ptr [esp + 0x18], mm0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 51D5E: emms  */
    /* 51D60: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 51D64: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51D6C: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 51D6F: mov cx, word ptr [ebx + 0x34] */
    SET_LO16(ecx, U16((ebx + 0x34u), 0));
    /* 51D73: lea eax, [ebx + 0x4e] */
    eax = (ebx + 0x4Eu);
    /* 51D76: add cx, 0x31 */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), 0x31u, 0xFFFFu, 0x8000u));
    /* 51D7A: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 51D7D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 51D83: mov dword ptr [esp + 0x18], 0x54fde0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x54FDE0u);
    /* 51D8B: mov dword ptr [esp + 0x14], 0x54fe10 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x54FE10u);
    /* 51D93: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 51D97: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 51D9B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 51D9E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 51DA1: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 51DA7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 51DAB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 51DAE: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 51DB1: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 51DB6: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 51DBA: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 51DBE: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 51DC2: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 51DC6: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 51DCB: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 51DCF: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 51DD3: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 51DD7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 51DDB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51DDC: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* 51DE1: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 51DE5: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 51DE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51DEA: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 51DEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51DEF: mov edx, dword ptr [ebx + 0x2c] */
    edx = U32((ebx + 0x2Cu), 0);
    /* 51DF2: push 0x54fe10 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FE10u;
    /* 51DF7: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 51DFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51DFC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51DFD: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 51E01: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 51E06: movss xmm0, dword ptr [ebx + 0x3c] */
    xm0.u[0] = U32((ebx + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51E0B: mov esi, dword ptr [ebx + 0x2c] */
    esi = U32((ebx + 0x2Cu), 0);
    /* 51E0E: mulss xmm0, dword ptr [0x3a3110] */
    xm0.f[0] = xm0.f[0] * F32(0x003A3110u, 0);
    /* 51E16: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 51E19: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 51E1D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 51E23: call 0x2dec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_0002DEC0)(eax, ecx, xm0.f[0]);
    /* 51E28: mov ecx, eax */
    ecx = eax;
    /* 51E2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51E2B: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 51E2F: call 0x2de80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0002DE80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 51E34: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 51E36: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 51E3C: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 51E44: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 51E46: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 51E49: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 51E4C: mov ebx, dword ptr [ebx + 0x2c] */
    ebx = U32((ebx + 0x2Cu), 0);
    /* 51E4F: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* 51E52: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 51E56: mov ecx, esi */
    ecx = esi;
    /* 51E58: call 0x2dec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_0002DEC0)(eax, ecx, xm0.f[0]);
    /* 51E5D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 51E5F: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 51E61: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 51E64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 51E65: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 51E68: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 51E69: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 51E6A: mov esp, ebp */
    esp = ebp;
    /* 51E6C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 51E6D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
