/* 0x001C9680 — elevado automáticamente de 267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C95C0(void);
extern void fn_001C9790(void);
extern void fn_002CC6AD(void);
extern void fn_002CCCD5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C9680(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4117);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C9680: ;
    /* 1C9680: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9683: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9684: mov esi, eax */
    esi = eax;
    /* 1C9686: mov eax, dword ptr [edi + 0x4c] */
    eax = U32((edi + 0x4Cu), 0);
    /* 1C9689: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C968A: je 0x1c969c */
    if (CC_E(fl)) goto L_1C969C;
    /* 1C968C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C968D: je 0x1c975d */
    if (CC_E(fl)) goto L_1C975D;
    /* 1C9693: sub eax, 0x16 */
    eax = lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9696: jne 0x1c977b */
    if (CC_NE(fl)) goto L_1C977B;
L_1C969C: ;
    /* 1C969C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C96A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96A3: mov ebx, 2 */
    ebx = 0x2u;
    /* 1C96A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C96AA: test bl, cl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1C96AC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96AD: movss dword ptr [edi + 0x44], xmm0 */
    U32((edi + 0x44u), 0) = xm0.u[0];
    /* 1C96B2: mov dword ptr [edi + 0x48], ecx */
    U32((edi + 0x48u), 0) = (uint32_t)(ecx);
    /* 1C96B5: je 0x1c96bc */
    if (CC_E(fl)) goto L_1C96BC;
    /* 1C96B7: mov eax, 1 */
    eax = 0x1u;
L_1C96BC: ;
    /* 1C96BC: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1C96BF: je 0x1c96c3 */
    if (CC_E(fl)) goto L_1C96C3;
    /* 1C96C1: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
L_1C96C3: ;
    /* 1C96C3: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C96C7: lea ebp, [edi + 0x50] */
    ebp = (edi + 0x50u);
    /* 1C96CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96CD: call 0x2cc6ad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002CC6AD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1C96D2: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1C96D5: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1C96D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C96DB: call 0x2cccd5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CCCD5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1C96E0: test byte ptr [edi + 0x48], bl */
    (void)lf_logic(&fl, U8((edi + 0x48u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C96E3: je 0x1c96f2 */
    if (CC_E(fl)) goto L_1C96F2;
    /* 1C96E5: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C96EB: movss dword ptr [edi + 0x58], xmm0 */
    U32((edi + 0x58u), 0) = xm0.u[0];
    /* 1C96F0: jmp 0x1c970d */
    goto L_1C970D;
L_1C96F2: ;
    /* 1C96F2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C96F6: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1C96FA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C96FC: jge 0x1c9704 */
    if (CC_GE(fl)) goto L_1C9704;
    /* 1C96FE: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1C9704: ;
    /* 1C9704: fmul dword ptr [0x3b1bf8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BF8u, 0))));
    /* 1C970A: fstp dword ptr [edi + 0x58] */
    U32((edi + 0x58u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1C970D: ;
    /* 1C970D: mov ebp, edi */
    ebp = edi;
    /* 1C970F: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
L_1C9713: ;
    /* 1C9713: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1C9717: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1C971B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C971C: mov eax, ebp */
    eax = ebp;
    /* 1C971E: call 0x1c95c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001C95C0)(eax, ebx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1C9723: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1C9727: add ebp, 0x20 */
    ebp = lf_add(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C972A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C972B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1C972F: jne 0x1c9713 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C9713; }
    /* 1C9731: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C9739: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C973B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C973C: movss dword ptr [edi + 0x54], xmm0 */
    U32((edi + 0x54u), 0) = xm0.u[0];
    /* 1C9741: mov dword ptr [edi + 0x5c], eax */
    U32((edi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 1C9744: mov byte ptr [edi + 0x60], al */
    U8((edi + 0x60u), 0) = (uint8_t)(LO8(eax));
    /* 1C9747: mov byte ptr [edi + 0x61], al */
    U8((edi + 0x61u), 0) = (uint8_t)(LO8(eax));
    /* 1C974A: mov byte ptr [edi + 0x62], al */
    U8((edi + 0x62u), 0) = (uint8_t)(LO8(eax));
    /* 1C974D: mov byte ptr [edi + 0x63], al */
    U8((edi + 0x63u), 0) = (uint8_t)(LO8(eax));
    /* 1C9750: mov dword ptr [edi + 0x40], eax */
    U32((edi + 0x40u), 0) = (uint32_t)(eax);
    /* 1C9753: mov dword ptr [edi + 0x4c], 2 */
    U32((edi + 0x4Cu), 0) = (uint32_t)(0x2u);
    /* 1C975A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C975B: jmp 0x1c975f */
    goto L_1C975F;
L_1C975D: ;
    /* 1C975D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1C975F: ;
    /* 1C975F: cmp byte ptr [edi + 0x63], al */
    (void)lf_sub(&fl, U8((edi + 0x63u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1C9762: jne 0x1c9774 */
    if (CC_NE(fl)) goto L_1C9774;
    /* 1C9764: mov esi, edi */
    esi = edi;
    /* 1C9766: call 0x1c9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9790)(esi);
    /* 1C976B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1C976D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C976E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9771: ret 8 */
    goto Lret;
L_1C9774: ;
    /* 1C9774: mov dword ptr [edi + 0x4c], 3 */
    U32((edi + 0x4Cu), 0) = (uint32_t)(0x3u);
L_1C977B: ;
    /* 1C977B: mov dword ptr [edi + 0x4c], 0x17 */
    U32((edi + 0x4Cu), 0) = (uint32_t)(0x17u);
    /* 1C9782: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1C9784: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C9785: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9788: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
