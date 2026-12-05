/* 0x00321E8A — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321E8A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7707);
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
L_321E8A: ;
    /* 321E8A: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 321E8E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321E8F: movzx esi, word ptr [ecx + 0xc] */
    esi = U16((ecx + 0xCu), 0);
    /* 321E93: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321E94: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321E96: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321E98: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321E9A: jbe 0x321ec4 */
    if (CC_BE(fl)) goto L_321EC4;
    /* 321E9C: lea eax, [ecx + 0x30] */
    eax = (ecx + 0x30u);
    /* 321E9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_321EA0: ;
    /* 321EA0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 321EA2: cmp ebx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321EA6: jne 0x321eb1 */
    if (CC_NE(fl)) goto L_321EB1;
    /* 321EA8: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 321EAB: cmp ebx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321EAF: je 0x321ebf */
    if (CC_E(fl)) goto L_321EBF;
L_321EB1: ;
    /* 321EB1: movzx ebx, word ptr [ecx + 0xc] */
    ebx = U16((ecx + 0xCu), 0);
    /* 321EB5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321EB6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321EB9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321EBB: jb 0x321ea0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321EA0; }
    /* 321EBD: jmp 0x321ec3 */
    goto L_321EC3;
L_321EBF: ;
    /* 321EBF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321EC1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321EC2: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_321EC3: ;
    /* 321EC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_321EC4: ;
    /* 321EC4: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321EC6: jae 0x321ee7 */
    if (CC_AE(fl)) goto L_321EE7;
    /* 321EC8: lea eax, [edx + 2] */
    eax = (edx + 0x2u);
    /* 321ECB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 321ECE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_321ED0: ;
    /* 321ED0: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 321ED3: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 321ED5: mov esi, dword ptr [eax + 0x14] */
    esi = U32((eax + 0x14u), 0);
    /* 321ED8: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 321EDB: movzx esi, word ptr [ecx + 0xc] */
    esi = U16((ecx + 0xCu), 0);
    /* 321EDF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321EE0: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321EE3: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321EE5: jb 0x321ed0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321ED0; }
L_321EE7: ;
    /* 321EE7: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 321EEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321EEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321EEC: jne 0x321ef7 */
    if (CC_NE(fl)) goto L_321EF7;
    /* 321EEE: dec word ptr [ecx + 0xc] */
    { uint32_t lf_c = fl.cf;
      U16((ecx + 0xCu), 0) = (uint16_t)(lf_dec(&fl, U16((ecx + 0xCu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 321EF2: inc dword ptr [ecx + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 321EF5: jmp 0x321efb */
    goto L_321EFB;
L_321EF7: ;
    /* 321EF7: and dword ptr [ecx + 8], 0 */
    U32((ecx + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_321EFB: ;
    /* 321EFB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321EFD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
