/* 0x000F8020 — elevado automáticamente de 2123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000F7B10(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_001C7D20(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F8020(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2919);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F8020: ;
    /* F8020: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8021: mov ebp, esp */
    ebp = esp;
    /* F8023: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F8026: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* F802C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F802F: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F8034: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8035: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F803B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* F8041: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8042: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* F8045: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8046: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F8049: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F804E: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* F8052: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F8058: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F805D: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* F8062: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F8068: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F806D: mulss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0xCu), 0);
    /* F8072: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F8076: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F807C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* F8080: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* F8084: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8085: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F8088: mov eax, edi */
    eax = edi;
    /* F808A: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* F808E: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* F8092: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* F8097: call 0xf7b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F7B10)(eax, P_U32(esp, 0));
    /* F809C: mov ecx, dword ptr [0x4a1f38] */
    ecx = U32(0x004A1F38u, 0);
    /* F80A2: mov ebx, eax */
    ebx = eax;
    /* F80A4: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* F80A8: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F80AB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F80AE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F80B0: mov dword ptr [esp + 0x78], ebx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ebx);
    /* F80B4: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* F80B8: je 0xf80ea */
    if (CC_E(fl)) goto L_F80EA;
    /* F80BA: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* F80C0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F80C2: jbe 0xf80cd */
    if (CC_BE(fl)) goto L_F80CD;
    /* F80C4: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* F80C9: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_F80CD: ;
    /* F80CD: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* F80D0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F80D2: je 0xf80e0 */
    if (CC_E(fl)) goto L_F80E0;
    /* F80D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F80D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F80D7: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F80DC: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_F80E0: ;
    /* F80E0: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* F80E5: mov dword ptr [0x4a1f38], eax */
    U32(0x004A1F38u, 0) = (uint32_t)(eax);
L_F80EA: ;
    /* F80EA: test byte ptr [esi + 0x13], 2 */
    (void)lf_logic(&fl, U8((esi + 0x13u), 0) & 0x2u, 0xFFu, 0x80u);
    /* F80EE: je 0xf8158 */
    if (CC_E(fl)) goto L_F8158;
    /* F80F0: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F80F6: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* F80FE: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8104: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* F810A: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8112: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F8116: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F811C: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8122: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* F8126: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F812B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F812F: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* F8133: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* F8139: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* F813D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F813E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* F8142: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8143: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F8148: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* F814C: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* F8150: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F8155: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_F8158: ;
    /* F8158: test byte ptr [esi + 0x13], 1 */
    (void)lf_logic(&fl, U8((esi + 0x13u), 0) & 0x1u, 0xFFu, 0x80u);
    /* F815C: je 0xf823d */
    if (CC_E(fl)) goto L_F823D;
    /* F8162: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8168: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F816E: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* F8174: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F817C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F8180: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F8186: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F818C: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* F8190: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F8194: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F8197: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F819D: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* F81A1: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* F81A5: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* F81AB: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* F81AF: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F81B5: mov dword ptr [esp + 0x20], 2 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x2u);
    /* F81BD: lea ecx, [ecx] */
    ecx = (ecx);
L_F81C0: ;
    /* F81C0: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F81C5: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* F81C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F81CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F81CB: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F81D0: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* F81D4: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F81D9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F81DC: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* F81E2: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* F81E6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F81E9: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F81EE: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F81F4: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* F81F8: lea eax, [esp + 0x8c] */
    eax = (esp + 0x8Cu);
    /* F81FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8200: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* F8207: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8208: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F820D: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* F8211: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F8217: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* F821E: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F8223: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* F8227: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F822D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F8230: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F8231: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F8237: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* F823B: jne 0xf81c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F81C0; }
L_F823D: ;
    /* F823D: mov al, byte ptr [esi + 0x13] */
    SET_LO8(eax, U8((esi + 0x13u), 0));
    /* F8240: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* F8242: je 0xf8264 */
    if (CC_E(fl)) goto L_F8264;
    /* F8244: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F8249: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* F824D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F824E: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* F8251: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8252: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F8257: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F825C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F825F: jmp 0xf8749 */
    goto L_F8749;
