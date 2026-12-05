/* 0x001F4100 — elevado automáticamente de 630 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD640(void);
extern void fn_0034DB20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F4100(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4882);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F4100: ;
    /* 1F4100: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4103: mov eax, dword ptr [0x759664] */
    eax = U32(0x00759664u, 0);
    /* 1F4108: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1F410B: movss xmm4, dword ptr [0x3b1a84] */
    xm4.u[0] = U32(0x003B1A84u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F4113: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4114: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4115: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4116: lea ebx, [eax + 0x3c] */
    ebx = (eax + 0x3Cu);
    /* 1F4119: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F411A: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 1F411C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F411E: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4120: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F4123: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1F4126: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1F4129: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 1F412F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1F4135: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1F413B: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1F4141: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 1F4147: je 0x1f4268 */
    if (CC_E(fl)) goto L_1F4268;
    /* 1F414D: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
L_1F4151: ;
    /* 1F4151: lea eax, [edi - 0x34] */
    eax = (edi + 0xFFFFFFCCu);
    /* 1F4154: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4156: je 0x1f425e */
    if (CC_E(fl)) goto L_1F425E;
    /* 1F415C: mov cl, byte ptr [esp + 0x2c] */
    SET_LO8(ecx, P_U8((esp + 0x2Cu), 0));
    /* 1F4160: test byte ptr [eax + 2], cl */
    (void)lf_logic(&fl, U8((eax + 0x2u), 0) & LO8(ecx), 0xFFu, 0x80u);
    /* 1F4163: je 0x1f425e */
    if (CC_E(fl)) goto L_1F425E;
    /* 1F4169: cmp byte ptr [eax + 1], 1 */
    (void)lf_sub(&fl, U8((eax + 0x1u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1F416D: jne 0x1f4205 */
    if (CC_NE(fl)) goto L_1F4205;
    /* 1F4173: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1F4177: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4179: je 0x1f425e */
    if (CC_E(fl)) goto L_1F425E;
    /* 1F417F: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4184: movss dword ptr [0x3c12cc], xmm0 */
    U32(0x003C12CCu, 0) = xm0.u[0];
    /* 1F418C: movss xmm0, dword ptr [eax + 0x1c] */
    xm0.u[0] = U32((eax + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4191: movss dword ptr [0x3c12d0], xmm0 */
    U32(0x003C12D0u, 0) = xm0.u[0];
    /* 1F4199: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F419E: movss dword ptr [0x3c12d4], xmm0 */
    U32(0x003C12D4u, 0) = xm0.u[0];
    /* 1F41A6: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F41AB: movss dword ptr [0x3c12d8], xmm0 */
    U32(0x003C12D8u, 0) = xm0.u[0];
    /* 1F41B3: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1F41B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F41B7: call 0x1dd640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD640)(P_U32(esp, 0));
    /* 1F41BC: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F41C1: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F41C4: movss dword ptr [0x3c1308], xmm0 */
    U32(0x003C1308u, 0) = xm0.u[0];
    /* 1F41CC: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F41D1: movss dword ptr [0x3c130c], xmm0 */
    U32(0x003C130Cu, 0) = xm0.u[0];
    /* 1F41D9: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F41DE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F41E1: movss dword ptr [0x3c1310], xmm0 */
    U32(0x003C1310u, 0) = xm0.u[0];
    /* 1F41E9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F41EB: push 0x3c12c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C12C8u;
    /* 1F41F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F41F1: call 0x34db20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034DB20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F41F6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F41F8: movss xmm4, dword ptr [0x3b1a84] */
    xm4.u[0] = U32(0x003B1A84u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F4200: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4201: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1F4203: jmp 0x1f4241 */
    goto L_1F4241;
L_1F4205: ;
    /* 1F4205: movss xmm5, dword ptr [eax + 0x18] */
    xm5.u[0] = U32((eax + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F420A: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 1F420E: movss xmm0, dword ptr [eax + 0x1c] */
    xm0.u[0] = U32((eax + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4213: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1F4217: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1F421D: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4222: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1F4226: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1F422C: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4231: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1F4235: movss dword ptr [esp + 0x14], xmm5 */
    P_U32((esp + 0x14u), 0) = xm5.u[0];
    /* 1F423B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
L_1F4241: ;
    /* 1F4241: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F4247: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F424D: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4253: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F4259: mov ebp, 1 */
    ebp = 0x1u;
L_1F425E: ;
    /* 1F425E: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1F4260: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4262: jne 0x1f4151 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F4151; }
L_1F4268: ;
    /* 1F4268: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F426C: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1F4270: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1F4276: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F427A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F427C: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1F4280: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1F4284: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1F4288: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1F428E: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1F4294: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 1F429A: jbe 0x1f42aa */
    if (CC_BE(fl)) goto L_1F42AA;
    /* 1F429C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F429E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42A0: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 1F42A3: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F42A4: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42A6: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_1F42AA: ;
    /* 1F42AA: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1F42AE: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42B0: jbe 0x1f42c0 */
    if (CC_BE(fl)) goto L_1F42C0;
    /* 1F42B2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42B4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42B6: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 1F42B9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F42BA: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42BC: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_1F42C0: ;
    /* 1F42C0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1F42C4: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42C6: jbe 0x1f42d6 */
    if (CC_BE(fl)) goto L_1F42D6;
    /* 1F42C8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42CA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42CC: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 1F42CF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F42D0: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42D2: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_1F42D6: ;
    /* 1F42D6: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1F42DA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42DC: jbe 0x1f42ec */
    if (CC_BE(fl)) goto L_1F42EC;
    /* 1F42DE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42E0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42E2: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 1F42E5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F42E6: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F42E8: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
L_1F42EC: ;
    /* 1F42EC: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F42F2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1F42F8: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F42FE: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4304: mov ecx, eax */
    ecx = eax;
    /* 1F4306: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1F430C: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F4312: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4318: mov edx, eax */
    edx = eax;
    /* 1F431A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1F4320: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F4326: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F432C: mov esi, eax */
    esi = eax;
    /* 1F432E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1F4334: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F433A: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F433D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F433F: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4342: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4344: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4347: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4349: cmp dword ptr [0x75da2c], ecx */
    (void)lf_sub(&fl, U32(0x0075DA2Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F434F: je 0x1f436c */
    if (CC_E(fl)) goto L_1F436C;
    /* 1F4351: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F4356: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F435B: mov dword ptr [0x75da2c], ecx */
    U32(0x0075DA2Cu, 0) = (uint32_t)(ecx);
    /* 1F4361: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F4366: mov dword ptr [0x3600c4], ecx */
    U32(0x003600C4u, 0) = (uint32_t)(ecx);
L_1F436C: ;
    /* 1F436C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F436D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F436E: mov eax, ebp */
    eax = ebp;
    /* 1F4370: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F4371: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F4372: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4375: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
