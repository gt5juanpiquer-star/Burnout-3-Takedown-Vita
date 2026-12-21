/* 0x0012B160 — elevado automáticamente de 1309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_001293E0(void);
extern void fn_00129740(void);
extern void fn_00129CB0(void);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, float, uint32_t);

uint32_t fn_0012B160(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3142);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 272 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_12B160: ;
    /* 12B160: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B161: mov ebp, esp */
    ebp = esp;
    /* 12B163: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B166: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B16C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B16E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B16F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B170: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 12B173: je 0x12b675 */
    if (CC_E(fl)) goto L_12B675;
    /* 12B179: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 12B17F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12B181: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 12B184: je 0x12b675 */
    if (CC_E(fl)) goto L_12B675;
    /* 12B18A: mov eax, dword ptr [eax + 0xcc0] */
    eax = U32((eax + 0xCC0u), 0);
    /* 12B190: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B192: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 12B195: je 0x12b675 */
    if (CC_E(fl)) goto L_12B675;
    /* 12B19B: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 12B19E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B1A0: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 12B1A3: je 0x12b675 */
    if (CC_E(fl)) goto L_12B675;
    /* 12B1A9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12B1AC: movss xmm3, dword ptr [ebp + 0x10] */
    xm3.u[0] = U32((ebp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12B1B1: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 12B1B4: jae 0x12b675 */
    if (CC_AE(fl)) goto L_12B675;
    /* 12B1BA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 12B1BD: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 12B1C0: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 12B1C3: mulss xmm3, dword ptr [0x387fc4] */
    xm3.f[0] = xm3.f[0] * F32(0x00387FC4u, 0);
    /* 12B1CB: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 12B1CE: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 12B1D1: mov byte ptr [ebx + 0x47], 1 */
    U8((ebx + 0x47u), 0) = (uint8_t)(0x1u);
    /* 12B1D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B1D6: mov byte ptr [edx + 0x101b], 1 */
    U8((edx + 0x101Bu), 0) = (uint8_t)(0x1u);
    /* 12B1DD: call 0x129cb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00129CB0)(P_U32(esp, 0), xm3.f[0]);
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 12B1E2: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B1E7: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 12B1EA: movss dword ptr [ebx + 0x17c], xmm0 */
    U32((ebx + 0x17Cu), 0) = xm0.u[0];
    /* 12B1F2: mov ecx, dword ptr [0x3ec390] */
    ecx = U32(0x003EC390u, 0);
    /* 12B1F8: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B1FB: lea edx, [ecx + eax + 0xa0] */
    edx = (ecx + eax + 0xA0u);
    /* 12B202: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 12B204: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 12B208: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 12B20B: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 12B20F: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 12B212: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 12B215: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 12B219: mov ecx, dword ptr [0x3ec38c] */
    ecx = U32(0x003EC38Cu, 0);
    /* 12B21F: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 12B223: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 12B228: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B22B: lea edx, [ecx + eax + 0xa0] */
    edx = (ecx + eax + 0xA0u);
    /* 12B232: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 12B234: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 12B237: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 12B23B: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 12B23E: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 12B242: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 12B245: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 12B249: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 12B24D: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 12B252: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 12B255: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B25D: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 12B263: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 12B267: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B26B: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 12B26F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12B273: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B274: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12B277: lea ecx, [ebx + 0x140] */
    ecx = (ebx + 0x140u);
    /* 12B27D: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 12B281: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 12B286: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 12B28B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12B28E: movss dword ptr [ebx + 0x150], xmm0 */
    U32((ebx + 0x150u), 0) = xm0.u[0];
    /* 12B296: movss dword ptr [ebx + 0x154], xmm0 */
    U32((ebx + 0x154u), 0) = xm0.u[0];
    /* 12B29E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B2A6: movss dword ptr [ebx + 0x158], xmm0 */
    U32((ebx + 0x158u), 0) = xm0.u[0];
    /* 12B2AE: mov edx, dword ptr [0x3ec38c] */
    edx = U32(0x003EC38Cu, 0);
    /* 12B2B4: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 12B2B7: lea ecx, [ebx + 0x150] */
    ecx = (ebx + 0x150u);
    /* 12B2BD: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B2C0: lea edx, [edx + eax + 0xa0] */
    edx = (edx + eax + 0xA0u);
    /* 12B2C7: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 12B2C9: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 12B2CD: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 12B2D0: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 12B2D4: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 12B2D7: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 12B2DA: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 12B2DE: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* 12B2E1: sub edx, 0 */
    edx = lf_sub(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B2E4: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 12B2E8: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 12B2ED: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 12B2F2: je 0x12b30c */
    if (CC_E(fl)) goto L_12B30C;
    /* 12B2F4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12B2F5: je 0x12b303 */
    if (CC_E(fl)) goto L_12B303;
    /* 12B2F7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12B2F8: je 0x12b30c */
    if (CC_E(fl)) goto L_12B30C;
    /* 12B2FA: movaps xmm1, xmmword ptr [0x40b360] */
    lf_load_ps(&xm1, 0x0040B360u);
    /* 12B301: jmp 0x12b313 */
    goto L_12B313;
L_12B303: ;
    /* 12B303: movaps xmm1, xmmword ptr [0x40b2f0] */
    lf_load_ps(&xm1, 0x0040B2F0u);
    /* 12B30A: jmp 0x12b313 */
    goto L_12B313;
L_12B30C: ;
    /* 12B30C: movaps xmm1, xmmword ptr [0x40b2d0] */
    lf_load_ps(&xm1, 0x0040B2D0u);
L_12B313: ;
    /* 12B313: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12B31B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12B31E: movaps xmm1, xmmword ptr [eax + 0x90] */
    lf_load_ps(&xm1, (eax + 0x90u));
    /* 12B325: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12B32B: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 12B330: movss xmm0, dword ptr [eax + 0xa70] */
    xm0.u[0] = U32((eax + 0xA70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B338: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 12B33E: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 12B342: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B346: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12B34A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 12B34D: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 12B354: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 12B357: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12B35C: movss xmm0, dword ptr [eax + 0x224] */
    xm0.u[0] = U32((eax + 0x224u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B364: subss xmm0, dword ptr [eax + 0xa4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xA4u), 0);
    /* 12B36C: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 12B370: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12B374: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* 12B37A: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 12B380: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B386: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 12B38A: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 12B38E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 12B392: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 12B395: subss xmm4, dword ptr [esp + 0x20] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x20u), 0);
    /* 12B39B: mulss xmm4, dword ptr [0x392964] */
    xm4.f[0] = xm4.f[0] * F32(0x00392964u, 0);
    /* 12B3A3: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 12B3A7: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B3AD: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 12B3B1: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 12B3B5: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 12B3BB: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B3C1: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12B3C5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 12B3C9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 12B3CC: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 12B3D0: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 12B3D4: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 12B3D8: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 12B3DC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 12B3E2: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 12B3E6: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 12B3EC: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 12B3F2: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 12B3F7: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 12B3FB: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 12B400: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 12B405: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 12B409: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 12B40D: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 12B412: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 12B416: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 12B41A: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 12B41E: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 12B422: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 12B425: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 12B428: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 12B42D: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 12B431: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 12B435: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 12B439: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 12B43D: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 12B440: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 12B443: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 12B448: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 12B44D: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 12B452: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 12B457: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B458: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 12B45D: movss xmm0, dword ptr [ebx + 0x17c] */
    xm0.u[0] = U32((ebx + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B465: mulss xmm0, dword ptr [0x388414] */
    xm0.f[0] = xm0.f[0] * F32(0x00388414u, 0);
    /* 12B46D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B46E: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 12B473: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B474: mov esi, 4 */
    esi = 0x4u;
    /* 12B479: mov edi, ebx */
    edi = ebx;
    /* 12B47B: call 0x129740 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_u)fn_00129740)(esi, edi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 12B480: mov ecx, dword ptr [0x3ec390] */
    ecx = U32(0x003EC390u, 0);
    /* 12B486: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 12B489: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B48C: lea edx, [ecx + eax + 0xa0] */
    edx = (ecx + eax + 0xA0u);
    /* 12B493: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 12B495: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 12B499: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 12B49C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 12B4A0: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 12B4A3: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 12B4A6: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 12B4AA: mov ecx, dword ptr [ebx + 0x38] */
    ecx = U32((ebx + 0x38u), 0);
    /* 12B4AD: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B4B0: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 12B4B4: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 12B4B9: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12B4BE: je 0x12b4d8 */
    if (CC_E(fl)) goto L_12B4D8;
    /* 12B4C0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12B4C1: je 0x12b4cf */
    if (CC_E(fl)) goto L_12B4CF;
    /* 12B4C3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12B4C4: je 0x12b4d8 */
    if (CC_E(fl)) goto L_12B4D8;
    /* 12B4C6: movaps xmm1, xmmword ptr [0x40b360] */
    lf_load_ps(&xm1, 0x0040B360u);
    /* 12B4CD: jmp 0x12b4df */
    goto L_12B4DF;
L_12B4CF: ;
    /* 12B4CF: movaps xmm1, xmmword ptr [0x40b2f0] */
    lf_load_ps(&xm1, 0x0040B2F0u);
    /* 12B4D6: jmp 0x12b4df */
    goto L_12B4DF;
L_12B4D8: ;
    /* 12B4D8: movaps xmm1, xmmword ptr [0x40b2d0] */
    lf_load_ps(&xm1, 0x0040B2D0u);
L_12B4DF: ;
    /* 12B4DF: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12B4E7: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12B4ED: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12B4F0: movaps xmm1, xmmword ptr [eax + 0x90] */
    lf_load_ps(&xm1, (eax + 0x90u));
    /* 12B4F7: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 12B4FC: movss xmm0, dword ptr [eax + 0xa70] */
    xm0.u[0] = U32((eax + 0xA70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B504: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12B50A: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 12B50E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B512: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12B516: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 12B519: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 12B520: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 12B523: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 12B528: movss xmm0, dword ptr [eax + 0x224] */
    xm0.u[0] = U32((eax + 0x224u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B530: subss xmm0, dword ptr [eax + 0xa4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xA4u), 0);
    /* 12B538: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 12B53C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 12B540: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12B544: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 12B54A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 12B550: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B556: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 12B55A: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 12B55D: subss xmm4, dword ptr [esp + 0x40] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x40u), 0);
    /* 12B563: mulss xmm4, dword ptr [0x392964] */
    xm4.f[0] = xm4.f[0] * F32(0x00392964u, 0);
    /* 12B56B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 12B56F: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B575: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 12B579: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 12B57D: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 12B583: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B589: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12B58D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 12B591: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 12B594: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 12B598: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 12B59C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 12B5A2: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 12B5A6: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 12B5AC: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 12B5B2: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 12B5B7: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 12B5BB: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 12B5BF: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 12B5C3: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 12B5C8: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 12B5CD: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 12B5D1: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 12B5D8: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 12B5DC: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 12B5E4: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 12B5E8: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 12B5EC: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 12B5F0: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 12B5F4: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 12B5F7: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 12B5FA: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 12B5FF: mov edx, eax */
    edx = eax;
    /* 12B601: mov eax, ecx */
    eax = ecx;
    /* 12B603: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 12B607: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 12B60B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 12B60F: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 12B613: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 12B616: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 12B619: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 12B61E: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 12B623: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 12B62B: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 12B630: mov ecx, edx */
    ecx = edx;
    /* 12B632: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B633: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 12B638: movss xmm0, dword ptr [ebx + 0x17c] */
    xm0.u[0] = U32((ebx + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B640: mulss xmm0, dword ptr [0x388414] */
    xm0.f[0] = xm0.f[0] * F32(0x00388414u, 0);
    /* 12B648: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B649: lea eax, [ebx + 0x150] */
    eax = (ebx + 0x150u);
    /* 12B64F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 12B654: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B655: mov esi, 5 */
    esi = 0x5u;
    /* 12B65A: mov edi, ebx */
    edi = ebx;
    /* 12B65C: call 0x129740 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_u)fn_00129740)(esi, edi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 12B661: mov esi, 1 */
    esi = 0x1u;
    /* 12B666: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
    /* 12B66B: mov esi, 2 */
    esi = 0x2u;
    /* 12B670: call 0x1293e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001293E0)(edi, esi);
L_12B675: ;
    /* 12B675: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12B676: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12B677: mov esp, ebp */
    esp = ebp;
    /* 12B679: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12B67A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
