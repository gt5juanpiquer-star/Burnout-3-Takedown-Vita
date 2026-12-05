/* 0x0033E396 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033DF31(void);
extern void fn_0033DFFA(void);
extern void fn_0033E22C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033E396(uint32_t ecx)
{
    XB_COV(8177);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_33E396: ;
    /* 33E396: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E397: mov ebp, esp */
    ebp = esp;
    /* 33E399: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33E39C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E39D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E39E: mov esi, ecx */
    esi = ecx;
    /* 33E3A0: movzx ebx, byte ptr [esi + 0xe] */
    ebx = U8((esi + 0xEu), 0);
    /* 33E3A4: add dword ptr [esi + 0xad8], ebx */
    U32((esi + 0xAD8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xAD8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 33E3AA: mov ecx, dword ptr [esi + 0xad8] */
    ecx = U32((esi + 0xAD8u), 0);
    /* 33E3B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E3B1: mov edi, dword ptr [esi + 0xadc] */
    edi = U32((esi + 0xADCu), 0);
    /* 33E3B7: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3B9: jb 0x33e49b */
    if (CC_B(fl)) goto L_33E49B;
    /* 33E3BF: mov eax, dword ptr [esi + 0x1d8] */
    eax = U32((esi + 0x1D8u), 0);
    /* 33E3C5: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33E3C8: mov eax, ecx */
    eax = ecx;
    /* 33E3CA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3CC: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 33E3CE: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33E3D1: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3D3: mov edi, dword ptr [esi + 0xad0] */
    edi = U32((esi + 0xAD0u), 0);
    /* 33E3D9: mov dword ptr [esi + 0xad8], ecx */
    U32((esi + 0xAD8u), 0) = (uint32_t)(ecx);
    /* 33E3DF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3E1: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3E3: jne 0x33e3eb */
    if (CC_NE(fl)) goto L_33E3EB;
    /* 33E3E5: mov edi, dword ptr [esi + 0xacc] */
    edi = U32((esi + 0xACCu), 0);
L_33E3EB: ;
    /* 33E3EB: imul ebx, ebx, 0x130 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x130u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33E3F1: add ebx, dword ptr [esi + 0xacc] */
    ebx = lf_add(&fl, ebx, U32((esi + 0xACCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E3F7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3F9: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 33E3FC: jbe 0x33e495 */
    if (CC_BE(fl)) goto L_33E495;
    /* 33E402: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33E405: jmp 0x33e409 */
    goto L_33E409;
L_33E407: ;
    /* 33E407: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_33E409: ;
    /* 33E409: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E40C: jne 0x33e414 */
    if (CC_NE(fl)) goto L_33E414;
    /* 33E40E: mov edi, dword ptr [esi + 0xacc] */
    edi = U32((esi + 0xACCu), 0);
L_33E414: ;
    /* 33E414: mov al, byte ptr [edi + 2] */
    SET_LO8(eax, U8((edi + 0x2u), 0));
    /* 33E417: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33E419: je 0x33e486 */
    if (CC_E(fl)) goto L_33E486;
    /* 33E41B: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 33E41D: jb 0x33e486 */
    if (CC_B(fl)) goto L_33E486;
    /* 33E41F: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33E422: mov eax, ebx */
    eax = ebx;
    /* 33E424: sub eax, dword ptr [edi + 0x28] */
    eax = lf_sub(&fl, eax, U32((edi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E427: cmp dword ptr [edi + 0x18], eax */
    (void)lf_sub(&fl, U32((edi + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E42A: ja 0x33e437 */
    if (CC_A(fl)) goto L_33E437;
    /* 33E42C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E42D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E42E: mov ecx, esi */
    ecx = esi;
    /* 33E430: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33E435: jmp 0x33e486 */
    goto L_33E486;
L_33E437: ;
    /* 33E437: mov eax, ebx */
    eax = ebx;
    /* 33E439: sub eax, dword ptr [edi + 0x24] */
    eax = lf_sub(&fl, eax, U32((edi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E43C: cmp dword ptr [edi + 0x20], eax */
    (void)lf_sub(&fl, U32((edi + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E43F: ja 0x33e486 */
    if (CC_A(fl)) goto L_33E486;
    /* 33E441: test byte ptr [edi], 4 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33E444: je 0x33e46d */
    if (CC_E(fl)) goto L_33E46D;
    /* 33E446: cmp dword ptr [edi + 0x1c], eax */
    (void)lf_sub(&fl, U32((edi + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E449: jbe 0x33e463 */
    if (CC_BE(fl)) goto L_33E463;
    /* 33E44B: cmp edi, dword ptr [esi + 0xaf4] */
    (void)lf_sub(&fl, edi, U32((esi + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E451: jne 0x33e486 */
    if (CC_NE(fl)) goto L_33E486;
    /* 33E453: cmp dword ptr [esi + 0xd08], ecx */
    (void)lf_sub(&fl, U32((esi + 0xD08u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E459: jne 0x33e463 */
    if (CC_NE(fl)) goto L_33E463;
    /* 33E45B: cmp dword ptr [esi + 0xd00], ecx */
    (void)lf_sub(&fl, U32((esi + 0xD00u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E461: je 0x33e486 */
    if (CC_E(fl)) goto L_33E486;
L_33E463: ;
    /* 33E463: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E464: mov ecx, esi */
    ecx = esi;
    /* 33E466: call 0x33dffa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033DFFA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33E46B: jmp 0x33e486 */
    goto L_33E486;
L_33E46D: ;
    /* 33E46D: cmp dword ptr [edi + 0x1c], eax */
    (void)lf_sub(&fl, U32((edi + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E470: ja 0x33e486 */
    if (CC_A(fl)) goto L_33E486;
    /* 33E472: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E473: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E474: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E475: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E476: push 0x5301 */
    esp -= 4;
    P_U32(esp, 0) = 0x5301u;
    /* 33E47B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E47C: mov ecx, esi */
    ecx = esi;
    /* 33E47E: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33E483: mov dword ptr [edi + 0x20], ebx */
    U32((edi + 0x20u), 0) = (uint32_t)(ebx);
L_33E486: ;
    /* 33E486: add edi, 0x130 */
    edi = lf_add(&fl, edi, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E48C: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33E48F: jne 0x33e407 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33E407; }
L_33E495: ;
    /* 33E495: mov dword ptr [esi + 0xad0], edi */
    U32((esi + 0xAD0u), 0) = (uint32_t)(edi);
L_33E49B: ;
    /* 33E49B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E49C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E49D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33E49E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33E49F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
