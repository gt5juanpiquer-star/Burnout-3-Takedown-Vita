/* 0x00321F75 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321F75(uint32_t a_s0)
{
    XB_COV(7709);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321F75: ;
    /* 321F75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321F76: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 321F7A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321F7C: je 0x321fb0 */
    if (CC_E(fl)) goto L_321FB0;
    /* 321F7E: mov ax, word ptr [esi + 0xc] */
    SET_LO16(eax, U16((esi + 0xCu), 0));
    /* 321F82: cmp ax, 0xfa */
    (void)lf_sub(&fl, LO16(eax), 0xFAu, 0xFFFFu, 0x8000u);
    /* 321F86: ja 0x321fb0 */
    if (CC_A(fl)) goto L_321FB0;
    /* 321F88: movzx ecx, ax */
    ecx = LO16(eax);
    /* 321F8B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321F8D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321F8F: jbe 0x321fa9 */
    if (CC_BE(fl)) goto L_321FA9;
    /* 321F91: lea eax, [esi + 0x38] */
    eax = (esi + 0x38u);
L_321F94: ;
    /* 321F94: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* 321F97: or esi, dword ptr [eax - 4] */
    esi = lf_logic(&fl, esi | U32((eax + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321F9A: je 0x321fb0 */
    if (CC_E(fl)) goto L_321FB0;
    /* 321F9C: test byte ptr [eax], 3 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x3u, 0xFFu, 0x80u);
    /* 321F9F: jne 0x321fb0 */
    if (CC_NE(fl)) goto L_321FB0;
    /* 321FA1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321FA2: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321FA5: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321FA7: jb 0x321f94 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321F94; }
L_321FA9: ;
    /* 321FA9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321FAB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_321FAC: ;
    /* 321FAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321FAD: ret 4 */
    goto Lret;
L_321FB0: ;
    /* 321FB0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321FB2: jmp 0x321fac */
    XB_PUNTO();
    goto L_321FAC;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
