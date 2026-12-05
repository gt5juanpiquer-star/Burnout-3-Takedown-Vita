/* 0x002073B0 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002073B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5391);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2073B0: ;
    /* 2073B0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2073B4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2073B6: movsx eax, word ptr [eax*2 + 0x3c2e38] */
    eax = SX16(U16((eax * 2 + 0x3C2E38u), 0));
    /* 2073BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2073BF: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 2073C3: mov ecx, ebx */
    ecx = ebx;
    /* 2073C5: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2073C8: lea ecx, [ecx + ecx + 1] */
    ecx = (ecx + ecx + 0x1u);
    /* 2073CC: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2073CF: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2073D3: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2073D6: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 2073D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2073DA: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 2073DC: je 0x2073e2 */
    if (CC_E(fl)) goto L_2073E2;
    /* 2073DE: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2073E0: jmp 0x2073e4 */
    goto L_2073E4;
L_2073E2: ;
    /* 2073E2: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_2073E4: ;
    /* 2073E4: mov eax, esi */
    eax = esi;
    /* 2073E6: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2073EB: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 2073ED: jge 0x2073f7 */
    if (CC_GE(fl)) goto L_2073F7;
    /* 2073EF: mov dword ptr [ecx], 0xffff8000 */
    U32((ecx), 0) = (uint32_t)(0xFFFF8000u);
    /* 2073F5: jmp 0x207404 */
    goto L_207404;
L_2073F7: ;
    /* 2073F7: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2073FC: jle 0x207404 */
    if (CC_LE(fl)) goto L_207404;
    /* 2073FE: mov dword ptr [ecx], 0x7fff */
    U32((ecx), 0) = (uint32_t)(0x7FFFu);
L_207404: ;
    /* 207404: movsx eax, word ptr [ebx*2 + 0x3c2e18] */
    eax = SX16(U16((ebx * 2 + 0x3C2E18u), 0));
    /* 20740C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 20740E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207410: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 207411: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 207412: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 207414: mov eax, ecx */
    eax = ecx;
    /* 207416: jns 0x20741f */
    if (CC_NS(fl)) goto L_20741F;
    /* 207418: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 20741E: ret  */
    goto Lret;
L_20741F: ;
    /* 20741F: cmp eax, 0x58 */
    (void)lf_sub(&fl, eax, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 207422: jle 0x20742a */
    if (CC_LE(fl)) goto L_20742A;
    /* 207424: mov dword ptr [edx], 0x58 */
    U32((edx), 0) = (uint32_t)(0x58u);
L_20742A: ;
    /* 20742A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
