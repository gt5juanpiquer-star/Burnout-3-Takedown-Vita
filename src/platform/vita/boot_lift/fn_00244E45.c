/* 0x00244E45 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _wcsstr [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00244E45(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6388);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_244E45: ;
    /* 244E45: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 244E49: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 244E4D: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 244E51: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244E52: mov edi, eax */
    edi = eax;
    /* 244E54: je 0x244e9d */
    if (CC_E(fl)) goto L_244E9D;
    /* 244E56: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244E58: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 244E5B: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 244E5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244E5F: je 0x244e9a */
    if (CC_E(fl)) goto L_244E9A;
    /* 244E61: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_244E63: ;
    /* 244E63: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 244E66: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 244E6A: je 0x244e88 */
    if (CC_E(fl)) goto L_244E88;
L_244E6C: ;
    /* 244E6C: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 244E6F: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 244E72: je 0x244e9f */
    if (CC_E(fl)) goto L_244E9F;
    /* 244E74: movzx ebx, word ptr [eax + ecx] */
    ebx = U16((eax + ecx), 0);
    /* 244E78: movzx edx, dx */
    edx = LO16(edx);
    /* 244E7B: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244E7D: jne 0x244e88 */
    if (CC_NE(fl)) goto L_244E88;
    /* 244E7F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244E80: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244E81: cmp word ptr [eax + ecx], 0 */
    (void)lf_sub(&fl, U16((eax + ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 244E86: jne 0x244e6c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_244E6C; }
L_244E88: ;
    /* 244E88: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 244E8C: je 0x244e9f */
    if (CC_E(fl)) goto L_244E9F;
    /* 244E8E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244E8F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244E90: mov dx, word ptr [edi] */
    SET_LO16(edx, U16((edi), 0));
    /* 244E93: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244E94: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244E95: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 244E98: jne 0x244e63 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_244E63; }
L_244E9A: ;
    /* 244E9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_244E9C: ;
    /* 244E9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_244E9D: ;
    /* 244E9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244E9E: ret  */
    goto Lret;
L_244E9F: ;
    /* 244E9F: mov eax, edi */
    eax = edi;
    /* 244EA1: jmp 0x244e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_244E9C; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
