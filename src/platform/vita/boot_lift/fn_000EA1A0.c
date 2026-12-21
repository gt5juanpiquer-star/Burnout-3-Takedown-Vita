/* 0x000EA1A0 — elevado automáticamente de 1124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000629B0(void);
extern void fn_000EAE10(void);
extern void fn_001C18F0(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EA1A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(2850);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_EA1A0: ;
    /* EA1A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA1A1: mov ebp, esp */
    ebp = esp;
    /* EA1A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EA1A6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* EA1A9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA1B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA1B2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* EA1B5: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* EA1B9: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* EA1BD: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* EA1C2: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* EA1C8: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* EA1CE: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* EA1D2: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* EA1D7: movss dword ptr [ebx + 0x100], xmm0 */
    U32((ebx + 0x100u), 0) = xm0.u[0];
    /* EA1DF: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* EA1E3: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* EA1E8: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* EA1EC: lea edx, [eax + 0x40] */
    edx = (eax + 0x40u);
    /* EA1EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA1F0: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* EA1F4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EA1F6: mov esi, eax */
    esi = eax;
    /* EA1F8: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* EA1FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA1FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA1FE: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* EA201: je 0xea22b */
    if (CC_E(fl)) goto L_EA22B;
    /* EA203: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EA205: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* EA208: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EA20A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EA20C: je 0xea215 */
    if (CC_E(fl)) goto L_EA215;
    /* EA20E: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_EA215: ;
    /* EA215: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* EA218: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EA21A: jne 0xea220 */
    if (CC_NE(fl)) goto L_EA220;
    /* EA21C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EA21E: jmp 0xea225 */
    goto L_EA225;
L_EA220: ;
    /* EA220: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EA222: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EA225: ;
    /* EA225: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* EA228: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EA22B: ;
    /* EA22B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA233: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* EA236: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EA239: mov dword ptr [eax + 0x48], esi */
    U32((eax + 0x48u), 0) = (uint32_t)(esi);
    /* EA23C: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* EA240: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* EA245: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* EA24A: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* EA24F: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* EA254: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* EA259: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* EA25E: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* EA263: mov dword ptr [ebx + 0xd0], eax */
    U32((ebx + 0xD0u), 0) = (uint32_t)(eax);
    /* EA269: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* EA26F: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* EA274: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EA278: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* EA27B: mov ecx, dword ptr [ebx + 0xd0] */
    ecx = U32((ebx + 0xD0u), 0);
    /* EA281: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EA283: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EA285: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* EA289: je 0xea2a2 */
    if (CC_E(fl)) goto L_EA2A2;
    /* EA28B: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* EA290: mov ecx, eax */
    ecx = eax;
    /* EA292: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* EA297: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* EA29C: mov dword ptr [ebx + 0xcc], ecx */
    U32((ebx + 0xCCu), 0) = (uint32_t)(ecx);
L_EA2A2: ;
    /* EA2A2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EA2A5: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* EA2A8: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* EA2AB: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* EA2AE: mov dword ptr [ebx + 0x108], eax */
    U32((ebx + 0x108u), 0) = (uint32_t)(eax);
    /* EA2B4: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* EA2B7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EA2B9: mov dword ptr [ebx + 0xc8], edi */
    U32((ebx + 0xC8u), 0) = (uint32_t)(edi);
    /* EA2BF: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* EA2C2: mov dword ptr [ebx + 0x104], edi */
    U32((ebx + 0x104u), 0) = (uint32_t)(edi);
    /* EA2C8: mov dword ptr [ebx + 0x58], edx */
    U32((ebx + 0x58u), 0) = (uint32_t)(edx);
    /* EA2CB: mov byte ptr [ebx + 0x10c], 1 */
    U8((ebx + 0x10Cu), 0) = (uint8_t)(0x1u);
    /* EA2D2: jge 0xea2d9 */
    if (CC_GE(fl)) goto L_EA2D9;
    /* EA2D4: mov dword ptr [ebx + 0x64], edx */
    U32((ebx + 0x64u), 0) = (uint32_t)(edx);
    /* EA2D7: jmp 0xea2dc */
    goto L_EA2DC;
L_EA2D9: ;
    /* EA2D9: mov dword ptr [ebx + 0x64], eax */
    U32((ebx + 0x64u), 0) = (uint32_t)(eax);
