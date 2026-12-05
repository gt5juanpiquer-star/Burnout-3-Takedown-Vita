/* 0x001FF840 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001FF710(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FF840(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_1FF840: ;
    /* 1FF840: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF841: mov esi, dword ptr [esp + 8] */
    esi = U32((esp + 0x8u), 0);
    /* 1FF845: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1FF848: cmp eax, dword ptr [esi + 0x9c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FF84E: jne 0x1ff89f */
    if (CC_NE(fl)) goto L_1FF89F;
    /* 1FF850: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1FF853: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF855: je 0x1ff89f */
    if (CC_E(fl)) goto L_1FF89F;
    /* 1FF857: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF858: call 0x1ff710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF710)(U32(esp, 0));
    /* 1FF85D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF860: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF862: jne 0x1ff898 */
    if (CC_NE(fl)) goto L_1FF898;
    /* 1FF864: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1FF867: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1FF86A: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1FF86D: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF86E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF86F: call dword ptr [ecx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx), 0))(U32(esp, 0), U32(esp, 4));
    /* 1FF871: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 1FF877: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 1FF87A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF87D: and ecx, 0xfffffffd */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF880: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FF881: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
    /* 1FF884: mov dword ptr [esi + 0x38], 0 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x0u);
    /* 1FF88B: mov dword ptr [esi + 0x8c], ecx */
    U32((esi + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 1FF891: mov eax, 1 */
    eax = 0x1u;
    /* 1FF896: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF897: ret  */
    goto Lret;
L_1FF898: ;
    /* 1FF898: or dword ptr [esi + 0x8c], 2 */
    U32((esi + 0x8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8Cu), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_1FF89F: ;
    /* 1FF89F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8A1: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF8A2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
