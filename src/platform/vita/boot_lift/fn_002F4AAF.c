/* 0x002F4AAF — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F4AAF(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7076);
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
L_2F4AAF: ;
    /* 2F4AAF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4AB0: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2F4AB4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4AB6: cmp dword ptr [esi], edx */
    (void)lf_sub(&fl, U32((esi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4AB8: jbe 0x2f4ad0 */
    if (CC_BE(fl)) goto L_2F4AD0;
    /* 2F4ABA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F4ABB: ;
    /* 2F4ABB: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2F4ABE: lea eax, [eax + edx*8] */
    eax = (eax + edx * 8);
    /* 2F4AC1: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 2F4AC3: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 2F4AC6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F4AC7: mov dword ptr [ecx + edi*4 + 0x30], eax */
    U32((ecx + edi * 4 + 0x30u), 0) = (uint32_t)(eax);
    /* 2F4ACB: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F4ACD: jb 0x2f4abb */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F4ABB; }
    /* 2F4ACF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F4AD0: ;
    /* 2F4AD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F4AD1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
