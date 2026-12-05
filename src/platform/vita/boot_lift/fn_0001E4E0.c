/* 0x0001E4E0 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_0001E4E0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1237);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_0001E4E0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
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
L_1E4E0: ;
    /* 1E4E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E4E2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4E3: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E4E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4E9: je 0x1e521 */
    if (CC_E(fl)) goto L_1E521;
    /* 1E4EB: call 0x1e160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001E160)();
    /* 1E4F0: mov edi, eax */
    edi = eax;
    /* 1E4F2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1E4F4: ;
    /* 1E4F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4F7: call 0x1e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E3C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E4FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E4FE: je 0x1e513 */
    if (CC_E(fl)) goto L_1E513;
    /* 1E500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E501: mov eax, esi */
    eax = esi;
    /* 1E503: call 0x157c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157C80)(eax, P_U32(esp, 0));
    /* 1E508: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E50B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E50D: jne 0x1e5bf */
    if (CC_NE(fl)) goto L_1E5BF;
L_1E513: ;
    /* 1E513: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E514: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E517: jl 0x1e4f4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E4F4; }
    /* 1E519: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E51A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E51B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E51D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E51E: ret 4 */
    goto Lret;
L_1E521: ;
    /* 1E521: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E524: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1E526: ;
    /* 1E526: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* 1E52C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E52E: je 0x1e53d */
    if (CC_E(fl)) goto L_1E53D;
    /* 1E530: movsx ecx, byte ptr [eax + 0x39e6b8] */
    ecx = SX8(U8((eax + 0x39E6B8u), 0));
    /* 1E537: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E539: jle 0x1e53d */
    if (CC_LE(fl)) goto L_1E53D;
    /* 1E53B: mov edi, ecx */
    edi = ecx;
L_1E53D: ;
    /* 1E53D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E53E: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E541: jl 0x1e526 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E526; }
    /* 1E543: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1E545: ;
    /* 1E545: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E546: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E547: mov ecx, edi */
    ecx = edi;
    /* 1E549: call 0x1e2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E2B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1E54E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E550: je 0x1e5ad */
    if (CC_E(fl)) goto L_1E5AD;
    /* 1E552: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* 1E559: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E55B: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* 1E562: ja 0x1e577 */
    if (CC_A(fl)) goto L_1E577;
    /* 1E564: jb 0x1e56b */
    if (CC_B(fl)) goto L_1E56B;
    /* 1E566: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E569: jae 0x1e577 */
    if (CC_AE(fl)) goto L_1E577;
L_1E56B: ;
    /* 1E56B: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 1E572: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1E574: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_1E577: ;
    /* 1E577: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E578: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E579: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1E57E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E581: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1E583: ;
    /* 1E583: mov ebp, dword ptr [ecx*8 + 0x39ef80] */
    ebp = U32((ecx * 8 + 0x39EF80u), 0);
    /* 1E58A: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E58C: jne 0x1e599 */
    if (CC_NE(fl)) goto L_1E599;
    /* 1E58E: mov ebp, dword ptr [ecx*8 + 0x39ef84] */
    ebp = U32((ecx * 8 + 0x39EF84u), 0);
    /* 1E595: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E597: je 0x1e5bb */
    if (CC_E(fl)) goto L_1E5BB;
L_1E599: ;
    /* 1E599: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E59A: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E59D: jl 0x1e583 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E583; }
    /* 1E59F: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1E5A2: ;
    /* 1E5A2: call 0x1589e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001589E0)(eax);
    /* 1E5A7: cmp dword ptr [esp + 0x10], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5AB: je 0x1e5bf */
    if (CC_E(fl)) goto L_1E5BF;
L_1E5AD: ;
    /* 1E5AD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5AE: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B1: jl 0x1e545 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E545; }
    /* 1E5B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5B5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E5B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5B8: ret 4 */
    goto Lret;
L_1E5BB: ;
    /* 1E5BB: mov eax, ecx */
    eax = ecx;
    /* 1E5BD: jmp 0x1e5a2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E5A2; }
L_1E5BF: ;
    /* 1E5BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5C1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1E5C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5C4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
