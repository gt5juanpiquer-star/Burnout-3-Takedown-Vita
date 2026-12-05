/* 0x0005EDE0 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0005EDE0(uint32_t esi)
{
    XB_COV(1687);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(848), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 848 - 4;
    P_U32(esp, 0) = 0;
L_5EDE0: ;
    /* 5EDE0: mov edx, dword ptr [0x4d4594] */
    edx = U32(0x004D4594u, 0);
    /* 5EDE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EDE7: lea eax, [edx + 0x278] */
    eax = (edx + 0x278u);
    /* 5EDED: mov edx, dword ptr [edx + 0x260] */
    edx = U32((edx + 0x260u), 0);
    /* 5EDF3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EDF4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDF6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDF8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EDF9: jle 0x5ee34 */
    if (CC_LE(fl)) goto L_5EE34;
    /* 5EDFB: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 5EDFE: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
L_5EE01: ;
    /* 5EE01: mov ebp, dword ptr [eax + 0x398] */
    ebp = U32((eax + 0x398u), 0);
    /* 5EE07: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE09: jne 0x5ee2a */
    if (CC_NE(fl)) goto L_5EE2A;
    /* 5EE0B: mov ebp, dword ptr [eax + 0x39c] */
    ebp = U32((eax + 0x39Cu), 0);
    /* 5EE11: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE13: jne 0x5ee2a */
    if (CC_NE(fl)) goto L_5EE2A;
    /* 5EE15: mov ebp, dword ptr [eax + 0x390] */
    ebp = U32((eax + 0x390u), 0);
    /* 5EE1B: cmp ebp, dword ptr [esi] */
    (void)lf_sub(&fl, ebp, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5EE1D: jne 0x5ee2a */
    if (CC_NE(fl)) goto L_5EE2A;
    /* 5EE1F: mov ebp, dword ptr [eax + 0x394] */
    ebp = U32((eax + 0x394u), 0);
    /* 5EE25: cmp ebp, dword ptr [esi + 4] */
    (void)lf_sub(&fl, ebp, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5EE28: je 0x5ee36 */
    if (CC_E(fl)) goto L_5EE36;
L_5EE2A: ;
    /* 5EE2A: add eax, 0x3e0 */
    eax = lf_add(&fl, eax, 0x3E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE2F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5EE30: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE32: jl 0x5ee01 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5EE01; }
L_5EE34: ;
    /* 5EE34: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_5EE36: ;
    /* 5EE36: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5EE37: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5EE38: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5EE39: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
