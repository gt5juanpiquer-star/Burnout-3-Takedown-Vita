/* 0x001E7270 — elevado automáticamente de 1544 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D7400(void);
extern void fn_001D9AC0(void);
extern void fn_001DA500(void);
extern void fn_001DAB20(void);
extern void fn_001DAF90(void);
extern void fn_001DDB30(void);
extern void fn_001DDB70(void);
extern void fn_001E6090(void);
extern void fn_0034CC40(void);
extern void fn_0034D8D0(void);
extern void fn_00351690(void);
extern void fn_00351710(void);
extern void fn_00351FC0(void);
extern void fn_00352020(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001E7270(uint32_t eax, uint32_t ebx, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4679);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
L_1E7270: ;
    /* 1E7270: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7273: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7274: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7275: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* 1E7277: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7278: mov edi, eax */
    edi = eax;
    /* 1E727A: mov eax, dword ptr [0x41b194] */
    eax = U32(0x0041B194u, 0);
    /* 1E727F: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1E7281: cmp byte ptr [eax + 0x20], 5 */
    (void)lf_sub(&fl, U8((eax + 0x20u), 0), 0x5u, 0xFFu, 0x80u);
    /* 1E7285: jne 0x1e72c6 */
    if (CC_NE(fl)) goto L_1E72C6;
    /* 1E7287: mov ecx, dword ptr [0x759648] */
    ecx = U32(0x00759648u, 0);
    /* 1E728D: mov dl, byte ptr [ecx + eax + 0x14] */
    SET_LO8(edx, U8((ecx + eax + 0x14u), 0));
    /* 1E7291: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E7293: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7295: je 0x1e72a8 */
    if (CC_E(fl)) goto L_1E72A8;
    /* 1E7297: movzx edx, byte ptr [ecx + eax + 0x15] */
    edx = U8((ecx + eax + 0x15u), 0);
    /* 1E729C: mov eax, dword ptr [ecx + eax] */
    eax = U32((ecx + eax), 0);
    /* 1E729F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E72A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E72A1: call 0x351710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00351710)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 1E72A6: jmp 0x1e72b1 */
    goto L_1E72B1;
L_1E72A8: ;
    /* 1E72A8: mov eax, dword ptr [ecx + eax] */
    eax = U32((ecx + eax), 0);
    /* 1E72AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E72AC: call 0x351690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351690)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1E72B1: ;
    /* 1E72B1: mov ebx, eax */
    ebx = eax;
    /* 1E72B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E72B5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E72B6: call 0x1ddb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DDB30)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E72BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E72BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E72BF: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1E72C4: jmp 0x1e72cb */
    goto L_1E72CB;
L_1E72C6: ;
    /* 1E72C6: call 0x1ddb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DDB70)();
L_1E72CB: ;
    /* 1E72CB: mov eax, dword ptr [0x41b194] */
    eax = U32(0x0041B194u, 0);
    /* 1E72D0: movsx ecx, word ptr [eax + 0x1c] */
    ecx = SX16(U16((eax + 0x1Cu), 0));
    /* 1E72D4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E72D7: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1E72DB: movsx edx, word ptr [eax + 0x1e] */
    edx = SX16(U16((eax + 0x1Eu), 0));
    /* 1E72DF: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1E72E3: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1E72E6: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1E72EA: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1E72ED: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1E72F1: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1E72F7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E72FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7300: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1E7304: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1E730A: call 0x34d8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    /* 1E730F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E7311: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7313: call 0x1e6090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E6090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E7318: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E731A: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 1E731F: mov ecx, dword ptr [0x75da9c] */
    ecx = U32(0x0075DA9Cu, 0);
    /* 1E7325: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1E7329: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E732A: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1E732C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1E7330: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E7335: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1E7339: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E733A: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1E733C: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E7341: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1E7345: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7346: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1E7348: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E734D: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1E7351: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7352: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1E7354: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E7359: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 1E735D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E735E: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1E7360: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E7365: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 1E7369: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E736A: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1E736C: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E7371: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 1E7375: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7376: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1E7378: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E737D: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7380: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1E7384: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7385: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1E7387: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E738C: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 1E7390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7391: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E7393: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E7398: mov eax, dword ptr [0x75e17c] */
    eax = U32(0x0075E17Cu, 0);
    /* 1E739D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E73A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E73A2: jne 0x1e73c4 */
    if (CC_NE(fl)) goto L_1E73C4;
    /* 1E73A4: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1E73A9: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1E73B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E73B5: mov dword ptr [0x75e17c], 1 */
    U32(0x0075E17Cu, 0) = (uint32_t)(0x1u);
    /* 1E73BF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1E73C4: ;
    /* 1E73C4: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 1E73C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E73CA: mov dword ptr [0x75da9c], 0 */
    U32(0x0075DA9Cu, 0) = (uint32_t)(0x0u);
    /* 1E73D4: je 0x1e73e3 */
    if (CC_E(fl)) goto L_1E73E3;
    /* 1E73D6: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1E73D8: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1E73DA: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E73DF: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1E73E1: jmp 0x1e73ee */
    goto L_1E73EE;
