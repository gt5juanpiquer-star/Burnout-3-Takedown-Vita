/* 0x000215B0 — elevado automáticamente de 687 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0003DBF0(void);
extern void fn_001C1310(void);
extern void fn_001C1610(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C86A0(void);
extern void fn_001CFD39(void);
extern void fn_001D9640(void);
extern void fn_001D97E0(void);
extern void fn_0034C680(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f_f_u)(uint32_t, uint32_t, float, float, float, uint32_t);

uint32_t fn_000215B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1271);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1376), esp;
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
    esp = lf_base + 1376 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_215B0: ;
    /* 215B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215B1: mov ebp, esp */
    ebp = esp;
    /* 215B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 215B6: sub esp, 0x418 */
    esp = lf_sub(&fl, esp, 0x418u, 0xFFFFFFFFu, 0x80000000u);
    /* 215BC: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 215C4: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 215C9: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 215CC: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215D0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 215D6: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 215DC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 215E2: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 215EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215EB: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 215F1: ja 0x216dd */
    if (CC_A(fl)) goto L_216DD;
    /* 215F7: jmp dword ptr [eax*4 + 0x21860] */
    switch (eax) {
    case 0: goto L_215FE;
    case 1: goto L_2161C;
    case 2: goto L_21647;
    case 3: goto L_21672;
    case 4: goto L_216DD;
    case 5: goto L_216DD;
    case 6: goto L_216DD;
    case 7: goto L_2168D;
    case 8: goto L_216B5;
    default: goto Lret;
    }
L_215FE: ;
    /* 215FE: push 0x384f7c */
    esp -= 4;
    P_U32(esp, 0) = 0x384F7Cu;
    /* 21603: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 21607: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 2160C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2160D: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21612: push 0x384fb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x384FB0u;
    /* 21617: jmp 0x216f6 */
    goto L_216F6;
L_2161C: ;
    /* 2161C: push 0x384fe4 */
    esp -= 4;
    P_U32(esp, 0) = 0x384FE4u;
    /* 21621: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 21625: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 2162A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162B: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21630: push 0x385010 */
    esp -= 4;
    P_U32(esp, 0) = 0x385010u;
    /* 21635: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 2163A: lea eax, [esp + 0x234] */
    eax = (esp + 0x234u);
    /* 21641: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21642: jmp 0x21703 */
    goto L_21703;
L_21647: ;
    /* 21647: push 0x385084 */
    esp -= 4;
    P_U32(esp, 0) = 0x385084u;
    /* 2164C: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 21650: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 21655: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21656: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 2165B: push 0x3850b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3850B4u;
    /* 21660: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 21665: lea edx, [esp + 0x234] */
    edx = (esp + 0x234u);
    /* 2166C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2166D: jmp 0x21703 */
    goto L_21703;
L_21672: ;
    /* 21672: push 0x385034 */
    esp -= 4;
    P_U32(esp, 0) = 0x385034u;
    /* 21677: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 2167B: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 21680: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21681: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21686: push 0x38505c */
    esp -= 4;
    P_U32(esp, 0) = 0x38505Cu;
    /* 2168B: jmp 0x216f6 */
    goto L_216F6;
L_2168D: ;
    /* 2168D: push 0x3850d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3850D0u;
    /* 21692: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 21696: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 2169B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2169C: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 216A1: push 0x385104 */
    esp -= 4;
    P_U32(esp, 0) = 0x385104u;
    /* 216A6: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 216AB: lea eax, [esp + 0x234] */
    eax = (esp + 0x234u);
    /* 216B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216B3: jmp 0x21703 */
    goto L_21703;
L_216B5: ;
    /* 216B5: push 0x384f34 */
    esp -= 4;
    P_U32(esp, 0) = 0x384F34u;
    /* 216BA: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 216BE: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 216C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216C4: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 216C9: push 0x384f58 */
    esp -= 4;
    P_U32(esp, 0) = 0x384F58u;
    /* 216CE: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 216D3: lea edx, [esp + 0x234] */
    edx = (esp + 0x234u);
    /* 216DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216DB: jmp 0x21703 */
    goto L_21703;
