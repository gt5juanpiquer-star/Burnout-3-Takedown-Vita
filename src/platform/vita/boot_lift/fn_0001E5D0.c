/* 0x0001E5D0 — elevado automáticamente de 254 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E160(void);
extern void fn_0001E2B0(void);
extern void fn_0001E3C0(void);
extern void fn_00157C80(void);
extern void fn_00157E80(void);
extern void fn_001589E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001E5D0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1238);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E5D0: ;
    /* 1E5D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E5D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D3: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E5D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D9: je 0x1e61b */
    if (CC_E(fl)) goto L_1E61B;
    /* 1E5DB: call 0x1e160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001E160)();
    /* 1E5E0: mov edi, eax */
    edi = eax;
    /* 1E5E2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1E5E4: ;
    /* 1E5E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5E7: call 0x1e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E3C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E5EC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E5EE: je 0x1e60d */
    if (CC_E(fl)) goto L_1E60D;
    /* 1E5F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5F1: mov eax, esi */
    eax = esi;
    /* 1E5F3: call 0x157c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157C80)(eax, P_U32(esp, 0));
    /* 1E5F8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5FB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E5FD: je 0x1e60d */
    if (CC_E(fl)) goto L_1E60D;
    /* 1E5FF: mov al, byte ptr [esi + 0x44d918] */
    SET_LO8(eax, U8((esi + 0x44D918u), 0));
    /* 1E605: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E607: je 0x1e6c6 */
    if (CC_E(fl)) goto L_1E6C6;
L_1E60D: ;
    /* 1E60D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E60E: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E611: jl 0x1e5e4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5E4; }
    /* 1E613: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E614: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E615: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E617: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E618: ret 4 */
    goto Lret;
L_1E61B: ;
    /* 1E61B: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E61E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1E620: ;
    /* 1E620: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* 1E626: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E628: je 0x1e637 */
    if (CC_E(fl)) goto L_1E637;
    /* 1E62A: movsx ecx, byte ptr [eax + 0x39e6b8] */
    ecx = SX8(U8((eax + 0x39E6B8u), 0));
    /* 1E631: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E633: jle 0x1e637 */
    if (CC_LE(fl)) goto L_1E637;
    /* 1E635: mov edi, ecx */
    edi = ecx;
L_1E637: ;
    /* 1E637: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E638: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E63B: jl 0x1e620 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E620; }
    /* 1E63D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E63F: nop  */
L_1E640: ;
    /* 1E640: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E641: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E642: mov ecx, edi */
    ecx = edi;
    /* 1E644: call 0x1e2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E2B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1E649: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E64B: je 0x1e6b4 */
    if (CC_E(fl)) goto L_1E6B4;
    /* 1E64D: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* 1E654: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E656: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* 1E65D: ja 0x1e672 */
    if (CC_A(fl)) goto L_1E672;
    /* 1E65F: jb 0x1e666 */
    if (CC_B(fl)) goto L_1E666;
    /* 1E661: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E664: jae 0x1e672 */
    if (CC_AE(fl)) goto L_1E672;
L_1E666: ;
    /* 1E666: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 1E66D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1E66F: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_1E672: ;
    /* 1E672: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E673: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E674: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1E679: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E67C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E67E: mov edi, edi */
    edi = edi;
L_1E680: ;
    /* 1E680: mov ebp, dword ptr [ecx*8 + 0x39ef80] */
    ebp = U32((ecx * 8 + 0x39EF80u), 0);
    /* 1E687: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E689: jne 0x1e696 */
    if (CC_NE(fl)) goto L_1E696;
    /* 1E68B: mov ebp, dword ptr [ecx*8 + 0x39ef84] */
    ebp = U32((ecx * 8 + 0x39EF84u), 0);
    /* 1E692: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E694: je 0x1e6c2 */
    if (CC_E(fl)) goto L_1E6C2;
L_1E696: ;
    /* 1E696: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E697: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E69A: jl 0x1e680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E680; }
    /* 1E69C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1E69F: ;
    /* 1E69F: call 0x1589e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001589E0)(eax);
    /* 1E6A4: cmp dword ptr [esp + 0x10], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A8: jne 0x1e6b4 */
    if (CC_NE(fl)) goto L_1E6B4;
    /* 1E6AA: mov al, byte ptr [esi + 0x44d8cf] */
    SET_LO8(eax, U8((esi + 0x44D8CFu), 0));
    /* 1E6B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E6B2: je 0x1e6c6 */
    if (CC_E(fl)) goto L_1E6C6;
L_1E6B4: ;
    /* 1E6B4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6B5: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B8: jl 0x1e640 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E640; }
    /* 1E6BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6BC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E6BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6BF: ret 4 */
    goto Lret;
L_1E6C2: ;
    /* 1E6C2: mov eax, ecx */
    eax = ecx;
    /* 1E6C4: jmp 0x1e69f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E69F; }
L_1E6C6: ;
    /* 1E6C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6C8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1E6CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6CB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