L_1E73E3: ;
    /* 1E73E3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E73E5: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1E73E7: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E73EC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_1E73EE: ;
    /* 1E73EE: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1E73F0: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E73F5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E73F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E73FA: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1E73FC: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7401: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7403: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1E7405: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E740A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E740C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1E740E: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7413: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 1E7417: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7419: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E741B: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1E741E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E741F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7420: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1E7422: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7427: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1E7429: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E742B: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebp; xb_ho_ebp = ebp; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    { extern uint32_t xb_ho_ebp; ebp = xb_ho_ebp; } /*HIDOUT*/
    /* 1E7430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7431: call 0x1da500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA500)(P_U32(esp, 0));
    /* 1E7436: mov ecx, dword ptr [0x75dbc0] */
    ecx = U32(0x0075DBC0u, 0);
    /* 1E743C: mov eax, 3 */
    eax = 0x3u;
    /* 1E7441: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7444: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7446: je 0x1e7464 */
    if (CC_E(fl)) goto L_1E7464;
    /* 1E7448: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1E744E: or ecx, 0x800 */
    ecx = lf_logic(&fl, ecx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7454: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 1E7459: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1E745F: mov dword ptr [0x35d868], eax */
    U32(0x0035D868u, 0) = (uint32_t)(eax);
L_1E7464: ;
    /* 1E7464: mov edx, dword ptr [0x75dbf0] */
    edx = U32(0x0075DBF0u, 0);
    /* 1E746A: mov ecx, 2 */
    ecx = 0x2u;
    /* 1E746F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7471: je 0x1e7491 */
    if (CC_E(fl)) goto L_1E7491;
    /* 1E7473: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1E7479: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E747F: mov dword ptr [0x75dbf0], ecx */
    U32(0x0075DBF0u, 0) = (uint32_t)(ecx);
    /* 1E7485: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1E748B: mov dword ptr [0x35d874], ecx */
    U32(0x0035D874u, 0) = (uint32_t)(ecx);
L_1E7491: ;
    /* 1E7491: cmp dword ptr [0x75dc00], eax */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7497: je 0x1e74b5 */
    if (CC_E(fl)) goto L_1E74B5;
    /* 1E7499: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1E749F: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E74A5: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 1E74AA: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1E74B0: mov dword ptr [0x35d878], eax */
    U32(0x0035D878u, 0) = (uint32_t)(eax);
L_1E74B5: ;
    /* 1E74B5: cmp dword ptr [0x75dc30], ecx */
    (void)lf_sub(&fl, U32(0x0075DC30u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E74BB: je 0x1e74d8 */
    if (CC_E(fl)) goto L_1E74D8;
    /* 1E74BD: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1E74C2: or eax, 0x800 */
    eax = lf_logic(&fl, eax | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E74C7: mov dword ptr [0x75dc30], ecx */
    U32(0x0075DC30u, 0) = (uint32_t)(ecx);
    /* 1E74CD: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1E74D2: mov dword ptr [0x35d884], ecx */
    U32(0x0035D884u, 0) = (uint32_t)(ecx);
L_1E74D8: ;
    /* 1E74D8: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1E74DD: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 1E74DF: call 0x351fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351FC0)(P_U32(esp, 0));
    esp += 4;
    /* 1E74E4: mov ecx, dword ptr [0x41b194] */
    ecx = U32(0x0041B194u, 0);
    /* 1E74EA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E74F2: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 1E74F8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E74FB: mov dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(0x8u);
    /* 1E7501: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7504: mov dword ptr [eax], 0x40601818 */
    U32((eax), 0) = (uint32_t)(0x40601818u);
    /* 1E750A: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E750E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7511: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7513: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 1E7515: je 0x1e75ab */
    if (CC_E(fl)) goto L_1E75AB;
    /* 1E751B: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E751D: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E7521: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1E7525: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E7529: add edx, dword ptr [edi + 4] */
    edx = lf_add(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E752C: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E7530: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1E7535: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E7538: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1E753D: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 1E7542: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E7546: add edx, dword ptr [edi] */
    edx = lf_add(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7548: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E754C: movss dword ptr [eax + 0x18], xmm2 */
    U32((eax + 0x18u), 0) = xm2.u[0];
    /* 1E7551: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E7555: add edx, dword ptr [edi + 4] */
    edx = lf_add(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7558: add edx, dword ptr [edi + 0xc] */
    edx = lf_add(&fl, edx, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E755B: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E755F: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* 1E7564: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 1E7569: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* 1E756E: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E7572: add edx, dword ptr [edi] */
    edx = lf_add(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7574: add edx, dword ptr [edi + 8] */
    edx = lf_add(&fl, edx, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7577: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E757B: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* 1E7580: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E7584: add edx, dword ptr [edi + 4] */
    edx = lf_add(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7587: add edx, dword ptr [edi + 0xc] */
    edx = lf_add(&fl, edx, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E758A: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E758E: movss dword ptr [eax + 0x34], xmm2 */
    U32((eax + 0x34u), 0) = xm2.u[0];
    /* 1E7593: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* 1E7598: movss dword ptr [eax + 0x3c], xmm1 */
    U32((eax + 0x3Cu), 0) = xm1.u[0];
    /* 1E759D: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E75A1: add edx, dword ptr [edi] */
    edx = lf_add(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E75A3: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 1E75A6: jmp 0x1e7636 */
    goto L_1E7636;
L_1E75AB: ;
    /* 1E75AB: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E75AD: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E75B1: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1E75B5: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E75B9: add edx, dword ptr [edi + 4] */
    edx = lf_add(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E75BC: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E75C0: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1E75C5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E75C8: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1E75CD: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 1E75D2: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E75D6: add edx, dword ptr [edi] */
    edx = lf_add(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E75D8: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E75DC: movss dword ptr [eax + 0x18], xmm2 */
    U32((eax + 0x18u), 0) = xm2.u[0];
    /* 1E75E1: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E75E5: add edx, dword ptr [edi + 4] */
    edx = lf_add(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E75E8: add edx, dword ptr [esi + 0x10] */
    edx = lf_add(&fl, edx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E75EB: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E75EF: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* 1E75F4: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 1E75F9: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* 1E75FE: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E7602: add edx, dword ptr [edi] */
    edx = lf_add(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7604: add edx, dword ptr [esi + 0xc] */
    edx = lf_add(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7607: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E760B: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* 1E7610: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E7614: add edx, dword ptr [edi + 4] */
    edx = lf_add(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7617: add edx, dword ptr [esi + 0x10] */
    edx = lf_add(&fl, edx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E761A: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E761E: movss dword ptr [eax + 0x34], xmm2 */
    U32((eax + 0x34u), 0) = xm2.u[0];
    /* 1E7623: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* 1E7628: movss dword ptr [eax + 0x3c], xmm1 */
    U32((eax + 0x3Cu), 0) = xm1.u[0];
    /* 1E762D: movsx edx, word ptr [ecx + 0x1c] */
    edx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1E7631: add edx, dword ptr [edi] */
    edx = lf_add(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7633: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
L_1E7636: ;
    /* 1E7636: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7638: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E763C: movss dword ptr [eax + 0x48], xmm2 */
    U32((eax + 0x48u), 0) = xm2.u[0];
    /* 1E7641: movsx ecx, word ptr [ecx + 0x1e] */
    ecx = SX16(U16((ecx + 0x1Eu), 0));
    /* 1E7645: add ecx, dword ptr [edi + 4] */
    ecx = lf_add(&fl, ecx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7648: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 1E764C: movss dword ptr [eax + 0x4c], xmm2 */
    U32((eax + 0x4Cu), 0) = xm2.u[0];
    /* 1E7651: movss dword ptr [eax + 0x50], xmm0 */
    U32((eax + 0x50u), 0) = xm0.u[0];
    /* 1E7656: movss dword ptr [eax + 0x54], xmm1 */
    U32((eax + 0x54u), 0) = xm1.u[0];
    /* 1E765B: mov cl, byte ptr [esi + 0x20] */
    SET_LO8(ecx, U8((esi + 0x20u), 0));
    /* 1E765E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E7660: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E7664: jne 0x1e76f7 */
    if (CC_NE(fl)) goto L_1E76F7;
    /* 1E766A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E7672: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E7676: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1E767A: movss dword ptr [eax + 0x10], xmm1 */
    U32((eax + 0x10u), 0) = xm1.u[0];
    /* 1E767F: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E7683: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1E7687: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1E768B: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
    /* 1E7690: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E7694: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E7698: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1E769C: movss dword ptr [eax + 0x28], xmm1 */
    U32((eax + 0x28u), 0) = xm1.u[0];
    /* 1E76A1: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E76A5: add ecx, dword ptr [esi + 0x10] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E76A8: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1E76AC: movss dword ptr [eax + 0x2c], xmm1 */
    U32((eax + 0x2Cu), 0) = xm1.u[0];
    /* 1E76B1: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E76B5: add edx, dword ptr [esi + 0xc] */
    edx = lf_add(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E76B8: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E76BC: movss dword ptr [eax + 0x40], xmm1 */
    U32((eax + 0x40u), 0) = xm1.u[0];
    /* 1E76C1: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E76C5: add ecx, dword ptr [esi + 0x10] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E76C8: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1E76CC: movss dword ptr [eax + 0x44], xmm1 */
    U32((eax + 0x44u), 0) = xm1.u[0];
    /* 1E76D1: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E76D5: add edx, dword ptr [esi + 0xc] */
    edx = lf_add(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E76D8: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E76DC: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
    /* 1E76E1: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E76E5: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1E76E9: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1E76ED: movss dword ptr [eax + 0x5c], xmm1 */
    U32((eax + 0x5Cu), 0) = xm1.u[0];
    /* 1E76F2: jmp 0x1e77b7 */
    goto L_1E77B7;
L_1E76F7: ;
    /* 1E76F7: cvtsi2ss xmm1, dword ptr [ebp + 0xc] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0xCu), 0);
    /* 1E76FC: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E7700: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E7704: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1E7709: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E770D: cvtsi2ss xmm1, dword ptr [ebp + 0x10] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0x10u), 0);
    /* 1E7712: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E7716: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E771A: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1E771F: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E7723: cvtsi2ss xmm1, dword ptr [ebp + 0xc] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0xCu), 0);
    /* 1E7728: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E772C: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E7730: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1E7735: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E7739: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 1E773C: cvtsi2ss xmm1, dword ptr [ebp + 0x10] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0x10u), 0);
    /* 1E7741: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7743: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E7747: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E774B: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 1E7750: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E7754: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 1E7757: cvtsi2ss xmm1, dword ptr [ebp + 0xc] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0xCu), 0);
    /* 1E775C: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E775E: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E7762: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E7766: movss dword ptr [eax + 0x40], xmm0 */
    U32((eax + 0x40u), 0) = xm0.u[0];
    /* 1E776B: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E776F: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1E7772: cvtsi2ss xmm1, dword ptr [ebp + 0x10] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0x10u), 0);
    /* 1E7777: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7779: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E777D: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E7781: movss dword ptr [eax + 0x44], xmm0 */
    U32((eax + 0x44u), 0) = xm0.u[0];
    /* 1E7786: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E778A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E778D: cvtsi2ss xmm1, dword ptr [ebp + 0xc] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0xCu), 0);
    /* 1E7792: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7794: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E7798: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E779C: movss dword ptr [eax + 0x58], xmm0 */
    U32((eax + 0x58u), 0) = xm0.u[0];
    /* 1E77A1: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E77A5: cvtsi2ss xmm1, dword ptr [ebp + 0x10] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0x10u), 0);
    /* 1E77AA: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E77AE: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1E77B2: movss dword ptr [eax + 0x5c], xmm0 */
    U32((eax + 0x5Cu), 0) = xm0.u[0];
L_1E77B7: ;
    /* 1E77B7: add eax, 0x60 */
    eax = lf_add(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E77BA: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 1E77C0: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E77C3: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 1E77C9: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E77CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E77CD: call 0x352020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00352020)(P_U32(esp, 0));
    esp += 4;
    /* 1E77D2: mov eax, dword ptr [0x75e17c] */
    eax = U32(0x0075E17Cu, 0);
    /* 1E77D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E77D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E77DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E77DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E77DC: jne 0x1e77fe */
    if (CC_NE(fl)) goto L_1E77FE;
    /* 1E77DE: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1E77E3: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1E77EE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E77EF: mov dword ptr [0x75e17c], 1 */
    U32(0x0075E17Cu, 0) = (uint32_t)(0x1u);
    /* 1E77F9: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1E77FE: ;
    /* 1E77FE: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E7802: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1E7805: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7806: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1E7808: mov dword ptr [0x75da9c], edx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(edx);
    /* 1E780E: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7813: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E7817: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7818: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1E781A: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E781F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1E7823: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7824: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1E7826: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E782B: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1E782F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7830: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1E7832: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7837: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1E783B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E783C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1E783E: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7843: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 1E7847: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7848: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1E784A: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E784F: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1E7853: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7854: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1E7856: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E785B: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* 1E785F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7860: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1E7862: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1E7867: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 1E786B: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E786E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E786F: call 0x1da500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA500)(P_U32(esp, 0));
    /* 1E7874: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7877: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
