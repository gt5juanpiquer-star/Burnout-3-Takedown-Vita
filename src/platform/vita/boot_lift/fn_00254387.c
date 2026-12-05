/* 0x00254387 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00254387(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6866);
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
L_254387: ;
    /* 254387: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 25438B: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 25438F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 254393: sub edx, dword ptr [esp + 0xc] */
    edx = lf_sub(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 254397: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254398: movzx esi, word ptr [eax + 0xa] */
    esi = U16((eax + 0xAu), 0);
    /* 25439C: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 25439F: mov word ptr [eax + 0xf58], dx */
    U16((eax + 0xF58u), 0) = (uint16_t)(LO16(edx));
    /* 2543A6: movzx edx, dx */
    edx = LO16(edx);
    /* 2543A9: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2543AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2543AC: jge 0x2543b0 */
    if (CC_GE(fl)) goto L_2543B0;
    /* 2543AE: mov ecx, edx */
    ecx = edx;
L_2543B0: ;
    /* 2543B0: mov edx, dword ptr [eax + 0x274] */
    edx = U32((eax + 0x274u), 0);
    /* 2543B6: mov word ptr [eax + 0xf58], cx */
    U16((eax + 0xF58u), 0) = (uint16_t)(LO16(ecx));
    /* 2543BD: movzx ecx, word ptr [esp + 0xc] */
    ecx = P_U16((esp + 0xCu), 0);
    /* 2543C2: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* 2543C5: mov dword ptr [eax + 0xf54], ecx */
    U32((eax + 0xF54u), 0) = (uint32_t)(ecx);
    /* 2543CB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2543CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