L_F8264: ;
    /* F8264: movss xmm0, dword ptr [0x3b1a6c] */
    xm0.u[0] = U32(0x003B1A6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F826C: movzx edx, byte ptr [esi + 0x10] */
    edx = U8((esi + 0x10u), 0);
    /* F8270: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F8276: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* F827A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* F827E: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8282: movzx ecx, byte ptr [esi + 0x11] */
    ecx = U8((esi + 0x11u), 0);
    /* F8286: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F828A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F828D: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F8291: movzx edx, byte ptr [esi + 0x12] */
    edx = U8((esi + 0x12u), 0);
    /* F8295: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* F829B: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* F829F: movzx ecx, byte ptr [esi + 0x14] */
    ecx = U8((esi + 0x14u), 0);
    /* F82A3: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* F82A9: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F82AD: movzx edx, byte ptr [esi + 0x15] */
    edx = U8((esi + 0x15u), 0);
    /* F82B1: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* F82B7: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F82BF: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* F82C3: movzx ecx, byte ptr [esi + 0x16] */
    ecx = U8((esi + 0x16u), 0);
    /* F82C7: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* F82CD: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* F82D3: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* F82D9: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* F82DE: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* F82E2: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* F82E8: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F82EB: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* F82EF: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* F82F5: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* F82FA: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* F82FF: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F8302: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* F8304: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* F8309: lea ebx, [ebx*8 + 0x49fea0] */
    ebx = (ebx * 8 + 0x49FEA0u);
    /* F8310: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* F8314: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* F8318: je 0xf85b7 */
    if (CC_E(fl)) goto L_F85B7;
    /* F831E: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* F8322: movss xmm1, dword ptr [edx*8 + 0x49fe78] */
    xm1.u[0] = U32((edx * 8 + 0x49FE78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F832B: movss xmm0, dword ptr [0x49fea0] */
    xm0.u[0] = U32(0x0049FEA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8333: mov edx, eax */
    edx = eax;
    /* F8335: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F8339: mov dword ptr [esp + 0xa4], eax */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* F8340: mov eax, ecx */
    eax = ecx;
    /* F8342: mov dword ptr [esp + 0xa8], ecx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ecx);
    /* F8349: mov ecx, edx */
    ecx = edx;
    /* F834B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* F834E: mulss xmm2, dword ptr [0x3b1d0c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1D0Cu, 0);
    /* F8356: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F835A: movss xmm2, dword ptr [0x3b2334] */
    xm2.u[0] = U32(0x003B2334u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8362: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* F8369: mov edx, eax */
    edx = eax;
    /* F836B: mov dword ptr [esp + 0x84], eax */
    P_U32((esp + 0x84u), 0) = (uint32_t)(eax);
    /* F8372: mov eax, ecx */
    eax = ecx;
    /* F8374: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* F8378: mov ecx, edx */
    ecx = edx;
    /* F837A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* F837D: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* F8381: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* F8387: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* F838D: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* F8391: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* F8395: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* F8399: jmp 0xf83b0 */
    goto L_F83B0;
L_F839B: ;
    /* F839B: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F83A1: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F83A7: jmp 0xf83b0 */
    goto L_F83B0;
L_F83B0: ;
    /* F83B0: movss xmm0, dword ptr [ebx - 0x30] */
    xm0.u[0] = U32((ebx + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F83B5: sub ebx, 0x30 */
    ebx = lf_sub(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* F83B8: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F83BC: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F83C0: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* F83C9: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F83D0: mov edi, dword ptr [esp + 0xa4] */
    edi = P_U32((esp + 0xA4u), 0);
    /* F83D7: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F83DA: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F83DD: movss xmm1, dword ptr [esp + 0xac] */
    xm1.u[0] = P_U32((esp + 0xACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F83E6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F83EA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F83ED: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F83F0: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* F83F8: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* F83FF: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8404: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* F840B: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* F8412: mov dword ptr [esp + 0xc0], edx */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(edx);
    /* F8419: mov edx, dword ptr [esp + 0x9c] */
    edx = P_U32((esp + 0x9Cu), 0);
    /* F8420: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F8424: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F8428: mov dword ptr [esp + 0xc4], eax */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(eax);
    /* F842F: mov dword ptr [esp + 0xc8], ecx */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(ecx);
    /* F8436: mov dword ptr [esp + 0xcc], edx */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(edx);
    /* F843D: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* F8446: mov esi, dword ptr [esp + 0x84] */
    esi = P_U32((esp + 0x84u), 0);
    /* F844D: mov edi, dword ptr [esp + 0x80] */
    edi = P_U32((esp + 0x80u), 0);
    /* F8454: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F8457: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F845A: movss xmm1, dword ptr [esp + 0xa0] */
    xm1.u[0] = P_U32((esp + 0xA0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8463: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F8467: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F846A: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F846D: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* F8472: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* F8476: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F847B: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* F847F: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* F8483: mov dword ptr [esp + 0xd0], eax */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(eax);
    /* F848A: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* F848E: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F8492: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F8496: mov dword ptr [esp + 0xd4], ecx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(ecx);
    /* F849D: mov dword ptr [esp + 0xd8], edx */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(edx);
    /* F84A4: mov dword ptr [esp + 0xdc], eax */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(eax);
    /* F84AB: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* F84B1: mov esi, dword ptr [esp + 0x70] */
    esi = P_U32((esp + 0x70u), 0);
    /* F84B5: mov edi, dword ptr [esp + 0x74] */
    edi = P_U32((esp + 0x74u), 0);
    /* F84B9: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F84BC: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F84BF: movss xmm1, dword ptr [esp + 0x7c] */
    xm1.u[0] = P_U32((esp + 0x7Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F84C5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F84C9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F84CC: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F84CF: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* F84D7: mov ecx, dword ptr [esp + 0x100] */
    ecx = P_U32((esp + 0x100u), 0);
    /* F84DE: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F84E3: mov edx, dword ptr [esp + 0x104] */
    edx = P_U32((esp + 0x104u), 0);
    /* F84EA: mov eax, dword ptr [esp + 0x108] */
    eax = P_U32((esp + 0x108u), 0);
    /* F84F1: mov dword ptr [esp + 0xe0], ecx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(ecx);
    /* F84F8: mov ecx, dword ptr [esp + 0x10c] */
    ecx = P_U32((esp + 0x10Cu), 0);
    /* F84FF: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F8503: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F8507: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* F850E: mov dword ptr [esp + 0xe8], eax */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(eax);
    /* F8515: mov dword ptr [esp + 0xec], ecx */
    P_U32((esp + 0xECu), 0) = (uint32_t)(ecx);
    /* F851C: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* F8525: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* F8529: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* F852D: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F8530: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F8533: movss xmm1, dword ptr [esp + 0x88] */
    xm1.u[0] = P_U32((esp + 0x88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F853C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F8540: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F8543: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F8546: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F854E: mov eax, dword ptr [esp + 0xb4] */
    eax = P_U32((esp + 0xB4u), 0);
    /* F8555: mov ecx, dword ptr [esp + 0xb8] */
    ecx = P_U32((esp + 0xB8u), 0);
    /* F855C: mov edx, dword ptr [esp + 0xb0] */
    edx = P_U32((esp + 0xB0u), 0);
    /* F8563: mov dword ptr [esp + 0xf4], eax */
    P_U32((esp + 0xF4u), 0) = (uint32_t)(eax);
    /* F856A: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* F8571: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8572: mov dword ptr [esp + 0xf4], edx */
    P_U32((esp + 0xF4u), 0) = (uint32_t)(edx);
    /* F8579: mov edx, dword ptr [esp + 0xc0] */
    edx = P_U32((esp + 0xC0u), 0);
    /* F8580: mov dword ptr [esp + 0xfc], ecx */
    P_U32((esp + 0xFCu), 0) = (uint32_t)(ecx);
    /* F8587: lea ecx, [ebx + 0xfe0] */
    ecx = (ebx + 0xFE0u);
    /* F858D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F858E: mov dword ptr [esp + 0x104], edx */
    P_U32((esp + 0x104u), 0) = (uint32_t)(edx);
    /* F8595: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* F8599: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F859B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F859C: mov eax, ebx */
    eax = ebx;
    /* F859E: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F85A3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F85A6: cmp ebx, 0x49fe90 */
    (void)lf_sub(&fl, ebx, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* F85AC: ja 0xf839b */
    if (CC_A(fl)) { XB_PUNTO(); goto L_F839B; }
    /* F85B2: jmp 0xf873f */
    goto L_F873F;
L_F85B7: ;
    /* F85B7: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F85BC: movss xmm2, dword ptr [edi + 4] */
    xm2.u[0] = U32((edi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F85C1: movss xmm3, dword ptr [0x3b2334] */
    xm3.u[0] = U32(0x003B2334u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F85C9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F85CC: mulss xmm1, dword ptr [0x3b1d0c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1D0Cu, 0);
    /* F85D4: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* F85D8: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* F85DC: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* F85E0: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* F85E4: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* F85E8: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* F85EE: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* F85F4: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* F85F8: mov dword ptr [esp + 0x84], edx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(edx);
    /* F85FF: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* F8606: jmp 0xf8614 */
    goto L_F8614;
L_F8608: ;
    /* F8608: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F860E: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_F8614: ;
    /* F8614: movss xmm0, dword ptr [ebx - 0x2c] */
    xm0.u[0] = U32((ebx + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8619: sub ebx, 0x30 */
    ebx = lf_sub(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* F861C: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F8620: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* F8624: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* F862D: mov esi, dword ptr [esp + 0x74] */
    esi = P_U32((esp + 0x74u), 0);
    /* F8631: mov edi, dword ptr [esp + 0x70] */
    edi = P_U32((esp + 0x70u), 0);
    /* F8635: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F8638: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F863B: movss xmm1, dword ptr [esp + 0x88] */
    xm1.u[0] = P_U32((esp + 0x88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8644: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F8648: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F864B: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F864E: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* F8653: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* F8657: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F865C: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* F8660: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* F8664: mov dword ptr [esp + 0xc0], ecx */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(ecx);
    /* F866B: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* F866F: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F8673: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* F8677: mov dword ptr [esp + 0xc4], edx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(edx);
    /* F867E: mov dword ptr [esp + 0xc8], eax */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(eax);
    /* F8685: mov dword ptr [esp + 0xcc], ecx */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(ecx);
    /* F868C: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* F8692: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F8699: mov edi, dword ptr [esp + 0x84] */
    edi = P_U32((esp + 0x84u), 0);
    /* F86A0: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F86A3: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F86A6: movss xmm1, dword ptr [esp + 0x7c] */
    xm1.u[0] = P_U32((esp + 0x7Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F86AC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F86B0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F86B3: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F86B6: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* F86BE: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* F86C5: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* F86CC: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* F86D3: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* F86D8: mov dword ptr [esp + 0xe4], eax */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(eax);
    /* F86DF: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* F86E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F86E7: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* F86EE: mov edx, dword ptr [esp + 0xa0] */
    edx = P_U32((esp + 0xA0u), 0);
    /* F86F5: mov dword ptr [esp + 0xec], ecx */
    P_U32((esp + 0xECu), 0) = (uint32_t)(ecx);
    /* F86FC: lea ecx, [ebx + 0xfe0] */
    ecx = (ebx + 0xFE0u);
    /* F8702: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8703: mov dword ptr [esp + 0xf4], edx */
    P_U32((esp + 0xF4u), 0) = (uint32_t)(edx);
    /* F870A: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* F870E: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* F8716: movaps xmm0, xmmword ptr [esp + 0x98] */
    lf_load_ps_p(&xm0, (esp + 0x98u));
    /* F871E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F8720: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8721: mov eax, ebx */
    eax = ebx;
    /* F8723: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* F872B: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F8730: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8733: cmp ebx, 0x49fe90 */
    (void)lf_sub(&fl, ebx, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* F8739: ja 0xf8608 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_F8608; }
L_F873F: ;
    /* F873F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F8742: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* F8745: mov ebx, dword ptr [esp + 0x78] */
    ebx = P_U32((esp + 0x78u), 0);
L_F8749: ;
    /* F8749: mov al, byte ptr [esi + 0x17] */
    SET_LO8(eax, U8((esi + 0x17u), 0));
    /* F874C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F874E: je 0xf8872 */
    if (CC_E(fl)) goto L_F8872;
    /* F8754: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* F8758: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F8760: movzx eax, al */
    eax = LO8(eax);
    /* F8763: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* F8767: mulss xmm0, dword ptr [0x3b2338] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2338u, 0);
    /* F876F: mulss xmm0, dword ptr [edi + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x1Cu), 0);
    /* F8774: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* F877D: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8782: mulss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x28u), 0);
    /* F8788: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F878E: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* F8792: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8797: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* F879D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* F87A3: movss xmm0, dword ptr [0x387fc4] */
    xm0.u[0] = U32(0x00387FC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F87AB: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* F87AF: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* F87B3: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F87B9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F87BD: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* F87C3: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* F87C7: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* F87CB: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F87D1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F87D5: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F87DA: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* F87E0: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* F87E4: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* F87E8: mulss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x28u), 0);
    /* F87EE: mov esi, 1 */
    esi = 0x1u;
    /* F87F3: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* F87F7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F87FD: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* F8802: mov esi, 0x4093b0 */
    esi = 0x4093B0u;
    /* F8807: jmp 0xf8810 */
    goto L_F8810;
L_F8810: ;
    /* F8810: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8814: mulss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x28u), 0);
    /* F881A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F8820: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8825: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* F882B: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* F882F: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F8834: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F883A: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* F883E: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* F8842: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8843: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* F8847: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8848: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F884D: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* F8854: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* F8858: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F885D: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F8860: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F8863: cmp esi, 0x4093f0 */
    (void)lf_sub(&fl, esi, 0x4093F0u, 0xFFFFFFFFu, 0x80000000u);
    /* F8869: jl 0xf8810 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F8810; }
    /* F886B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* F886D: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
L_F8872: ;
    /* F8872: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F8873: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F8874: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F8875: mov esp, ebp */
    esp = ebp;
    /* F8877: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F8878: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
