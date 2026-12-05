/* 0x0001BDA0 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001BDA0(uint32_t edx, uint32_t esi)
{
    XB_COV(1222);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1BDA0: ;
    /* 1BDA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDA1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDA3: mov eax, 1 */
    eax = 0x1u;
    /* 1BDA8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDA9: lea esp, [esp] */
    esp = (esp);
L_1BDB0: ;
    /* 1BDB0: mov ebx, dword ptr [edx + 0xa8] */
    ebx = U32((edx + 0xA8u), 0);
    /* 1BDB6: mov edi, eax */
    edi = eax;
    /* 1BDB8: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBA: test ebx, edi */
    (void)lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBC: je 0x1bdc5 */
    if (CC_E(fl)) goto L_1BDC5;
    /* 1BDBE: mov byte ptr [ecx + esi + 0x433], al */
    U8((ecx + esi + 0x433u), 0) = (uint8_t)(LO8(eax));
L_1BDC5: ;
    /* 1BDC5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BDC6: cmp ecx, 0x14 */
    (void)lf_sub(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDC9: jl 0x1bdb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BDB0; }
    /* 1BDCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BDCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BDCD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
