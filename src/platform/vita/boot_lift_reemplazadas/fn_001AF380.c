/* 0x001AF380 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001AF380(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3781);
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
L_1AF380: ;
    /* 1AF380: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF381: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 1AF385: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF386: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF387: mov esi, dword ptr [eax + 0xe520] */
    esi = U32((eax + 0xE520u), 0);
    /* 1AF38D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF38E: lea ecx, [esi + 1] */
    ecx = (esi + 0x1u);
    /* 1AF391: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF394: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF397: jle 0x1af3c3 */
    if (CC_LE(fl)) goto L_1AF3C3;
    /* 1AF399: mov ebp, dword ptr [eax + 0xe524] */
    ebp = U32((eax + 0xE524u), 0);
    /* 1AF39F: nop  */
L_1AF3A0: ;
    /* 1AF3A0: lea eax, [esi + edi] */
    eax = (esi + edi);
    /* 1AF3A3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AF3A4: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF3A6: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF3A8: mov ecx, dword ptr [ebp + eax*8 + 4] */
    ecx = U32((ebp + eax * 8 + 0x4u), 0);
    /* 1AF3AC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF3AE: lea edx, [ebp + eax*8] */
    edx = (ebp + eax * 8);
    /* 1AF3B2: je 0x1af3cc */
    if (CC_E(fl)) goto L_1AF3CC;
    /* 1AF3B4: cmovg esi, eax */
    if (CC_G(fl)) { esi = eax; }
    /* 1AF3B7: cmovle edi, eax */
    if (CC_LE(fl)) { edi = eax; }
    /* 1AF3BA: mov edx, esi */
    edx = esi;
    /* 1AF3BC: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF3BE: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF3C1: jg 0x1af3a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1AF3A0; }
L_1AF3C3: ;
    /* 1AF3C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AF3C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AF3C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AF3C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF3C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AF3C9: ret 4 */
    goto Lret;
L_1AF3CC: ;
    /* 1AF3CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AF3CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AF3CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AF3CF: mov eax, edx */
    eax = edx;
    /* 1AF3D1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AF3D2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
