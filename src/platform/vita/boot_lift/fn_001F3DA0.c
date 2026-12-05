/* 0x001F3DA0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001F3DA0(uint32_t a_s0)
{
    XB_COV(4877);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F3DA0: ;
    /* 1F3DA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3DA1: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 1F3DA5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3DA7: je 0x1f3de5 */
    if (CC_E(fl)) goto L_1F3DE5;
    /* 1F3DA9: mov eax, dword ptr [0x41b7a8] */
    eax = U32(0x0041B7A8u, 0);
    /* 1F3DAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3DAF: lea esi, [eax + edi] */
    esi = (eax + edi);
    /* 1F3DB2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F3DB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3DB6: je 0x1f3de0 */
    if (CC_E(fl)) goto L_1F3DE0;
    /* 1F3DB8: mov ecx, dword ptr [0x41b7a0] */
    ecx = U32(0x0041B7A0u, 0);
    /* 1F3DBE: mov edx, dword ptr [ecx + eax] */
    edx = U32((ecx + eax), 0);
    /* 1F3DC1: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F3DC2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3DC4: mov dword ptr [ecx + eax], edx */
    U32((ecx + eax), 0) = (uint32_t)(edx);
    /* 1F3DC7: jg 0x1f3dda */
    if (CC_G(fl)) goto L_1F3DDA;
    /* 1F3DC9: mov ecx, dword ptr [0x41b794] */
    ecx = U32(0x0041B794u, 0);
    /* 1F3DCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3DD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3DD1: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F3DD7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F3DDA: ;
    /* 1F3DDA: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_1F3DE0: ;
    /* 1F3DE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F3DE1: mov eax, edi */
    eax = edi;
    /* 1F3DE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F3DE4: ret  */
    goto Lret;
L_1F3DE5: ;
    /* 1F3DE5: mov eax, edi */
    eax = edi;
    /* 1F3DE7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F3DE8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
