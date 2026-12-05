/* 0x00251411 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00251411(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6815);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_251411: ;
    /* 251411: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251412: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251413: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251415: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251417: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_251419: ;
    /* 251419: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 25141D: movsx eax, word ptr [eax + ecx*2] */
    eax = SX16(U16((eax + ecx * 2), 0));
    /* 251421: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 251422: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251424: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251426: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251428: jbe 0x25142c */
    if (CC_BE(fl)) goto L_25142C;
    /* 25142A: mov esi, eax */
    esi = eax;
L_25142C: ;
    /* 25142C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25142D: cmp ecx, 0x140 */
    (void)lf_sub(&fl, ecx, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 251433: jb 0x251419 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_251419; }
    /* 251435: cmp esi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251439: jbe 0x25143e */
    if (CC_BE(fl)) goto L_25143E;
    /* 25143B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25143D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_25143E: ;
    /* 25143E: mov eax, edi */
    eax = edi;
    /* 251440: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251441: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251442: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
