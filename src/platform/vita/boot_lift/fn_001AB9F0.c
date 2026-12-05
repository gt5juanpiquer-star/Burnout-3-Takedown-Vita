/* 0x001AB9F0 — elevado automáticamente de 452 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011F10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001AB9F0(uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(3757);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 304 - 60;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_1AB9F0: ;
    /* 1AB9F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB9F1: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1AB9F5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB9F6: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1AB9FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB9FB: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 1AB9FF: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 1ABA04: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1ABA08: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 1ABA0C: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 1ABA11: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1ABA15: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 1ABA19: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 1ABA1E: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1ABA22: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 1ABA26: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 1ABA2B: mov eax, dword ptr [edi + 0x24c4] */
    eax = U32((edi + 0x24C4u), 0);
    /* 1ABA31: lea ecx, [eax + 6] */
    ecx = (eax + 0x6u);
    /* 1ABA34: cmp ecx, 0x7e */
    (void)lf_sub(&fl, ecx, 0x7Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA37: jg 0x1abbae */
    if (CC_G(fl)) goto L_1ABBAE;
    /* 1ABA3D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1ABA41: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1ABA43: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA48: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA4B: mov dword ptr [eax + edi], edx */
    U32((eax + edi), 0) = (uint32_t)(edx);
    /* 1ABA4E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1ABA51: mov dword ptr [eax + edi + 4], edx */
    U32((eax + edi + 0x4u), 0) = (uint32_t)(edx);
    /* 1ABA55: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1ABA58: mov dword ptr [eax + edi + 8], ecx */
    U32((eax + edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 1ABA5C: mov edx, dword ptr [edi + 0x24c4] */
    edx = U32((edi + 0x24C4u), 0);
    /* 1ABA62: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA64: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1ABA68: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA6B: mov dword ptr [edx + edi + 0x1518], eax */
    U32((edx + edi + 0x1518u), 0) = (uint32_t)(eax);
    /* 1ABA72: mov esi, dword ptr [edi + 0x24c4] */
    esi = U32((edi + 0x24C4u), 0);
    /* 1ABA78: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ABA79: mov dword ptr [edi + 0x24c4], esi */
    U32((edi + 0x24C4u), 0) = (uint32_t)(esi);
    /* 1ABA7F: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1ABA82: mov eax, esi */
    eax = esi;
    /* 1ABA84: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA89: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA8C: mov dword ptr [eax + edi], ecx */
    U32((eax + edi), 0) = (uint32_t)(ecx);
    /* 1ABA8F: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1ABA92: mov dword ptr [eax + edi + 4], edx */
    U32((eax + edi + 0x4u), 0) = (uint32_t)(edx);
    /* 1ABA96: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1ABA99: mov dword ptr [eax + edi + 8], ecx */
    U32((eax + edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 1ABA9D: mov edx, dword ptr [edi + 0x24c4] */
    edx = U32((edi + 0x24C4u), 0);
    /* 1ABAA3: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABAA5: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1ABAA9: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABAAC: mov dword ptr [edx + edi + 0x1518], ecx */
    U32((edx + edi + 0x1518u), 0) = (uint32_t)(ecx);
    /* 1ABAB3: mov esi, dword ptr [edi + 0x24c4] */
    esi = U32((edi + 0x24C4u), 0);
    /* 1ABAB9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ABABA: mov dword ptr [edi + 0x24c4], esi */
    U32((edi + 0x24C4u), 0) = (uint32_t)(esi);
    /* 1ABAC0: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1ABAC2: mov eax, esi */
    eax = esi;
    /* 1ABAC4: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABAC9: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABACC: mov dword ptr [eax + edi], edx */
    U32((eax + edi), 0) = (uint32_t)(edx);
    /* 1ABACF: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1ABAD2: mov dword ptr [eax + edi + 4], edx */
    U32((eax + edi + 0x4u), 0) = (uint32_t)(edx);
    /* 1ABAD6: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1ABAD9: mov dword ptr [eax + edi + 8], edx */
    U32((eax + edi + 0x8u), 0) = (uint32_t)(edx);
    /* 1ABADD: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1ABAE1: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABAE3: mov eax, dword ptr [edi + 0x24c4] */
    eax = U32((edi + 0x24C4u), 0);
    /* 1ABAE9: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABAEC: mov dword ptr [eax + edi + 0x1518], edx */
    U32((eax + edi + 0x1518u), 0) = (uint32_t)(edx);
    /* 1ABAF3: mov eax, dword ptr [edi + 0x24c4] */
    eax = U32((edi + 0x24C4u), 0);
    /* 1ABAF9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ABAFA: mov dword ptr [edi + 0x24c4], eax */
    U32((edi + 0x24C4u), 0) = (uint32_t)(eax);
    /* 1ABB00: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 1ABB02: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB07: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB0A: mov dword ptr [eax + edi], esi */
    U32((eax + edi), 0) = (uint32_t)(esi);
    /* 1ABB0D: mov esi, dword ptr [ebx + 4] */
    esi = U32((ebx + 0x4u), 0);
    /* 1ABB10: mov dword ptr [eax + edi + 4], esi */
    U32((eax + edi + 0x4u), 0) = (uint32_t)(esi);
    /* 1ABB14: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 1ABB17: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB19: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 1ABB1C: mov eax, dword ptr [edi + 0x24c4] */
    eax = U32((edi + 0x24C4u), 0);
    /* 1ABB22: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB25: mov dword ptr [eax + edi + 0x1518], edx */
    U32((eax + edi + 0x1518u), 0) = (uint32_t)(edx);
    /* 1ABB2C: mov ebx, dword ptr [edi + 0x24c4] */
    ebx = U32((edi + 0x24C4u), 0);
    /* 1ABB32: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ABB33: mov dword ptr [edi + 0x24c4], ebx */
    U32((edi + 0x24C4u), 0) = (uint32_t)(ebx);
    /* 1ABB39: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1ABB3C: mov eax, ebx */
    eax = ebx;
    /* 1ABB3E: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB43: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB46: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB48: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1ABB4A: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1ABB4D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1ABB50: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1ABB53: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1ABB56: mov eax, dword ptr [edi + 0x24c4] */
    eax = U32((edi + 0x24C4u), 0);
    /* 1ABB5C: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB5F: mov dword ptr [eax + edi + 0x1518], ecx */
    U32((eax + edi + 0x1518u), 0) = (uint32_t)(ecx);
    /* 1ABB66: mov ebx, dword ptr [edi + 0x24c4] */
    ebx = U32((edi + 0x24C4u), 0);
    /* 1ABB6C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ABB6D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1ABB71: mov dword ptr [edi + 0x24c4], ebx */
    U32((edi + 0x24C4u), 0) = (uint32_t)(ebx);
    /* 1ABB77: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1ABB79: mov eax, ebx */
    eax = ebx;
    /* 1ABB7B: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB80: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB83: mov dword ptr [eax + edi], edx */
    U32((eax + edi), 0) = (uint32_t)(edx);
    /* 1ABB86: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1ABB89: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABB8B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1ABB8E: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1ABB91: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1ABB94: mov edx, dword ptr [edi + 0x24c4] */
    edx = U32((edi + 0x24C4u), 0);
    /* 1ABB9A: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1ABB9E: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABBA1: mov dword ptr [edx + edi + 0x1518], eax */
    U32((edx + edi + 0x1518u), 0) = (uint32_t)(eax);
    /* 1ABBA8: inc dword ptr [edi + 0x24c4] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x24C4u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x24C4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1ABBAE: ;
    /* 1ABBAE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ABBAF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ABBB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ABBB1: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
