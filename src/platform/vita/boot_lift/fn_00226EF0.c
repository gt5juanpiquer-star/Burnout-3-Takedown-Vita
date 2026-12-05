/* 0x00226EF0 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00226EF0(uint32_t eax, uint32_t edi, uint32_t a_s0)
{
    XB_COV(6044);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_226EF0: ;
    /* 226EF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226EF1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 226EF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226EF6: mov esi, eax */
    esi = eax;
    /* 226EF8: cmp esi, 0x14 */
    (void)lf_sub(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 226EFB: jbe 0x226f02 */
    if (CC_BE(fl)) goto L_226F02;
    /* 226EFD: mov esi, 0x14 */
    esi = 0x14u;
L_226F02: ;
    /* 226F02: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226F04: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226F06: je 0x226f33 */
    if (CC_E(fl)) goto L_226F33;
    /* 226F08: jmp 0x226f10 */
    goto L_226F10;
L_226F10: ;
    /* 226F10: mov edx, eax */
    edx = eax;
    /* 226F12: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F15: mov ecx, 3 */
    ecx = 0x3u;
    /* 226F1A: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226F1C: mov edx, eax */
    edx = eax;
    /* 226F1E: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F21: mov edx, dword ptr [ebp + edx*4 + 8] */
    edx = U32((ebp + edx * 4 + 0x8u), 0);
    /* 226F25: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F28: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 226F2A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226F2B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226F2D: mov byte ptr [eax + edi - 1], dl */
    U8((eax + edi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 226F31: jne 0x226f10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226F10; }
L_226F33: ;
    /* 226F33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226F34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 226F35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
