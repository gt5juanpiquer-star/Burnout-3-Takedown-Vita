/* 0x002FC598 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_002FC598(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7317);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FC598: ;
    /* 2FC598: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC599: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC59A: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2FC59E: mov esi, ecx */
    esi = ecx;
    /* 2FC5A0: jmp 0x2fc5da */
    goto L_2FC5DA;
L_2FC5A2: ;
    /* 2FC5A2: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC5A8: mov ecx, dword ptr [esi + 0x150] */
    ecx = U32((esi + 0x150u), 0);
    /* 2FC5AE: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 2FC5B4: lea eax, [eax + ecx*8] */
    eax = (eax + ecx * 8);
    /* 2FC5B7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FC5B9: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC5BC: je 0x2fc5ee */
    if (CC_E(fl)) goto L_2FC5EE;
    /* 2FC5BE: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC5C0: jae 0x2fc5ee */
    if (CC_AE(fl)) goto L_2FC5EE;
    /* 2FC5C2: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC5C7: je 0x2fc5d4 */
    if (CC_E(fl)) goto L_2FC5D4;
    /* 2FC5C9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC5CB: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC5CE: call dword ptr [0x36bc08] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC08u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FC5D4: ;
    /* 2FC5D4: inc dword ptr [esi + 0x150] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x150u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x150u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2FC5DA: ;
    /* 2FC5DA: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC5E0: mov ecx, dword ptr [esi + 0x150] */
    ecx = U32((esi + 0x150u), 0);
    /* 2FC5E6: cmp ecx, dword ptr [eax + 0xdc] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FC5EC: jb 0x2fc5a2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC5A2; }
L_2FC5EE: ;
    /* 2FC5EE: mov dword ptr [esi + 0x14c], edi */
    U32((esi + 0x14Cu), 0) = (uint32_t)(edi);
    /* 2FC5F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC5F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC5F6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
