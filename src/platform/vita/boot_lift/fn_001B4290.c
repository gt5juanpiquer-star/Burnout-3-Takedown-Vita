/* 0x001B4290 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3640(void);
extern void fn_001D11FC(void);
extern void fn_001D17F5(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B4290(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3829);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 448 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B4290: ;
    /* 1B4290: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 1B4294: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B429A: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1B429C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B429D: mov esi, ecx */
    esi = ecx;
    /* 1B429F: mov ecx, dword ptr [esp + 0x110] */
    ecx = P_U32((esp + 0x110u), 0);
    /* 1B42A6: je 0x1b42f4 */
    if (CC_E(fl)) goto L_1B42F4;
    /* 1B42A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B42AA: lea ebx, [ebx] */
    ebx = (ebx);
L_1B42B0: ;
    /* 1B42B0: cmp byte ptr [eax + ecx], 0x3a */
    (void)lf_sub(&fl, U8((eax + ecx), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1B42B4: je 0x1b42be */
    if (CC_E(fl)) goto L_1B42BE;
    /* 1B42B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B42B7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B42BA: jb 0x1b42b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B42B0; }
    /* 1B42BC: jmp 0x1b42c2 */
    goto L_1B42C2;
L_1B42BE: ;
    /* 1B42BE: lea ecx, [eax + ecx + 1] */
    ecx = (eax + ecx + 0x1u);
L_1B42C2: ;
    /* 1B42C2: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1B42C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B42C5: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1B42CA: mov ecx, 0x3b16ac */
    ecx = 0x3B16ACu;
    /* 1B42CF: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1B42D3: call 0x1b3640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001B3640)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B42D8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B42DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B42DD: push 0x8000001 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000001u;
    /* 1B42E2: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1B42E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B42E6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1B42E8: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 1B42ED: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1B42F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B42F2: jmp 0x1b4338 */
    goto L_1B4338;
L_1B42F4: ;
    /* 1B42F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1B42F6: ;
    /* 1B42F6: cmp byte ptr [eax + ecx], 0x3a */
    (void)lf_sub(&fl, U8((eax + ecx), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1B42FA: je 0x1b4304 */
    if (CC_E(fl)) goto L_1B4304;
    /* 1B42FC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B42FD: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4300: jb 0x1b42f6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B42F6; }
    /* 1B4302: jmp 0x1b4308 */
    goto L_1B4308;
L_1B4304: ;
    /* 1B4304: lea ecx, [eax + ecx + 1] */
    ecx = (eax + ecx + 0x1u);
L_1B4308: ;
    /* 1B4308: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1B430A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B430B: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1B4310: mov ecx, 0x3b16a8 */
    ecx = 0x3B16A8u;
    /* 1B4315: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1B4319: call 0x1b3640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001B3640)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B431E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4321: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4323: push 0x8000080 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000080u;
    /* 1B4328: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1B432A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B432C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1B432E: push 0xc0000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0000000u;
    /* 1B4333: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1B4337: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1B4338: ;
    /* 1B4338: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1B433D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4340: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 1B4343: jne 0x1b4354 */
    if (CC_NE(fl)) goto L_1B4354;
    /* 1B4345: mov eax, 2 */
    eax = 0x2u;
    /* 1B434A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B434B: add esp, 0x104 */
    esp = lf_add(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4351: ret 0xc */
    goto Lret;
L_1B4354: ;
    /* 1B4354: mov edx, dword ptr [esp + 0x10c] */
    edx = P_U32((esp + 0x10Cu), 0);
    /* 1B435B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B435D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B435E: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1B4361: mov dword ptr [esi + 0x20], 1 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x1u);
    /* 1B4368: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1B436F: mov dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1B4376: call 0x1d17f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D17F5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B437B: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 1B437E: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1B4385: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4387: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4388: add esp, 0x104 */
    esp = lf_add(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B438E: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
