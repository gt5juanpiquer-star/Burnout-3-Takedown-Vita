/* 0x002FDBBA — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FDBBA(void)
{
    XB_COV(7365);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FDBBA: ;
    /* 2FDBBA: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FDBBF: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBC2: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBC5: jb 0x2fdbba */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDBBA; }
    /* 2FDBC7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBCB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2FDBCC: ;
    /* 2FDBCC: mov esi, dword ptr [0x300fc8] */
    esi = U32(0x00300FC8u, 0);
    /* 2FDBD2: mov edx, ecx */
    edx = ecx;
    /* 2FDBD4: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBDA: mov dword ptr [eax + esi + 0x7c], edx */
    U32((eax + esi + 0x7Cu), 0) = (uint32_t)(edx);
    /* 2FDBDE: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBE3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDBE4: cmp eax, 0x8000 */
    (void)lf_sub(&fl, eax, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBE9: jb 0x2fdbcc */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDBCC; }
    /* 2FDBEB: mov eax, dword ptr [0x300fcc] */
    eax = U32(0x00300FCCu, 0);
    /* 2FDBF0: mov dword ptr [0xfe80202c], eax */
    U32(0xFE80202Cu, 0) = (uint32_t)(eax);
    /* 2FDBF5: mov eax, dword ptr [0x30100c] */
    eax = U32(0x0030100Cu, 0);
    /* 2FDBFA: mov dword ptr [0xfe802038], eax */
    U32(0xFE802038u, 0) = (uint32_t)(eax);
    /* 2FDBFF: mov eax, dword ptr [0x30101c] */
    eax = U32(0x0030101Cu, 0);
    /* 2FDC04: mov dword ptr [0xfe80203c], eax */
    U32(0xFE80203Cu, 0) = (uint32_t)(eax);
    /* 2FDC09: mov eax, dword ptr [0x300fec] */
    eax = U32(0x00300FECu, 0);
    /* 2FDC0E: mov dword ptr [0xfe802030], eax */
    U32(0xFE802030u, 0) = (uint32_t)(eax);
    /* 2FDC13: mov eax, dword ptr [0x300ffc] */
    eax = U32(0x00300FFCu, 0);
    /* 2FDC18: mov dword ptr [0xfe802034], eax */
    U32(0xFE802034u, 0) = (uint32_t)(eax);
    /* 2FDC1D: mov eax, dword ptr [0x300fdc] */
    eax = U32(0x00300FDCu, 0);
    /* 2FDC22: mov dword ptr [0xfe80115c], eax */
    U32(0xFE80115Cu, 0) = (uint32_t)(eax);
    /* 2FDC27: mov eax, 0xfff */
    eax = 0xFFFu;
    /* 2FDC2C: mov dword ptr [0xfe8202a4], eax */
    U32(0xFE8202A4u, 0) = (uint32_t)(eax);
    /* 2FDC31: mov dword ptr [0xfe8202b0], eax */
    U32(0xFE8202B0u, 0) = (uint32_t)(eax);
    /* 2FDC36: mov dword ptr [0xfe8202a0], eax */
    U32(0xFE8202A0u, 0) = (uint32_t)(eax);
    /* 2FDC3B: mov dword ptr [0xfe8202a8], eax */
    U32(0xFE8202A8u, 0) = (uint32_t)(eax);
    /* 2FDC40: mov dword ptr [0xfe8202ac], eax */
    U32(0xFE8202ACu, 0) = (uint32_t)(eax);
    /* 2FDC45: mov dword ptr [0xfe820804], 0x7ff */
    U32(0xFE820804u, 0) = (uint32_t)(0x7FFu);
    /* 2FDC4F: mov eax, dword ptr [0x30104c] */
    eax = U32(0x0030104Cu, 0);
    /* 2FDC54: mov dword ptr [0xfe820808], eax */
    U32(0xFE820808u, 0) = (uint32_t)(eax);
    /* 2FDC59: mov eax, dword ptr [0x300600] */
    eax = U32(0x00300600u, 0);
    /* 2FDC5E: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 2FDC61: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 2FDC64: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 2FDC66: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2FDC67: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC69: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC6C: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC6E: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC70: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 2FDC73: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FDC75: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC78: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC7A: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC7C: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC7E: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC81: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC83: mov dword ptr [0xfe8202c0], edx */
    U32(0xFE8202C0u, 0) = (uint32_t)(edx);
    /* 2FDC89: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDC8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDC8C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
