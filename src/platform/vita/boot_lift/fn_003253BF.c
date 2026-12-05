/* 0x003253BF — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003253BF(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7750);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3253BF: ;
    /* 3253BF: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3253C3: imul eax, eax, 0xb5 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xB5u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3253C9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3253CB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3253CD: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 3253CF: mov byte ptr [eax + 0x18a8], dl */
    U8((eax + 0x18A8u), 0) = (uint8_t)(LO8(edx));
    /* 3253D5: add eax, 0x18b1 */
    eax = lf_add(&fl, eax, 0x18B1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3253DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_3253DB: ;
    /* 3253DB: mov dword ptr [eax - 8], edx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 3253DE: mov dword ptr [eax - 4], edx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3253E1: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 3253E3: add eax, 9 */
    eax = lf_add(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 3253E6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3253E7: jne 0x3253db */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3253DB; }
    /* 3253E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3253EB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
