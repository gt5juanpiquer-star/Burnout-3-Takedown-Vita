/* 0x000278C0 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern void fn_00021240(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000278C0(uint32_t ecx)
{
    XB_COV(1359);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_278C0: ;
    /* 278C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 278C1: mov edi, ecx */
    edi = ecx;
    /* 278C3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 278C5: call dword ptr [eax + 0x108] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((eax + 0x108u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 278CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 278CD: je 0x27970 */
    if (CC_E(fl)) goto L_27970;
    /* 278D3: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 278D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 278D9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 278DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 278DD: jle 0x2796f */
    if (CC_LE(fl)) goto L_2796F;
    /* 278E3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 278E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 278E5: mov esi, 0x4cfee0 */
    esi = 0x4CFEE0u;
    /* 278EA: mov ebp, 0x66963c */
    ebp = 0x66963Cu;
    /* 278EF: add edi, 0x2c */
    edi = lf_add(&fl, edi, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 278F2: jmp 0x27900 */
    goto L_27900;
L_27900: ;
    /* 27900: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 27905: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 27908: movsx ecx, byte ptr [ecx + 0x4af105] */
    ecx = SX8(U8((ecx + 0x4AF105u), 0));
    /* 2790F: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27915: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2791B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2791D: jne 0x27954 */
    if (CC_NE(fl)) goto L_27954;
    /* 2791F: test byte ptr [ebp], 0x10 */
    (void)lf_logic(&fl, U8((ebp), 0) & 0x10u, 0xFFu, 0x80u);
    /* 27923: je 0x27937 */
    if (CC_E(fl)) goto L_27937;
    /* 27925: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 27928: jne 0x27954 */
    if (CC_NE(fl)) goto L_27954;
    /* 2792A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2792C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2792E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 27930: mov ecx, esi */
    ecx = esi;
    /* 27932: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 27935: jmp 0x27954 */
    goto L_27954;
L_27937: ;
    /* 27937: call 0x21240 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00021240)(ecx);
    /* 2793C: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 27943: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 27944: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 27947: jnp 0x27954 */
    if (CC_NP(fl)) goto L_27954;
    /* 27949: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2794B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2794D: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2794F: mov ecx, esi */
    ecx = esi;
    /* 27951: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_27954: ;
    /* 27954: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 27959: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2795A: add ebp, 0x4ad0 */
    ebp = lf_add(&fl, ebp, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27960: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 27963: add esi, 0xc50 */
    esi = lf_add(&fl, esi, 0xC50u, 0xFFFFFFFFu, 0x80000000u);
    /* 27969: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2796B: jl 0x27900 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_27900; }
    /* 2796D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2796E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2796F: ;
    /* 2796F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_27970: ;
    /* 27970: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27971: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
