/* 0x00226E80 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00226E80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6043);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_226E80: ;
    /* 226E80: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 226E84: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 226E88: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226E8A: mov al, byte ptr [edx + 1] */
    SET_LO8(eax, U8((edx + 0x1u), 0));
    /* 226E8D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226E8E: mov bl, byte ptr [edx] */
    SET_LO8(ebx, U8((edx), 0));
    /* 226E90: jle 0x226ee1 */
    if (CC_LE(fl)) goto L_226EE1;
    /* 226E92: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226E93: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 226E97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226E98: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226E99: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 226E9D: lea ecx, [ecx] */
    ecx = (ecx);
L_226EA0: ;
    /* 226EA0: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 226EA2: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 226EA5: lea esi, [ecx + edx + 2] */
    esi = (ecx + edx + 0x2u);
    /* 226EA9: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 226EAB: add al, cl */
    SET_LO8(eax, lf_add(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 226EAD: mov byte ptr [esp + 0x14], al */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 226EB1: movzx eax, al */
    eax = LO8(eax);
    /* 226EB4: lea edi, [eax + edx + 2] */
    edi = (eax + edx + 0x2u);
    /* 226EB8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226EBA: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 226EBC: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 226EBE: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 226EC0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226EC2: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 226EC7: mov cl, byte ptr [eax + edx + 2] */
    SET_LO8(ecx, U8((eax + edx + 0x2u), 0));
    /* 226ECB: xor byte ptr [ebp], cl */
    U8((ebp), 0) = (uint8_t)(lf_logic(&fl, U8((ebp), 0) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 226ECE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 226ED2: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226ED3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226ED4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 226ED8: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 226EDC: jne 0x226ea0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226EA0; }
    /* 226EDE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 226EDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226EE0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_226EE1: ;
    /* 226EE1: mov byte ptr [edx], bl */
    U8((edx), 0) = (uint8_t)(LO8(ebx));
    /* 226EE3: mov byte ptr [edx + 1], al */
    U8((edx + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 226EE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226EE7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
