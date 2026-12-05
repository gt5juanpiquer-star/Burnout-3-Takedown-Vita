/* 0x00092450 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00092450(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2195);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_92450: ;
    /* 92450: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 92456: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 92459: mov ecx, dword ptr [eax + 0x154] */
    ecx = U32((eax + 0x154u), 0);
    /* 9245F: mov edx, dword ptr [edx + esi*4] */
    edx = U32((edx + esi * 4), 0);
    /* 92462: lea ecx, [eax + ecx*8 + 0x64] */
    ecx = (eax + ecx * 8 + 0x64u);
    /* 92466: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 92468: mov dl, byte ptr [esp + 8] */
    SET_LO8(edx, P_U8((esp + 0x8u), 0));
    /* 9246C: mov byte ptr [ecx + 4], dl */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 9246F: mov ecx, dword ptr [eax + 0x154] */
    ecx = U32((eax + 0x154u), 0);
    /* 92475: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 92479: mov dword ptr [eax + ecx*4 + 0xf4], edx */
    U32((eax + ecx * 4 + 0xF4u), 0) = (uint32_t)(edx);
    /* 92480: inc dword ptr [eax + 0x154] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x154u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 92486: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
