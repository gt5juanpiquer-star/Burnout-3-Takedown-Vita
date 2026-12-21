/* 0x001AEA90 — elevado automáticamente de 944 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwCameraClear [shipa-2:community] — The **front-end showcase** (`FUN_001AE6F0`) draws the car twice: the second */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_000318A0(void);
extern void fn_00031A10(void);
extern void fn_00033950(void);
extern void fn_0003CA20(void);
extern void fn_0003DCA0(void);
extern void fn_0003E730(void);
extern void fn_000400F0(void);
extern void fn_000404D0(void);
extern void fn_00040710(void);
extern void fn_00040800(void);
extern void fn_00040870(void);
extern void fn_0017FA10(void);
extern void fn_0017FA80(void);
extern void fn_001891B0(void);
extern void fn_00189280(void);
extern void fn_001893E0(void);
extern void fn_001894F0(void);
extern void fn_00189590(void);
extern void fn_0018E1A0(void);
extern void fn_0019A780(void);
extern void fn_001AD6F0(void);
extern void fn_001D9640(void);
extern void fn_001D9650(void);
extern void fn_0034C680(void);
extern void fn_0034CC40(void);
extern void fn_0034CF90(void);
extern void fn_0034D8D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001AEA90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3779);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1AEA90: ;
    /* 1AEA90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEA91: mov ebp, esp */
    ebp = esp;
    /* 1AEA93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA96: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEA9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEA9B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEA9E: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AEAA3: mov dword ptr [0x60e520], ebx */
    U32(0x0060E520u, 0) = (uint32_t)(ebx);
    /* 1AEAA9: call 0x189590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00189590)(eax);
    /* 1AEAAE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1AEAB1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEAB3: jl 0x1aeac5 */
    if (CC_L(fl)) goto L_1AEAC5;
    /* 1AEAB5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1AEAB8: mov edx, dword ptr [ecx + eax*4 + 0x12b7a8] */
    edx = U32((ecx + eax * 4 + 0x12B7A8u), 0);
    /* 1AEABF: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEAC2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEAC3: jmp 0x1aead2 */
    goto L_1AEAD2;