L_216DD: ;
    /* 216DD: push 0x384ee8 */
    esp -= 4;
    P_U32(esp, 0) = 0x384EE8u;
    /* 216E2: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 216E6: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 216EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216EC: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 216F1: push 0x384f18 */
    esp -= 4;
    P_U32(esp, 0) = 0x384F18u;
L_216F6: ;
    /* 216F6: lea ecx, [esp + 0x230] */
    ecx = (esp + 0x230u);
    /* 216FD: push 0x3ab184 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB184u;
    /* 21702: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_21703: ;
    /* 21703: call 0x1cfd39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001CFD39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21708: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2170B: jmp 0x21710 */
    goto L_21710;
L_21710: ;
    /* 21710: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21712: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 21717: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21719: push 0xf3 */
    esp -= 4;
    P_U32(esp, 0) = 0xF3u;
    /* 2171E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21720: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21722: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 21727: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21729: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 2172E: mov byte ptr [0x4d6ef0], 1 */
    U8(0x004D6EF0u, 0) = (uint8_t)(0x1u);
    /* 21735: call 0x3dbf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0003DBF0)(esi, edi);
    /* 2173A: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 2173F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21741: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 21746: mov ecx, dword ptr [0x4d6ee4] */
    ecx = U32(0x004D6EE4u, 0);
    /* 2174C: mov eax, dword ptr [0x4d68ec] */
    eax = U32(0x004D68ECu, 0);
    /* 21751: mov edi, dword ptr [0x4d6ee0] */
    edi = U32(0x004D6EE0u, 0);
    /* 21757: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2175F: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 21763: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21764: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21766: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21768: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 2176E: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 21773: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* 21777: push 0x43480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43480000u;
    /* 2177C: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 21780: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 21784: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 21789: mulss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D24u, 0);
    /* 21791: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21792: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 21796: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 2179A: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* 2179F: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 217A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A5: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 217AA: mov ecx, dword ptr [0x4d6ee4] */
    ecx = U32(0x004D6EE4u, 0);
    /* 217B0: mov eax, dword ptr [0x4d68ec] */
    eax = U32(0x004D68ECu, 0);
    /* 217B5: mov edi, dword ptr [0x4d6ee0] */
    edi = U32(0x004D6EE0u, 0);
    /* 217BB: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 217C3: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 217C7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C8: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 217CA: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 217CC: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 217D2: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 217D7: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* 217DB: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 217E0: lea edx, [esp + 0x22c] */
    edx = (esp + 0x22Cu);
    /* 217E7: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 217EB: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 217F0: mulss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D24u, 0);
    /* 217F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217F9: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 217FD: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 21801: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* 21806: lea ecx, [esp + 0x230] */
    ecx = (esp + 0x230u);
    /* 2180D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2180E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2180F: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 21814: cmp dword ptr [0x4a1f5c], esi */
    (void)lf_sub(&fl, U32(0x004A1F5Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2181A: jbe 0x21821 */
    if (CC_BE(fl)) goto L_21821;
    /* 2181C: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_21821: ;
    /* 21821: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* 21826: mov edx, dword ptr [0x4d68e0] */
    edx = U32(0x004D68E0u, 0);
    /* 2182C: mov eax, dword ptr [edx + 0x58] */
    eax = U32((edx + 0x58u), 0);
    /* 2182F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21830: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(P_U32(esp, 0));
    /* 21835: mov ecx, dword ptr [0x4d6898] */
    ecx = U32(0x004D6898u, 0);
    /* 2183B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2183D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183F: mov dword ptr [0x4d68e0], esi */
    U32(0x004D68E0u, 0) = (uint32_t)(esi);
    /* 21845: mov dword ptr [0x4d68e4], esi */
    U32(0x004D68E4u, 0) = (uint32_t)(esi);
    /* 2184B: mov byte ptr [0x4d6ef0], 0 */
    U8(0x004D6EF0u, 0) = (uint8_t)(0x0u);
    /* 21852: call 0x1d97e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D97E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21857: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2185A: jmp 0x21710 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_21710; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
