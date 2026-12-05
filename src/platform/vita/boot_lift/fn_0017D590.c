/* 0x0017D590 — elevado automáticamente de 1430 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0017D590(uint32_t edi, uint32_t a_s0)
{
    XB_COV(3596);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 368 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17D590: ;
    /* 17D590: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D591: mov ebp, esp */
    ebp = esp;
    /* 17D593: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D596: sub esp, 0xc8 */
    esp = lf_sub(&fl, esp, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D59C: mov al, byte ptr [0x753131] */
    SET_LO8(eax, U8(0x00753131u, 0));
    /* 17D5A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17D5A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D5A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D5A5: jne 0x17db1e */
    if (CC_NE(fl)) goto L_17DB1E;
    /* 17D5AB: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 17D5AF: mov ebx, 6 */
    ebx = 0x6u;
L_17D5B4: ;
    /* 17D5B4: mov ecx, 0x4163e0 */
    ecx = 0x4163E0u;
    /* 17D5B9: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 17D5BE: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D5C1: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17D5C2: jne 0x17d5b4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17D5B4; }
    /* 17D5C4: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 17D5C9: mov eax, dword ptr [0x75e034] */
    eax = U32(0x0075E034u, 0);
    /* 17D5CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17D5D0: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D5D8: movss dword ptr [0x4a20f4], xmm1 */
    U32(0x004A20F4u, 0) = xm1.u[0];
    /* 17D5E0: jne 0x17d602 */
    if (CC_NE(fl)) goto L_17D602;
    /* 17D5E2: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 17D5E7: mov dword ptr [eax*4 + 0x75e1e0], 0x3d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 17D5F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17D5F3: mov dword ptr [0x75e034], 1 */
    U32(0x0075E034u, 0) = (uint32_t)(0x1u);
    /* 17D5FD: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_17D602: ;
    /* 17D602: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 17D605: mov dword ptr [0x75d954], 0x7f */
    U32(0x0075D954u, 0) = (uint32_t)(0x7Fu);
    /* 17D60F: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 17D614: movss xmm0, dword ptr [edi + 0x50] */
    xm0.u[0] = U32((edi + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D619: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 17D61F: movss xmm1, dword ptr [edi + 0x30] */
    xm1.u[0] = U32((edi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D624: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 17D62A: movss xmm1, dword ptr [edi + 0x34] */
    xm1.u[0] = U32((edi + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D62F: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 17D635: movss xmm1, dword ptr [edi + 0x38] */
    xm1.u[0] = U32((edi + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D63A: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 17D640: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17D643: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17D649: movss xmm0, dword ptr [edi + 0x54] */
    xm0.u[0] = U32((edi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D64E: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 17D654: movss xmm1, dword ptr [edi + 0x10] */
    xm1.u[0] = U32((edi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D659: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 17D65F: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D664: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 17D66A: movss xmm1, dword ptr [edi + 0x14] */
    xm1.u[0] = U32((edi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D66F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17D675: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D67D: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 17D683: movss xmm1, dword ptr [edi + 0x18] */
    xm1.u[0] = U32((edi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D688: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 17D68D: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 17D692: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 17D698: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 17D69E: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 17D6A4: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 17D6AA: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 17D6B0: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 17D6B5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 17D6B7: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 17D6BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D6BC: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 17D6BE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 17D6C0: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 17D6C5: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D6CD: movss xmm0, dword ptr [edi + 0x40] */
    xm0.u[0] = U32((edi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D6D2: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 17D6D8: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D6DC: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 17D6E2: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D6E7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 17D6ED: movss xmm0, dword ptr [edi + 0x44] */
    xm0.u[0] = U32((edi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D6F2: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 17D6F8: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D6FD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 17D703: movss xmm0, dword ptr [edi + 0x48] */
    xm0.u[0] = U32((edi + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D708: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 17D70E: movss xmm1, dword ptr [edi + 0x20] */
    xm1.u[0] = U32((edi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D713: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 17D719: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17D71C: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 17D722: movss xmm1, dword ptr [edi + 0x24] */
    xm1.u[0] = U32((edi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D727: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 17D72D: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 17D733: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D73B: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 17D741: movss xmm1, dword ptr [edi + 0x28] */
    xm1.u[0] = U32((edi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D746: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D749: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 17D74E: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 17D753: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 17D759: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 17D75F: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 17D765: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 17D76B: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 17D770: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 17D772: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 17D776: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D777: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 17D779: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 17D77B: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 17D780: movss xmm0, dword ptr [edi + 0x50] */
    xm0.u[0] = U32((edi + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D785: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 17D78B: movss xmm0, dword ptr [edi + 0x54] */
    xm0.u[0] = U32((edi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D790: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 17D796: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D79B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D79E: movss xmm3, dword ptr [edi + 0x10] */
    xm3.u[0] = U32((edi + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D7A3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17D7A6: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17D7AE: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 17D7B4: movss xmm3, dword ptr [edi + 0x14] */
    xm3.u[0] = U32((edi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D7B9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17D7BF: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D7C3: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 17D7C9: movss xmm3, dword ptr [edi + 0x18] */
    xm3.u[0] = U32((edi + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D7CE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 17D7D4: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D7D9: movss dword ptr [esp + 0x58], xmm3 */
    P_U32((esp + 0x58u), 0) = xm3.u[0];
    /* 17D7DF: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D7E3: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 17D7E9: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D7EE: movss dword ptr [esp + 0x70], xmm3 */
    P_U32((esp + 0x70u), 0) = xm3.u[0];
    /* 17D7F4: movss xmm3, dword ptr [edi + 4] */
    xm3.u[0] = U32((edi + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D7F9: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 17D7FF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D807: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 17D80D: movss xmm3, dword ptr [edi + 8] */
    xm3.u[0] = U32((edi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D812: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 17D818: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 17D81E: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 17D824: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* 17D82A: movss xmm3, dword ptr [edi + 0x40] */
    xm3.u[0] = U32((edi + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D82F: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 17D838: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 17D841: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 17D84A: movss xmm0, dword ptr [edi + 0x50] */
    xm0.u[0] = U32((edi + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D84F: movss dword ptr [esp + 0x90], xmm3 */
    P_U32((esp + 0x90u), 0) = xm3.u[0];
    /* 17D858: movss xmm3, dword ptr [edi + 0x44] */
    xm3.u[0] = U32((edi + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D85D: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 17D866: movss xmm0, dword ptr [edi + 0x54] */
    xm0.u[0] = U32((edi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D86B: movss dword ptr [esp + 0x94], xmm3 */
    P_U32((esp + 0x94u), 0) = xm3.u[0];
    /* 17D874: movss xmm3, dword ptr [edi + 0x48] */
    xm3.u[0] = U32((edi + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D879: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 17D882: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D887: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 17D88C: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 17D891: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 17D897: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 17D89D: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 17D8A3: movss dword ptr [esp + 0x98], xmm3 */
    P_U32((esp + 0x98u), 0) = xm3.u[0];
    /* 17D8AC: movss dword ptr [esp + 0xa4], xmm2 */
    P_U32((esp + 0xA4u), 0) = xm2.u[0];
    /* 17D8B5: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 17D8BE: movss dword ptr [esp + 0xc0], xmm1 */
    P_U32((esp + 0xC0u), 0) = xm1.u[0];
    /* 17D8C7: movss dword ptr [esp + 0xc4], xmm2 */
    P_U32((esp + 0xC4u), 0) = xm2.u[0];
    /* 17D8D0: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 17D8D5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 17D8D7: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 17D8DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D8DC: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 17D8DE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 17D8E0: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 17D8E5: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 17D8E8: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 17D8EB: movss xmm0, dword ptr [edi + 0x50] */
    xm0.u[0] = U32((edi + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D8F0: movss xmm3, dword ptr [edi + 0x30] */
    xm3.u[0] = U32((edi + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D8F5: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D8FD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 17D903: movss xmm0, dword ptr [edi + 0x54] */
    xm0.u[0] = U32((edi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D908: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 17D90E: movss xmm3, dword ptr [edi + 0x34] */
    xm3.u[0] = U32((edi + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D913: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 17D919: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D91E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D921: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D924: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 17D92A: movss xmm3, dword ptr [edi + 0x38] */
    xm3.u[0] = U32((edi + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D92F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17D935: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17D938: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 17D93E: movss dword ptr [esp + 0x58], xmm3 */
    P_U32((esp + 0x58u), 0) = xm3.u[0];
    /* 17D944: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 17D94A: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 17D950: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 17D956: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 17D95F: jne 0x17da20 */
    if (CC_NE(fl)) goto L_17DA20;
    /* 17D965: movss xmm3, dword ptr [edi + 0x50] */
    xm3.u[0] = U32((edi + 0x50u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D96A: movss xmm2, dword ptr [edi + 0x20] */
    xm2.u[0] = U32((edi + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17D96F: movss dword ptr [esp + 0x70], xmm3 */
    P_U32((esp + 0x70u), 0) = xm3.u[0];
    /* 17D975: movss xmm3, dword ptr [edi + 0x54] */
    xm3.u[0] = U32((edi + 0x54u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D97A: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 17D980: movss xmm3, dword ptr [edi + 0x58] */
    xm3.u[0] = U32((edi + 0x58u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D985: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 17D98B: movss xmm2, dword ptr [edi + 0x24] */
    xm2.u[0] = U32((edi + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17D990: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* 17D996: movss xmm3, dword ptr [edi + 0x40] */
    xm3.u[0] = U32((edi + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D99B: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 17D9A4: movss xmm1, dword ptr [edi + 0x20] */
    xm1.u[0] = U32((edi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D9A9: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 17D9AF: movss xmm2, dword ptr [edi + 0x28] */
    xm2.u[0] = U32((edi + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17D9B4: movss dword ptr [esp + 0x90], xmm3 */
    P_U32((esp + 0x90u), 0) = xm3.u[0];
    /* 17D9BD: movss xmm3, dword ptr [edi + 0x44] */
    xm3.u[0] = U32((edi + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D9C2: movss dword ptr [esp + 0xb0], xmm1 */
    P_U32((esp + 0xB0u), 0) = xm1.u[0];
    /* 17D9CB: movss xmm1, dword ptr [edi + 0x24] */
    xm1.u[0] = U32((edi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D9D0: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 17D9D6: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17D9DE: movss dword ptr [esp + 0x94], xmm3 */
    P_U32((esp + 0x94u), 0) = xm3.u[0];
    /* 17D9E7: movss xmm3, dword ptr [edi + 0x48] */
    xm3.u[0] = U32((edi + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D9EC: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 17D9F5: movss xmm1, dword ptr [edi + 0x28] */
    xm1.u[0] = U32((edi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D9FA: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 17DA00: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 17DA09: movss dword ptr [esp + 0x98], xmm3 */
    P_U32((esp + 0x98u), 0) = xm3.u[0];
    /* 17DA12: movss dword ptr [esp + 0xc4], xmm2 */
    P_U32((esp + 0xC4u), 0) = xm2.u[0];
    /* 17DA1B: jmp 0x17dad6 */
    goto L_17DAD6;
L_17DA20: ;
    /* 17DA20: movss xmm2, dword ptr [edi + 0x40] */
    xm2.u[0] = U32((edi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17DA25: movss xmm3, dword ptr [edi + 0x40] */
    xm3.u[0] = U32((edi + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17DA2A: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 17DA30: movss xmm1, dword ptr [edi + 0x20] */
    xm1.u[0] = U32((edi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17DA35: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* 17DA3E: movss xmm1, dword ptr [edi + 0x24] */
    xm1.u[0] = U32((edi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17DA43: movss dword ptr [esp + 0x94], xmm1 */
    P_U32((esp + 0x94u), 0) = xm1.u[0];
    /* 17DA4C: movss xmm1, dword ptr [edi + 0x28] */
    xm1.u[0] = U32((edi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17DA51: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 17DA57: movss xmm2, dword ptr [edi + 0x44] */
    xm2.u[0] = U32((edi + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17DA5C: movss dword ptr [esp + 0x98], xmm1 */
    P_U32((esp + 0x98u), 0) = xm1.u[0];
    /* 17DA65: movss xmm1, dword ptr [edi + 0x30] */
    xm1.u[0] = U32((edi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17DA6A: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 17DA70: movss xmm2, dword ptr [edi + 0x48] */
    xm2.u[0] = U32((edi + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17DA75: movss dword ptr [esp + 0x70], xmm3 */
    P_U32((esp + 0x70u), 0) = xm3.u[0];
    /* 17DA7B: movss xmm3, dword ptr [edi + 0x44] */
    xm3.u[0] = U32((edi + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17DA80: movss dword ptr [esp + 0xb0], xmm1 */
    P_U32((esp + 0xB0u), 0) = xm1.u[0];
    /* 17DA89: movss xmm1, dword ptr [edi + 0x34] */
    xm1.u[0] = U32((edi + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17DA8E: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 17DA94: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17DA9C: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 17DAA2: movss xmm3, dword ptr [edi + 0x48] */
    xm3.u[0] = U32((edi + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17DAA7: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 17DAB0: movss xmm1, dword ptr [edi + 0x38] */
    xm1.u[0] = U32((edi + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17DAB5: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* 17DABB: movss dword ptr [esp + 0x84], xmm2 */
    P_U32((esp + 0x84u), 0) = xm2.u[0];
    /* 17DAC4: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 17DACD: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
L_17DAD6: ;
    /* 17DAD6: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 17DADB: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 17DAE0: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 17DAE6: movss dword ptr [esp + 0xa4], xmm2 */
    P_U32((esp + 0xA4u), 0) = xm2.u[0];
    /* 17DAEF: movss dword ptr [esp + 0xb8], xmm1 */
    P_U32((esp + 0xB8u), 0) = xm1.u[0];
    /* 17DAF8: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 17DB01: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 17DB06: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 17DB08: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 17DB0C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DB0D: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 17DB0F: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 17DB11: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 17DB16: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DB19: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
L_17DB1E: ;
    /* 17DB1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17DB1F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17DB20: mov esp, ebp */
    esp = ebp;
    /* 17DB22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17DB23: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
