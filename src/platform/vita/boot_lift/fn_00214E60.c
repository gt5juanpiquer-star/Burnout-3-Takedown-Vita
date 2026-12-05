/* 0x00214E60 — elevado automáticamente de 312 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00214E60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5741);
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
L_214E60: ;
    /* 214E60: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 214E64: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214E66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214E67: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 214E6B: mov ecx, edi */
    ecx = edi;
    /* 214E6D: jle 0x214e77 */
    if (CC_LE(fl)) goto L_214E77;
    /* 214E6F: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 214E72: jge 0x214e7b */
    if (CC_GE(fl)) goto L_214E7B;
    /* 214E74: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
L_214E77: ;
    /* 214E77: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214E79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214E7A: ret  */
    goto Lret;
L_214E7B: ;
    /* 214E7B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214E7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214E7D: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 214E81: movzx eax, byte ptr [esi + 4] */
    eax = U8((esi + 0x4u), 0);
    /* 214E85: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 214E88: jle 0x214eaa */
    if (CC_LE(fl)) goto L_214EAA;
    /* 214E8A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214E8B: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 214E90: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214E92: mov ebx, 0xa */
    ebx = 0xAu;
    /* 214E97: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* 214E9A: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214E9C: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 214E9E: mov eax, edx */
    eax = edx;
    /* 214EA0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214EA1: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214EA3: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214EA5: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214EA7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214EA8: mov eax, edx */
    eax = edx;
L_214EAA: ;
    /* 214EAA: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 214EAD: jle 0x214ebe */
    if (CC_LE(fl)) goto L_214EBE;
    /* 214EAF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214EB0: mov ebx, 0xa */
    ebx = 0xAu;
    /* 214EB5: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214EB7: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214EB9: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214EBB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214EBC: mov eax, edx */
    eax = edx;
L_214EBE: ;
    /* 214EBE: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214EC0: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214EC2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214EC3: mov byte ptr [ecx], 0x2e */
    U8((ecx), 0) = (uint8_t)(0x2Eu);
    /* 214EC6: movzx eax, byte ptr [esi + 5] */
    eax = U8((esi + 0x5u), 0);
    /* 214ECA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214ECB: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 214ECE: jle 0x214eee */
    if (CC_LE(fl)) goto L_214EEE;
    /* 214ED0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214ED1: mov ebx, 0x64 */
    ebx = 0x64u;
    /* 214ED6: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214ED8: mov ebx, 0xa */
    ebx = 0xAu;
    /* 214EDD: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214EDF: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214EE1: mov eax, edx */
    eax = edx;
    /* 214EE3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214EE4: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214EE6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214EE7: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214EE9: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214EEB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214EEC: mov eax, edx */
    eax = edx;
L_214EEE: ;
    /* 214EEE: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 214EF1: jle 0x214f02 */
    if (CC_LE(fl)) goto L_214F02;
    /* 214EF3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214EF4: mov ebx, 0xa */
    ebx = 0xAu;
    /* 214EF9: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214EFB: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214EFD: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214EFF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F00: mov eax, edx */
    eax = edx;
L_214F02: ;
    /* 214F02: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F04: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F06: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F07: mov byte ptr [ecx], 0x2e */
    U8((ecx), 0) = (uint8_t)(0x2Eu);
    /* 214F0A: movzx eax, byte ptr [esi + 6] */
    eax = U8((esi + 0x6u), 0);
    /* 214F0E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F0F: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 214F12: jle 0x214f32 */
    if (CC_LE(fl)) goto L_214F32;
    /* 214F14: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214F15: mov ebx, 0x64 */
    ebx = 0x64u;
    /* 214F1A: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214F1C: mov ebx, 0xa */
    ebx = 0xAu;
    /* 214F21: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F23: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F25: mov eax, edx */
    eax = edx;
    /* 214F27: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214F28: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214F2A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F2B: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F2D: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F2F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F30: mov eax, edx */
    eax = edx;
L_214F32: ;
    /* 214F32: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 214F35: jle 0x214f46 */
    if (CC_LE(fl)) goto L_214F46;
    /* 214F37: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214F38: mov ebx, 0xa */
    ebx = 0xAu;
    /* 214F3D: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214F3F: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F41: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F43: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F44: mov eax, edx */
    eax = edx;
L_214F46: ;
    /* 214F46: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F48: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F4A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F4B: mov byte ptr [ecx], 0x2e */
    U8((ecx), 0) = (uint8_t)(0x2Eu);
    /* 214F4E: movzx eax, byte ptr [esi + 7] */
    eax = U8((esi + 0x7u), 0);
    /* 214F52: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F53: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 214F56: jle 0x214f76 */
    if (CC_LE(fl)) goto L_214F76;
    /* 214F58: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214F59: mov esi, 0x64 */
    esi = 0x64u;
    /* 214F5E: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214F60: mov esi, 0xa */
    esi = 0xAu;
    /* 214F65: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F67: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F69: mov eax, edx */
    eax = edx;
    /* 214F6B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214F6C: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214F6E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F6F: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F71: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F73: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F74: mov eax, edx */
    eax = edx;
L_214F76: ;
    /* 214F76: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 214F79: jle 0x214f8a */
    if (CC_LE(fl)) goto L_214F8A;
    /* 214F7B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214F7C: mov esi, 0xa */
    esi = 0xAu;
    /* 214F81: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 214F83: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F85: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F87: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214F88: mov eax, edx */
    eax = edx;
L_214F8A: ;
    /* 214F8A: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 214F8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214F8D: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214F8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214F90: mov eax, edi */
    eax = edi;
    /* 214F92: mov byte ptr [ecx + 1], 0 */
    U8((ecx + 0x1u), 0) = (uint8_t)(0x0u);
    /* 214F96: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214F97: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
