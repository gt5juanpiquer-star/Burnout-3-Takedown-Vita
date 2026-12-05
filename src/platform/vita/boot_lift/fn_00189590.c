/* 0x00189590 — elevado automáticamente de 1124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001891F0` rebuilds a 64×32 RT per frame (CreateTexture @0x001A9FFD → || | The LUT is regenerated per frame by `FUN_001891F0` from the 32×32 `gradients` source (pass 1 = a stretched column, pass 2 = a sun-glow band, pass 3 = a second co */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern float xb_xm0_ret;
extern void fn_00032A20(void);
extern void fn_00189A00(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C77F0(void);
extern void fn_001C86A0(void);
extern void fn_001C8830(void);
extern void fn_0034CC40(void);
extern void fn_0034CF90(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00189590(uint32_t eax)
{
    XB_COV(3625);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 640 - 4;
    P_U32(esp, 0) = 0;
L_189590: ;
    /* 189590: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189591: mov ebp, esp */
    ebp = esp;
    /* 189593: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 189596: sub esp, 0x1e8 */
    esp = lf_sub(&fl, esp, 0x1E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18959C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1895A4: mov cl, byte ptr [eax + 0x14c] */
    SET_LO8(ecx, U8((eax + 0x14Cu), 0));
    /* 1895AA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1895AC: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1895B2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1895B8: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1895BE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1895C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1895C7: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1895CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1895D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1895D1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1895D7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1895DD: je 0x1899f9 */
    if (CC_E(fl)) goto L_1899F9;
    /* 1895E3: mov ecx, dword ptr [eax + 0x130] */
    ecx = U32((eax + 0x130u), 0);
    /* 1895E9: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1895EC: lea edx, [ecx + eax + 0xb0] */
    edx = (ecx + eax + 0xB0u);
    /* 1895F3: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1895F5: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1895F8: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 1895FC: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1895FF: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 189603: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 189606: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 18960A: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 18960E: call 0x32a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00032A20)();
    /* 189613: mov eax, dword ptr [0x45bfd0] */
    eax = U32(0x0045BFD0u, 0);
    /* 189618: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18961A: je 0x189635 */
    if (CC_E(fl)) goto L_189635;
    /* 18961C: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 189621: mov cl, byte ptr [eax + 0x69] */
    SET_LO8(ecx, U8((eax + 0x69u), 0));
    /* 189624: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 189626: jbe 0x18963f */
    if (CC_BE(fl)) goto L_18963F;
    /* 189628: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 18962B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18962C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18962E: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 189633: jmp 0x18963f */
    goto L_18963F;
L_189635: ;
    /* 189635: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
L_18963F: ;
    /* 18963F: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 189644: mov esi, 3 */
    esi = 0x3u;
    /* 189649: call 0x1c8830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8830)(esi);
    /* 18964E: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 189653: mov eax, dword ptr [0x73a514] */
    eax = U32(0x0073A514u, 0);
    /* 189658: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18965A: jne 0x18966c */
    if (CC_NE(fl)) goto L_18966C;
    /* 18965C: movss xmm0, dword ptr [0x3b1e50] */
    xm0.u[0] = U32(0x003B1E50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189664: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 18966A: jmp 0x18969b */
    goto L_18969B;
L_18966C: ;
    /* 18966C: cvtsi2ss xmm0, dword ptr [0x73b99c] */
    xm0.f[0] = (float)(int32_t)U32(0x0073B99Cu, 0);
    /* 189674: addss xmm0, dword ptr [0x73b998] */
    xm0.f[0] = xm0.f[0] + F32(0x0073B998u, 0);
    /* 18967C: cvtsi2ss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = (float)(int32_t)U32((eax + 0x8u), 0);
    /* 189681: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 189685: mulss xmm0, dword ptr [0x3b2314] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2314u, 0);
    /* 18968D: addss xmm0, dword ptr [0x3b1e50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1E50u, 0);
    /* 189695: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_18969B: ;
    /* 18969B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 18969E: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 1896A4: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 1896AA: movss xmm1, dword ptr [0x35c2bc] */
    xm1.u[0] = U32(0x0035C2BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1896B2: lea eax, [esp + 0x120] */
    eax = (esp + 0x120u);
    /* 1896B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1896BA: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 1896C0: movss xmm1, dword ptr [0x3b1b88] */
    xm1.u[0] = U32(0x003B1B88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1896C8: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1896CC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1896CE: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 1896D4: movss xmm1, dword ptr [0x3b1e50] */
    xm1.u[0] = U32(0x003B1E50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1896DC: movss dword ptr [esp + 0x128], xmm0 */
    P_U32((esp + 0x128u), 0) = xm0.u[0];
    /* 1896E5: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 1896EE: movss xmm0, dword ptr [0x3b2310] */
    xm0.u[0] = U32(0x003B2310u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1896F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1896F7: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 1896FB: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 1896FF: movss dword ptr [esp + 0x130], xmm1 */
    P_U32((esp + 0x130u), 0) = xm1.u[0];
    /* 189708: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 189711: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 189716: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189719: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 18971D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18971E: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 189722: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 189726: call 0x189a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00189A00)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 18972B: movss xmm0, dword ptr [0x3b07f8] */
    xm0.u[0] = U32(0x003B07F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189733: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 189739: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189741: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 189747: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18974B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 189751: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 189754: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 189756: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 18975C: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 189762: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 189768: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* 18976E: subss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 189774: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18977C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 189780: movss xmm1, dword ptr [0x3a3984] */
    xm1.u[0] = U32(0x003A3984u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189788: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 18978C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18978F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 189795: jbe 0x18979d */
    if (CC_BE(fl)) goto L_18979D;
    /* 189797: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
L_18979D: ;
    /* 18979D: mov esi, 7 */
    esi = 0x7u;
    /* 1897A2: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 1897A7: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1897AA: movss xmm3, dword ptr [0x3b1ff0] */
    xm3.u[0] = U32(0x003B1FF0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1897B2: movss xmm6, dword ptr [0x3b1bfc] */
    xm6.u[0] = U32(0x003B1BFCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1897BA: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1897BE: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 1897C5: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1897C8: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 1897CB: mov eax, 0xfffffffc */
    eax = 0xFFFFFFFCu;
    /* 1897D0: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1897D3: jmp 0x1897e0 */
    goto L_1897E0;
L_1897E0: ;
    /* 1897E0: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1897E6: movss xmm5, dword ptr [esp + 0x28] */
    xm5.u[0] = P_U32((esp + 0x28u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1897EC: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1897F0: movss dword ptr [esp + eax + 0x58], xmm1 */
    U32((esp + eax + 0x58u), 0) = xm1.u[0];
    /* 1897F6: movss dword ptr [esp + eax + 0x128], xmm0 */
    U32((esp + eax + 0x128u), 0) = xm0.u[0];
    /* 1897FF: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 189802: cvtsi2ss xmm1, edi */
    xm1.f[0] = (float)(int32_t)edi;
    /* 189806: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 189809: movss dword ptr [esp + eax + 0x54], xmm4 */
    U32((esp + eax + 0x54u), 0) = xm4.u[0];
    /* 18980F: movss dword ptr [esp + eax + 0x124], xmm5 */
    U32((esp + eax + 0x124u), 0) = xm5.u[0];
    /* 189818: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 18981C: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18981F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 189825: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 18982B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 189831: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189839: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* 18983F: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 189845: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18984D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 189851: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189859: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 18985D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 189860: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 189866: jbe 0x189871 */
    if (CC_BE(fl)) goto L_189871;
    /* 189868: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 18986E: movaps xmm2, xmm0 */
    xm2 = xm0;
L_189871: ;
    /* 189871: cmp eax, 0xbc */
    (void)lf_sub(&fl, eax, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189876: movss xmm7, dword ptr [0x35c2bc] */
    xm7.u[0] = U32(0x0035C2BCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 18987E: movss dword ptr [ecx + eax], xmm7 */
    U32((ecx + eax), 0) = xm7.u[0];
    /* 189883: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 189889: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 18988D: movss dword ptr [esp + eax + 0x50], xmm1 */
    U32((esp + eax + 0x50u), 0) = xm1.u[0];
    /* 189893: movss dword ptr [edx + eax], xmm7 */
    U32((edx + eax), 0) = xm7.u[0];
    /* 189898: movss dword ptr [esp + eax + 0x120], xmm2 */
    U32((esp + eax + 0x120u), 0) = xm2.u[0];
    /* 1898A1: jl 0x1897e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1897E0; }
    /* 1898A7: movss dword ptr [esp + edi*8 + 0x54], xmm0 */
    U32((esp + edi * 8 + 0x54u), 0) = xm0.u[0];
    /* 1898AD: movss xmm0, dword ptr [0x60e570] */
    xm0.u[0] = U32(0x0060E570u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1898B5: movss dword ptr [esp + edi*8 + 0x124], xmm0 */
    U32((esp + edi * 8 + 0x124u), 0) = xm0.u[0];
    /* 1898BE: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1898C6: movss dword ptr [esp + edi*8 + 0x50], xmm4 */
    U32((esp + edi * 8 + 0x50u), 0) = xm4.u[0];
    /* 1898CC: movss dword ptr [esp + edi*8 + 0x58], xmm0 */
    U32((esp + edi * 8 + 0x58u), 0) = xm0.u[0];
    /* 1898D2: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1898DA: movss dword ptr [esp + edi*8 + 0x5c], xmm0 */
    U32((esp + edi * 8 + 0x5Cu), 0) = xm0.u[0];
    /* 1898E0: lea eax, [esp + edi*8 + 0x128] */
    eax = (esp + edi * 8 + 0x128u);
    /* 1898E7: movss dword ptr [esp + edi*8 + 0x120], xmm5 */
    U32((esp + edi * 8 + 0x120u), 0) = xm5.u[0];
    /* 1898F0: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 1898F3: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1898F7: movss xmm0, dword ptr [0x60e574] */
    xm0.u[0] = U32(0x0060E574u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1898FF: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 189904: lea eax, [esp + 0x120] */
    eax = (esp + 0x120u);
    /* 18990B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18990C: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 189910: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 189912: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189913: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 189917: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 18991B: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 189920: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189923: mov esi, 4 */
    esi = 0x4u;
    /* 189928: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_001C86A0)(esi); xm0.f[0] = xb_xm0_ret; }
    /* 18992D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 189930: movss xmm1, dword ptr [0x3b1e50] */
    xm1.u[0] = U32(0x003B1E50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189938: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 18993E: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 189944: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18994C: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 189952: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18995A: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 189961: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 189967: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18996D: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 189975: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189976: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 18997A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18997C: movss dword ptr [esp + 0x128], xmm0 */
    P_U32((esp + 0x128u), 0) = xm0.u[0];
    /* 189985: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 18998E: movss xmm0, dword ptr [0x3b2310] */
    xm0.u[0] = U32(0x003B2310u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189996: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189997: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 18999B: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 18999F: movss dword ptr [esp + 0x130], xmm1 */
    P_U32((esp + 0x130u), 0) = xm1.u[0];
    /* 1899A8: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 1899B1: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1899B6: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1899BB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1899BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1899C0: jbe 0x1899c7 */
    if (CC_BE(fl)) goto L_1899C7;
    /* 1899C2: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1899C7: ;
    /* 1899C7: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* 1899CC: mov ecx, dword ptr [0x4a20cc] */
    ecx = U32(0x004A20CCu, 0);
    /* 1899D2: mov edx, dword ptr [0x4a20c8] */
    edx = U32(0x004A20C8u, 0);
    /* 1899D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1899D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1899DA: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1899DF: mov eax, dword ptr [0x4a20c8] */
    eax = U32(0x004A20C8u, 0);
    /* 1899E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1899E5: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1899EA: mov eax, dword ptr [0x4a20cc] */
    eax = U32(0x004A20CCu, 0);
    /* 1899EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1899F1: je 0x1899f9 */
    if (CC_E(fl)) goto L_1899F9;
    /* 1899F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1899F4: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_1899F9: ;
    /* 1899F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1899FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1899FB: mov esp, ebp */
    esp = ebp;
    /* 1899FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1899FE: ret  */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
