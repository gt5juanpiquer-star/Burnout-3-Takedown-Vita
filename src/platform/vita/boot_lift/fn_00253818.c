/* 0x00253818 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00253818(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6858);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_253818: ;
    /* 253818: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253819: mov ebp, esp */
    ebp = esp;
    /* 25381B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25381C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_25381E: ;
    /* 25381E: movsx ecx, ax */
    ecx = SX16(LO16(eax));
    /* 253821: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253824: mov cx, word ptr [ecx + 0x37f370] */
    SET_LO16(ecx, U16((ecx + 0x37F370u), 0));
    /* 25382B: cmp cx, word ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 25382F: je 0x253838 */
    if (CC_E(fl)) goto L_253838;
    /* 253831: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253832: cmp ax, 0x11 */
    (void)lf_sub(&fl, LO16(eax), 0x11u, 0xFFFFu, 0x8000u);
    /* 253836: jl 0x25381e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25381E; }
L_253838: ;
    /* 253838: cmp ax, 0x11 */
    (void)lf_sub(&fl, LO16(eax), 0x11u, 0xFFFFu, 0x8000u);
    /* 25383C: jl 0x253844 */
    if (CC_L(fl)) goto L_253844;
    /* 25383E: or ax, 0xffff */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 253842: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 253843: ret  */
    goto Lret;
L_253844: ;
    /* 253844: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 253847: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25384A: add eax, 0x37f370 */
    eax = lf_add(&fl, eax, 0x37F370u, 0xFFFFFFFFu, 0x80000000u);
    /* 25384F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253851: mov cx, word ptr [eax + 8] */
    SET_LO16(ecx, U16((eax + 0x8u), 0));
    /* 253855: add cx, word ptr [eax + 6] */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), U16((eax + 0x6u), 0), 0xFFFFu, 0x8000u));
    /* 253859: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25385B: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 25385F: mov ax, word ptr [eax + 4] */
    SET_LO16(eax, U16((eax + 0x4u), 0));
    /* 253863: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 253866: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 25386A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 25386D: jne 0x25387f */
    if (CC_NE(fl)) goto L_25387F;
    /* 25386F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 253872: mov ax, word ptr [eax + 0x1b0] */
    SET_LO16(eax, U16((eax + 0x1B0u), 0));
    /* 253879: add word ptr [ebp - 4], ax */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(lf_add(&fl, U16((ebp + 0xFFFFFFFCu), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 25387D: jmp 0x25389d */
    goto L_25389D;
L_25387F: ;
    /* 25387F: cmp ax, 2 */
    (void)lf_sub(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u);
    /* 253883: jne 0x25389d */
    if (CC_NE(fl)) goto L_25389D;
    /* 253885: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 253888: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253889: imul dx, word ptr [eax + 0x1b4] */
    { int64_t lf_t = (int64_t)(int32_t)LO16(edx) * (int64_t)(int32_t)U32((eax + 0x1B4u), 0); uint32_t lf_r = (uint32_t)lf_t; SET_LO16(edx, lf_r); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 253891: add dx, word ptr [eax + 0x1b2] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((eax + 0x1B2u), 0), 0xFFFFu, 0x8000u));
    /* 253898: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25389A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_25389D: ;
    /* 25389D: mov ax, word ptr [ebp - 4] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFCu), 0));
    /* 2538A1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2538A2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
