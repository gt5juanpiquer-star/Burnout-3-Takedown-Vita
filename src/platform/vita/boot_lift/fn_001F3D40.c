/* 0x001F3D40 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001F3D40(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4876);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F3D40: ;
    /* 1F3D40: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F3D44: mov ecx, dword ptr [0x41b7a8] */
    ecx = U32(0x0041B7A8u, 0);
    /* 1F3D4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3D4B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1F3D4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3D50: lea edi, [ecx + eax] */
    edi = (ecx + eax);
    /* 1F3D53: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F3D55: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D57: je 0x1f3d94 */
    if (CC_E(fl)) goto L_1F3D94;
    /* 1F3D59: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D5B: mov ecx, dword ptr [0x41b7a0] */
    ecx = U32(0x0041B7A0u, 0);
    /* 1F3D61: je 0x1f3d8b */
    if (CC_E(fl)) goto L_1F3D8B;
    /* 1F3D63: mov edx, dword ptr [ecx + eax] */
    edx = U32((ecx + eax), 0);
    /* 1F3D66: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F3D67: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D69: mov dword ptr [ecx + eax], edx */
    U32((ecx + eax), 0) = (uint32_t)(edx);
    /* 1F3D6C: jg 0x1f3d85 */
    if (CC_G(fl)) goto L_1F3D85;
    /* 1F3D6E: mov edx, dword ptr [0x41b794] */
    edx = U32(0x0041B794u, 0);
    /* 1F3D74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3D75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3D76: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F3D7C: mov ecx, dword ptr [0x41b7a0] */
    ecx = U32(0x0041B7A0u, 0);
    /* 1F3D82: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F3D85: ;
    /* 1F3D85: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
L_1F3D8B: ;
    /* 1F3D8B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D8D: je 0x1f3d94 */
    if (CC_E(fl)) goto L_1F3D94;
    /* 1F3D8F: inc dword ptr [ecx + esi] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + esi), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1F3D92: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
L_1F3D94: ;
    /* 1F3D94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F3D95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F3D96: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
