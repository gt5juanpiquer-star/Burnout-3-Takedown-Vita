/* 0x0004E510 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0004E510(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1614);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4E510: ;
    { extern void boot_log(const char *, ...); static unsigned nd_; if (nd_ < 6 && U32(edi + 4u, 0) >= 0x40000000u) { nd_++; boot_log("DIAG4E510 edi=%X [edi+4]=%X [edi-0x40]=%X (vt del nodo) [edi+10]=%X [edi+14]=%X [edi+1C]=%X", edi, U32(edi + 4u, 0), U32(edi - 0x40u, 0), U32(edi + 0x10u, 0), U32(edi + 0x14u, 0), U32(edi + 0x1Cu, 0)); } } /*DIAG*/
    /* 4E510: movsx eax, byte ptr [edi + 0x1c] */
    eax = SX8(U8((edi + 0x1Cu), 0));
    /* 4E514: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 4E517: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4E51A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E51B: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, P_U8((esp + 0x8u), 0));
    /* 4E51F: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* 4E523: movsx eax, word ptr [edi + 0x12] */
    eax = SX16(U16((edi + 0x12u), 0));
    /* 4E527: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E528: movsx ebp, word ptr [edi + 0x10] */
    ebp = SX16(U16((edi + 0x10u), 0));
    /* 4E52C: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 4E52E: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E530: jge 0x4e561 */
    if (CC_GE(fl)) goto L_4E561;
    /* 4E532: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E533: mov esi, ebp */
    esi = ebp;
    /* 4E535: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_4E538: ;
    /* 4E538: mov ecx, dword ptr [edx + 0x2c] */
    ecx = U32((edx + 0x2Cu), 0);
    /* 4E53B: mov eax, dword ptr [ecx + esi] */
    eax = U32((ecx + esi), 0);
    /* 4E53E: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4E540: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 4E542: je 0x4e549 */
    if (CC_E(fl)) goto L_4E549;
    /* 4E544: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E547: jmp 0x4e54c */
    goto L_4E54C;
L_4E549: ;
    /* 4E549: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_4E54C: ;
    /* 4E54C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 4E54E: movsx eax, word ptr [edi + 0x12] */
    eax = SX16(U16((edi + 0x12u), 0));
    /* 4E552: movsx ecx, word ptr [edi + 0x10] */
    ecx = SX16(U16((edi + 0x10u), 0));
    /* 4E556: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E557: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E559: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E55C: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E55E: jl 0x4e538 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_4E538; }
    /* 4E560: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_4E561: ;
    /* 4E561: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4E562: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4E563: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
