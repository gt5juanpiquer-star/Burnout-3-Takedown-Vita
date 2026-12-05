/* 0x001BBFA0 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BBFA0(uint32_t ecx)
{
    XB_COV(3940);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1BBFA0: ;
    /* 1BBFA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBFA1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBFA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBFA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBFA4: mov edi, ecx */
    edi = ecx;
    /* 1BBFA6: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 1BBFA9: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1BBFAF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFB1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFB3: jle 0x1bbfe6 */
    if (CC_LE(fl)) goto L_1BBFE6;
    /* 1BBFB5: lea ebp, [edi + 0x3a8] */
    ebp = (edi + 0x3A8u);
    /* 1BBFBB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFBD: lea ecx, [ecx] */
    ecx = (ecx);
L_1BBFC0: ;
    /* 1BBFC0: lea eax, [ebx + eax + 0x1c4] */
    eax = (ebx + eax + 0x1C4u);
    /* 1BBFC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBFC8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBFC9: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BBFCE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFD3: je 0x1bbfed */
    if (CC_E(fl)) goto L_1BBFED;
    /* 1BBFD5: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 1BBFD8: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1BBFDE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBFDF: add ebx, 0x64 */
    ebx = lf_add(&fl, ebx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFE2: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFE4: jl 0x1bbfc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BBFC0; }
L_1BBFE6: ;
    /* 1BBFE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BBFE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBFE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BBFE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBFEB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BBFEC: ret  */
    goto Lret;
L_1BBFED: ;
    /* 1BBFED: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 1BBFF0: imul esi, esi, 0x64 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x64u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1BBFF3: mov eax, dword ptr [esi + ecx + 0x1c0] */
    eax = U32((esi + ecx + 0x1C0u), 0);
    /* 1BBFFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BBFFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBFFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BBFFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BBFFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
