/* 0x0006B440 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FF2E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint64_t fn_0006B440(uint32_t eax, uint32_t esi)
{
    XB_COV(1812);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_6B440: ;
    /* 6B440: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 6B443: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B446: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B449: je 0x6b49d */
    if (CC_E(fl)) goto L_6B49D;
    /* 6B44B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B44C: jne 0x6b4c2 */
    if (CC_NE(fl)) goto L_6B4C2;
    /* 6B44E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B450: mov ecx, esi */
    ecx = esi;
    /* 6B452: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 6B458: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B45A: je 0x6b492 */
    if (CC_E(fl)) goto L_6B492;
    /* 6B45C: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6B462: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 6B464: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B465: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x18u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6B468: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B46A: mov ecx, esi */
    ecx = esi;
    /* 6B46C: mov edi, eax */
    edi = eax;
    /* 6B46E: call dword ptr [edx + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xF8u), 0))(ecx);
    /* 6B474: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B476: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B477: jl 0x6b484 */
    if (CC_L(fl)) goto L_6B484;
    /* 6B479: mov eax, 0x200001 */
    eax = 0x200001u;
    /* 6B47E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B480: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B483: ret  */
    goto Lret;
L_6B484: ;
    /* 6B484: mov eax, 1 */
    eax = 0x1u;
    /* 6B489: mov edx, 0x80 */
    edx = 0x80u;
    /* 6B48E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B491: ret  */
    goto Lret;
L_6B492: ;
    /* 6B492: mov eax, 1 */
    eax = 0x1u;
    /* 6B497: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B499: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B49C: ret  */
    goto Lret;
L_6B49D: ;
    /* 6B49D: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 6B4A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B4A4: je 0x6b4ba */
    if (CC_E(fl)) goto L_6B4BA;
    /* 6B4A6: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 6B4AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B4AD: je 0x6b4ba */
    if (CC_E(fl)) goto L_6B4BA;
    /* 6B4AF: mov eax, 0x10 */
    eax = 0x10u;
    /* 6B4B4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4B6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4B9: ret  */
    goto Lret;
L_6B4BA: ;
    /* 6B4BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4BC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4BE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4C1: ret  */
    goto Lret;
L_6B4C2: ;
    /* 6B4C2: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 6B4C6: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 6B4C9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