L_EA2DC: ;
    /* EA2DC: movss xmm5, dword ptr [0x571e9c] */
    xm5.u[0] = U32(0x00571E9Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EA2E4: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EA2EC: mov esi, 4 */
    esi = 0x4u;
    /* EA2F1: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EA2F3: ja 0xea4fd */
    if (CC_A(fl)) goto L_EA4FD;
    /* EA2F9: jmp dword ptr [edi*4 + 0xea604] */
    switch (edi) {
    case 0: goto L_EA3D4;
    case 1: goto L_EA450;
    case 2: goto L_EA49D;
    case 3: goto L_EA33A;
    case 4: goto L_EA300;
    default: goto Lret;
    }
L_EA300: ;
    /* EA300: mov edx, dword ptr [ebx + 0xd0] */
    edx = U32((ebx + 0xD0u), 0);
    /* EA306: call 0x1c18f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C18F0)(edx);
    /* EA30B: mov edi, dword ptr [ebx + 0x64] */
    edi = U32((ebx + 0x64u), 0);
    /* EA30E: lea ecx, [edi + edi*4 - 1] */
    ecx = (edi + edi * 4 + 0xFFFFFFFFu);
    /* EA312: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA313: mov dword ptr [ebx + 0xd4], eax */
    U32((ebx + 0xD4u), 0) = (uint32_t)(eax);
    /* EA319: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* EA31D: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* EA322: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* EA327: movss dword ptr [ebx + 0x100], xmm1 */
    U32((ebx + 0x100u), 0) = xm1.u[0];
    /* EA32F: call 0x629b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000629B0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* EA334: mov byte ptr [ebx + 0x10d], al */
    U8((ebx + 0x10Du), 0) = (uint8_t)(LO8(eax));
L_EA33A: ;
    /* EA33A: mov dword ptr [ebx + 0x60], esi */
    U32((ebx + 0x60u), 0) = (uint32_t)(esi);
    /* EA33D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EA33F: lea esi, [ebx + 0x68] */
    esi = (ebx + 0x68u);
L_EA342: ;
    /* EA342: cmp dword ptr [ebx + 0x64], edi */
    (void)lf_sub(&fl, U32((ebx + 0x64u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* EA345: jne 0xea351 */
    if (CC_NE(fl)) goto L_EA351;
    /* EA347: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* EA34B: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EA34F: jmp 0xea35b */
    goto L_EA35B;
L_EA351: ;
    /* EA351: mov eax, dword ptr [ebx + 0xd0] */
    eax = U32((ebx + 0xD0u), 0);
    /* EA357: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_EA35B: ;
    /* EA35B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* EA35F: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA363: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA364: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA369: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA36E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EA372: mov dword ptr [esi - 0x34], eax */
    U32((esi + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* EA375: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA379: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA37A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA37B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA380: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA385: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* EA387: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EA38D: mov eax, dword ptr [edi*4 + 0x39ff10] */
    eax = U32((edi * 4 + 0x39FF10u), 0);
    /* EA394: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EA397: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* EA39A: mov dword ptr [esp + edi*4 + 0x48], eax */
    U32((esp + edi * 4 + 0x48u), 0) = (uint32_t)(eax);
    /* EA39E: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* EA3A1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA3A2: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EA3A5: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA3A7: jl 0xea342 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA342; }
    /* EA3A9: mov ecx, dword ptr [ebx + 0xd0] */
    ecx = U32((ebx + 0xD0u), 0);
    /* EA3AF: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* EA3B5: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EA3B9: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* EA3BC: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* EA3C0: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EA3C6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* EA3CA: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* EA3CC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* EA3CF: jmp 0xea4fd */
    goto L_EA4FD;
L_EA3D4: ;
    /* EA3D4: mov dword ptr [ebx + 0x60], esi */
    U32((ebx + 0x60u), 0) = (uint32_t)(esi);
    /* EA3D7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EA3D9: lea edi, [ebx + 0x68] */
    edi = (ebx + 0x68u);
    /* EA3DC: lea esp, [esp] */
    esp = (esp);
L_EA3E0: ;
    /* EA3E0: mov ecx, dword ptr [ebx + 0xd0] */
    ecx = U32((ebx + 0xD0u), 0);
    /* EA3E6: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA3EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA3EB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA3F0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA3F5: mov dword ptr [edi - 0x34], eax */
    U32((edi + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* EA3F8: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA3FC: mov edx, dword ptr [ebx + 0xd0] */
    edx = U32((ebx + 0xD0u), 0);
    /* EA402: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA403: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA404: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA409: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA40E: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* EA410: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* EA413: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA414: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EA417: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA419: jl 0xea3e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA3E0; }
    /* EA41B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* EA420: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* EA423: mov ecx, dword ptr [eax + 0xa4c] */
    ecx = U32((eax + 0xA4Cu), 0);
    /* EA429: mov edx, dword ptr [eax + 0xa48] */
    edx = U32((eax + 0xA48u), 0);
    /* EA42F: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* EA433: mov ecx, dword ptr [eax + 0xa58] */
    ecx = U32((eax + 0xA58u), 0);
    /* EA439: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* EA43D: mov edx, dword ptr [eax + 0xa5c] */
    edx = U32((eax + 0xA5Cu), 0);
    /* EA443: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* EA447: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* EA44B: jmp 0xea4fd */
    goto L_EA4FD;
L_EA450: ;
    /* EA450: mov dword ptr [ebx + 0x60], 1 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x1u);
    /* EA457: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EA459: lea edi, [ebx + 0x68] */
    edi = (ebx + 0x68u);
    /* EA45C: lea esp, [esp] */
    esp = (esp);
L_EA460: ;
    /* EA460: mov ecx, dword ptr [ebx + 0xd0] */
    ecx = U32((ebx + 0xD0u), 0);
    /* EA466: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA46A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA46B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA470: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA475: mov dword ptr [edi - 0x34], eax */
    U32((edi + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* EA478: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA47C: mov edx, dword ptr [ebx + 0xd0] */
    edx = U32((ebx + 0xD0u), 0);
    /* EA482: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA483: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA484: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA489: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA48E: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* EA490: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* EA493: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA494: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EA497: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA499: jl 0xea460 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA460; }
    /* EA49B: jmp 0xea4eb */
    goto L_EA4EB;
L_EA49D: ;
    /* EA49D: mov dword ptr [ebx + 0x60], 1 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x1u);
    /* EA4A4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EA4A6: lea edi, [ebx + 0x68] */
    edi = (ebx + 0x68u);
    /* EA4A9: lea esp, [esp] */
    esp = (esp);
L_EA4B0: ;
    /* EA4B0: mov ecx, dword ptr [ebx + 0xd0] */
    ecx = U32((ebx + 0xD0u), 0);
    /* EA4B6: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA4BA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA4BB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA4C0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA4C5: mov dword ptr [edi - 0x34], eax */
    U32((edi + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* EA4C8: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA4CC: mov edx, dword ptr [ebx + 0xd0] */
    edx = U32((ebx + 0xD0u), 0);
    /* EA4D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA4D3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA4D4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA4D9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA4DE: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* EA4E0: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* EA4E3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA4E4: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EA4E7: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA4E9: jl 0xea4b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA4B0; }
L_EA4EB: ;
    /* EA4EB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* EA4F0: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* EA4F3: mov edx, dword ptr [ecx + 0x27ac] */
    edx = U32((ecx + 0x27ACu), 0);
    /* EA4F9: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
L_EA4FD: ;
    /* EA4FD: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* EA501: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EA505: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA506: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EA50B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EA510: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* EA513: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* EA516: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EA518: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA51A: jle 0xea5ee */
    if (CC_LE(fl)) goto L_EA5EE;
    /* EA520: movss xmm0, dword ptr [0x571eac] */
    xm0.u[0] = U32(0x00571EACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA528: movss xmm6, dword ptr [0x3b2340] */
    xm6.u[0] = U32(0x003B2340u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EA530: movss xmm7, dword ptr [0x3a7d1c] */
    xm7.u[0] = U32(0x003A7D1Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EA538: movss xmm4, dword ptr [0x3b1a48] */
    xm4.u[0] = U32(0x003B1A48u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EA540: lea edx, [ebx + 0x68] */
    edx = (ebx + 0x68u);
    /* EA543: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* EA549: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* EA54F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* EA555: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* EA559: lea esp, [esp] */
    esp = (esp);
L_EA560: ;
    /* EA560: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* EA563: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* EA567: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* EA56B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA56D: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* EA571: mov eax, 0x557c50 */
    eax = 0x557C50u;
    /* EA576: je 0xea57d */
    if (CC_E(fl)) goto L_EA57D;
    /* EA578: mov eax, 0x557c70 */
    eax = 0x557C70u;
L_EA57D: ;
    /* EA57D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* EA581: mov edx, dword ptr [0x3a7ea0] */
    edx = U32(0x003A7EA0u, 0);
    /* EA587: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* EA589: mov ecx, dword ptr [esp + edi*4 + 0x48] */
    ecx = U32((esp + edi * 4 + 0x48u), 0);
    /* EA58D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA58E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA58F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA590: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* EA594: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA595: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* EA599: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA59A: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EA59F: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* EA5A5: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* EA5A8: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EA5AD: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EA5B0: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* EA5B5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* EA5BB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* EA5BF: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EA5C2: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* EA5C7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EA5CD: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* EA5D1: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* EA5D4: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* EA5D8: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* EA5DB: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* EA5DE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA5DF: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EA5E2: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA5E4: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* EA5E8: jl 0xea560 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA560; }
L_EA5EE: ;
    /* EA5EE: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* EA5F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA5F2: mov edi, ebx */
    edi = ebx;
    /* EA5F4: call 0xeae10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000EAE10)(edi, P_U32(esp, 0));
    esp += 4;
    /* EA5F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EA5FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EA5FB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* EA5FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EA5FE: mov esp, ebp */
    esp = ebp;
    /* EA600: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EA601: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