L_1AEAC5: ;
    /* 1AEAC5: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1AEAC9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AEACC: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AEAD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1AEAD2: ;
    /* 1AEAD2: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AEAD7: call 0x400f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000400F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AEADC: mov ecx, dword ptr [0x4d6618] */
    ecx = U32(0x004D6618u, 0);
    /* 1AEAE2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEAE3: mov dword ptr [0x4d68e0], 0x4d65c0 */
    U32(0x004D68E0u, 0) = (uint32_t)(0x4D65C0u);
    /* 1AEAED: mov dword ptr [0x4d68e4], 0x4d6700 */
    U32(0x004D68E4u, 0) = (uint32_t)(0x4D6700u);
    /* 1AEAF7: call 0x1d9650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9650)(P_U32(esp, 0));
    /* 1AEAFC: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 1AEB01: mov edx, dword ptr [eax + 0x58] */
    edx = U32((eax + 0x58u), 0);
    /* 1AEB04: movss xmm0, dword ptr [edx + 0x68] */
    xm0.u[0] = U32((edx + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEB09: movss dword ptr [0x4d6ed0], xmm0 */
    U32(0x004D6ED0u, 0) = xm0.u[0];
    /* 1AEB11: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 1AEB14: movss xmm0, dword ptr [ecx + 0x6c] */
    xm0.u[0] = U32((ecx + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEB19: movss dword ptr [0x4d6ed4], xmm0 */
    U32(0x004D6ED4u, 0) = xm0.u[0];
    /* 1AEB21: mov dword ptr [0x4d6ec0], ebx */
    U32(0x004D6EC0u, 0) = (uint32_t)(ebx);
    /* 1AEB27: mov dword ptr [0x4d6ec4], ebx */
    U32(0x004D6EC4u, 0) = (uint32_t)(ebx);
    /* 1AEB2D: mov edx, dword ptr [eax + 0x78] */
    edx = U32((eax + 0x78u), 0);
    /* 1AEB30: mov dword ptr [0x4d6ec8], edx */
    U32(0x004D6EC8u, 0) = (uint32_t)(edx);
    /* 1AEB36: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 1AEB39: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEB3C: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AEB41: mov edx, 0x4d6a30 */
    edx = 0x4D6A30u;
    /* 1AEB46: mov dword ptr [0x4d6ecc], eax */
    U32(0x004D6ECCu, 0) = (uint32_t)(eax);
    /* 1AEB4B: call 0x40870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00040870)(edx, P_U32(esp, 0));
    esp += 4;
    /* 1AEB50: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1AEB52: mov edi, 0x4d6530 */
    edi = 0x4D6530u;
    /* 1AEB57: call 0x3ca20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0003CA20)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1AEB5C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEB5D: mov esi, edi */
    esi = edi;
    /* 1AEB5F: call 0x40710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040710)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1AEB64: mov esi, 0x60e3f0 */
    esi = 0x60E3F0u;
    /* 1AEB69: call 0x1893e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001893E0)(esi);
    /* 1AEB6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEB6F: call 0x40800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00040800)(P_U32(esp, 0));
    esp += 4;
    /* 1AEB74: mov ecx, dword ptr [0x4d6d94] */
    ecx = U32(0x004D6D94u, 0);
    /* 1AEB7A: mov edx, dword ptr [0x4d6d90] */
    edx = U32(0x004D6D90u, 0);
    /* 1AEB80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEB81: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEB82: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AEB87: push 0x4d6b30 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6B30u;
    /* 1AEB8C: call 0x34d8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    /* 1AEB91: mov eax, dword ptr [0x4d6d90] */
    eax = U32(0x004D6D90u, 0);
    /* 1AEB96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEB97: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1AEB9C: mov ecx, dword ptr [0x4d6d94] */
    ecx = U32(0x004D6D94u, 0);
    /* 1AEBA2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBA3: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1AEBA8: mov cl, byte ptr [0x4d6ef0] */
    SET_LO8(ecx, U8(0x004D6EF0u, 0));
    /* 1AEBAE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AEBB0: mov dword ptr [0x4d6d90], ebx */
    U32(0x004D6D90u, 0) = (uint32_t)(ebx);
    /* 1AEBB6: mov dword ptr [0x4d6d94], ebx */
    U32(0x004D6D94u, 0) = (uint32_t)(ebx);
    /* 1AEBBC: mov eax, 3 */
    eax = 0x3u;
    /* 1AEBC1: je 0x1aebcf */
    if (CC_E(fl)) goto L_1AEBCF;
    /* 1AEBC3: mov eax, 0xf3 */
    eax = 0xF3u;
    /* 1AEBC8: mov byte ptr [0x4d6ef0], 0 */
    U8(0x004D6EF0u, 0) = (uint8_t)(0x0u);
L_1AEBCF: ;
    /* 1AEBCF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBD0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1AEBD5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBD7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBD8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBD9: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1AEBDE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1AEBE1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AEBE3: add ebx, 0x12adb0 */
    ebx = lf_add(&fl, ebx, 0x12ADB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEBE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEBEA: call 0x1ad6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD6F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AEBEF: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AEBF4: call 0x1891b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001891B0)(eax);
    /* 1AEBF9: mov edi, 0x5a9db0 */
    edi = 0x5A9DB0u;
    /* 1AEBFE: call 0x17fa10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017FA10)(edi);
    /* 1AEC03: mov edi, 0x4d7050 */
    edi = 0x4D7050u;
    /* 1AEC08: call 0x318a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000318A0)(edi);
    /* 1AEC0D: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1AEC10: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEC12: jl 0x1aed74 */
    if (CC_L(fl)) goto L_1AED74;
    /* 1AEC18: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1AEC1B: mov esi, dword ptr [edx + edi*4 + 0x12b7a8] */
    esi = U32((edx + edi * 4 + 0x12B7A8u), 0);
    /* 1AEC22: movss xmm0, dword ptr [0x3b1cc0] */
    xm0.u[0] = U32(0x003B1CC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC2A: movss dword ptr [esi + 0x6c], xmm0 */
    U32((esi + 0x6Cu), 0) = xm0.u[0];
    /* 1AEC2F: movss xmm0, dword ptr [0x3b240c] */
    xm0.u[0] = U32(0x003B240Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC37: movss dword ptr [esi + 0x70], xmm0 */
    U32((esi + 0x70u), 0) = xm0.u[0];
    /* 1AEC3C: movss xmm0, dword ptr [0x3b1cf8] */
    xm0.u[0] = U32(0x003B1CF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC44: movss dword ptr [esi + 0x74], xmm0 */
    U32((esi + 0x74u), 0) = xm0.u[0];
    /* 1AEC49: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC51: movss dword ptr [esi + 0x78], xmm0 */
    U32((esi + 0x78u), 0) = xm0.u[0];
    /* 1AEC56: movss xmm0, dword ptr [0x3b1cf4] */
    xm0.u[0] = U32(0x003B1CF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC5E: movss dword ptr [esi + 0x7c], xmm0 */
    U32((esi + 0x7Cu), 0) = xm0.u[0];
    /* 1AEC63: movss xmm0, dword ptr [0x3b2408] */
    xm0.u[0] = U32(0x003B2408u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC6B: movss dword ptr [esi + 0x80], xmm0 */
    U32((esi + 0x80u), 0) = xm0.u[0];
    /* 1AEC73: movss xmm0, dword ptr [0x3b1cec] */
    xm0.u[0] = U32(0x003B1CECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC7B: movss dword ptr [esi + 0x84], xmm0 */
    U32((esi + 0x84u), 0) = xm0.u[0];
    /* 1AEC83: movss xmm0, dword ptr [0x3b2404] */
    xm0.u[0] = U32(0x003B2404u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC8B: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
    /* 1AEC93: movss xmm0, dword ptr [0x3b1ce4] */
    xm0.u[0] = U32(0x003B1CE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AEC9B: movss dword ptr [esi + 0x8c], xmm0 */
    U32((esi + 0x8Cu), 0) = xm0.u[0];
    /* 1AECA3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AECA6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AECA9: subss xmm1, dword ptr [esi + 0x44] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x44u), 0);
    /* 1AECAE: subss xmm0, dword ptr [esi + 0x24] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x24u), 0);
    /* 1AECB3: mov byte ptr [esi + 0x6b], 1 */
    U8((esi + 0x6Bu), 0) = (uint8_t)(0x1u);
    /* 1AECB7: movss dword ptr [esi + 0x44], xmm1 */
    U32((esi + 0x44u), 0) = xm1.u[0];
    /* 1AECBC: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 1AECC1: mov byte ptr [0x4d73c5], 1 */
    U8(0x004D73C5u, 0) = (uint8_t)(0x1u);
    /* 1AECC8: call 0x18e1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E1A0)(esi);
    /* 1AECCD: movss xmm0, dword ptr [0x3b1cc0] */
    xm0.u[0] = U32(0x003B1CC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AECD5: mov byte ptr [0x4d73c5], 0 */
    U8(0x004D73C5u, 0) = (uint8_t)(0x0u);
    /* 1AECDC: movss dword ptr [esi + 0x6c], xmm0 */
    U32((esi + 0x6Cu), 0) = xm0.u[0];
    /* 1AECE1: movss xmm0, dword ptr [0x3b1cfc] */
    xm0.u[0] = U32(0x003B1CFCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AECE9: movss dword ptr [esi + 0x70], xmm0 */
    U32((esi + 0x70u), 0) = xm0.u[0];
    /* 1AECEE: movss xmm0, dword ptr [0x3b1cf8] */
    xm0.u[0] = U32(0x003B1CF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AECF6: movss dword ptr [esi + 0x74], xmm0 */
    U32((esi + 0x74u), 0) = xm0.u[0];
    /* 1AECFB: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AED03: movss dword ptr [esi + 0x78], xmm0 */
    U32((esi + 0x78u), 0) = xm0.u[0];
    /* 1AED08: movss xmm0, dword ptr [0x3b1cf4] */
    xm0.u[0] = U32(0x003B1CF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AED10: movss dword ptr [esi + 0x7c], xmm0 */
    U32((esi + 0x7Cu), 0) = xm0.u[0];
    /* 1AED15: movss xmm0, dword ptr [0x3b1cf0] */
    xm0.u[0] = U32(0x003B1CF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AED1D: movss dword ptr [esi + 0x80], xmm0 */
    U32((esi + 0x80u), 0) = xm0.u[0];
    /* 1AED25: movss xmm0, dword ptr [0x3b1cec] */
    xm0.u[0] = U32(0x003B1CECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AED2D: movss dword ptr [esi + 0x84], xmm0 */
    U32((esi + 0x84u), 0) = xm0.u[0];
    /* 1AED35: movss xmm0, dword ptr [0x3b1ce8] */
    xm0.u[0] = U32(0x003B1CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AED3D: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
    /* 1AED45: movss xmm0, dword ptr [0x3b1ce4] */
    xm0.u[0] = U32(0x003B1CE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AED4D: movss dword ptr [esi + 0x8c], xmm0 */
    U32((esi + 0x8Cu), 0) = xm0.u[0];
    /* 1AED55: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AED58: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AED5B: subss xmm1, dword ptr [esi + 0x44] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x44u), 0);
    /* 1AED60: subss xmm0, dword ptr [esi + 0x24] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x24u), 0);
    /* 1AED65: movss dword ptr [esi + 0x44], xmm1 */
    U32((esi + 0x44u), 0) = xm1.u[0];
    /* 1AED6A: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 1AED6F: call 0x18e1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E1A0)(esi);
L_1AED74: ;
    /* 1AED74: call 0x31a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00031A10)();
    /* 1AED79: mov eax, 0x5a9db0 */
    eax = 0x5A9DB0u;
    /* 1AED7E: call 0x17fa80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017FA80)(eax);
    /* 1AED83: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1AED85: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AED86: call 0x1ad6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD6F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AED8B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1AED8D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AED8E: call 0x1ad6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD6F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AED93: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AED95: jl 0x1aeda3 */
    if (CC_L(fl)) goto L_1AEDA3;
    /* 1AED97: mov ecx, edi */
    ecx = edi;
    /* 1AED99: mov eax, 0x60ea30 */
    eax = 0x60EA30u;
    /* 1AED9E: call 0x19a780 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0019A780)(eax, ecx, ebx);
L_1AEDA3: ;
    /* 1AEDA3: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AEDA8: call 0x1894f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001894F0)(eax);
    /* 1AEDAD: mov eax, dword ptr [0x4d573c] */
    eax = xb_pu32(12, U32(0x004D573Cu, 0));  /*PARCHE*/
    /* 1AEDB2: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEDB5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEDB7: jne 0x1aedd5 */
    if (CC_NE(fl)) goto L_1AEDD5;
    /* 1AEDB9: mov ecx, dword ptr [0x4d68e4] */
    ecx = U32(0x004D68E4u, 0);
    /* 1AEDBF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEDC1: mov al, byte ptr [0x4d0b26] */
    SET_LO8(eax, U8(0x004D0B26u, 0));
    /* 1AEDC6: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEDC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEDCA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEDCB: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AEDD0: call 0x3e730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0003E730)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1AEDD5: ;
    /* 1AEDD5: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AEDDA: call 0x189280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00189280)(eax);
    /* 1AEDDF: mov al, byte ptr [0x60e53c] */
    SET_LO8(eax, U8(0x0060E53Cu, 0));
    /* 1AEDE4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AEDE6: je 0x1aedf6 */
    if (CC_E(fl)) goto L_1AEDF6;
    /* 1AEDE8: mov al, byte ptr [0x60e52c] */
    SET_LO8(eax, U8(0x0060E52Cu, 0));
    /* 1AEDED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AEDEF: je 0x1aedf6 */
    if (CC_E(fl)) goto L_1AEDF6;
    /* 1AEDF1: call 0x33950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00033950)();
L_1AEDF6: ;
    /* 1AEDF6: mov edx, dword ptr [0x4d68e4] */
    edx = U32(0x004D68E4u, 0);
    /* 1AEDFC: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEDFF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEE00: mov eax, 0x4d6530 */
    eax = 0x4D6530u;
    /* 1AEE05: mov dword ptr [0x60e520], esi */
    U32(0x0060E520u, 0) = (uint32_t)(esi);
    /* 1AEE0B: call 0x3dca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0003DCA0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1AEE10: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 1AEE15: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 1AEE18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEE19: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(P_U32(esp, 0));
    /* 1AEE1E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE23: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AEE28: mov dword ptr [0x4d68e0], eax */
    U32(0x004D68E0u, 0) = (uint32_t)(eax);
    /* 1AEE2D: mov dword ptr [0x4d68e4], eax */
    U32(0x004D68E4u, 0) = (uint32_t)(eax);
    /* 1AEE32: call 0x404d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000404D0)(P_U32(esp, 0));
    esp += 4;
    /* 1AEE37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AEE38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AEE39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AEE3A: mov esp, ebp */
    esp = ebp;
    /* 1AEE3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AEE3D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
