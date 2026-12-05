/* 0x00061EF0 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00061EF0(uint32_t eax, uint32_t ecx)
{
    XB_COV(1712);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_61EF0: ;
    /* 61EF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 61EF2: je 0x61f4c */
    if (CC_E(fl)) goto L_61F4C;
    /* 61EF4: mov al, byte ptr [0x73bce4] */
    SET_LO8(eax, U8(0x0073BCE4u, 0));
    /* 61EF9: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 61EFB: je 0x61f04 */
    if (CC_E(fl)) goto L_61F04;
    /* 61EFD: mov eax, 4 */
    eax = 0x4u;
    /* 61F02: jmp 0x61f2e */
    goto L_61F2E;
L_61F04: ;
    /* 61F04: mov dl, byte ptr [0x73a50a] */
    SET_LO8(edx, U8(0x0073A50Au, 0));
    /* 61F0A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 61F0C: je 0x61f15 */
    if (CC_E(fl)) goto L_61F15;
    /* 61F0E: mov eax, 9 */
    eax = 0x9u;
    /* 61F13: jmp 0x61f2e */
    goto L_61F2E;
L_61F15: ;
    /* 61F15: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 61F17: je 0x61f20 */
    if (CC_E(fl)) goto L_61F20;
    /* 61F19: mov eax, 6 */
    eax = 0x6u;
    /* 61F1E: jmp 0x61f2e */
    goto L_61F2E;
L_61F20: ;
    /* 61F20: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 61F22: sub al, 2 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 61F24: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 61F26: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 61F28: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 61F2B: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_61F2E: ;
    /* 61F2E: mov dword ptr [ecx + 0x68], eax */
    U32((ecx + 0x68u), 0) = (uint32_t)(eax);
    /* 61F31: mov eax, dword ptr [0x73bcd4] */
    eax = U32(0x0073BCD4u, 0);
    /* 61F36: mov dword ptr [ecx + 0x60], eax */
    U32((ecx + 0x60u), 0) = (uint32_t)(eax);
    /* 61F39: mov edx, dword ptr [0x73bce0] */
    edx = U32(0x0073BCE0u, 0);
    /* 61F3F: mov al, byte ptr [ecx + 0xd6] */
    SET_LO8(eax, U8((ecx + 0xD6u), 0));
    /* 61F45: mov dword ptr [ecx + 0x64], edx */
    U32((ecx + 0x64u), 0) = (uint32_t)(edx);
    /* 61F48: mov byte ptr [ecx + 0x71], al */
    U8((ecx + 0x71u), 0) = (uint8_t)(LO8(eax));
    /* 61F4B: ret  */
    goto Lret;
L_61F4C: ;
    /* 61F4C: mov al, byte ptr [ecx + 0xdb] */
    SET_LO8(eax, U8((ecx + 0xDBu), 0));
    /* 61F52: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 61F54: jne 0x61f71 */
    if (CC_NE(fl)) goto L_61F71;
    /* 61F56: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61F58: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 61F5B: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 61F5E: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 61F61: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 61F64: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 61F66: mov dword ptr [ecx + 0x38], eax */
    U32((ecx + 0x38u), 0) = (uint32_t)(eax);
    /* 61F69: mov dword ptr [ecx + 0x3c], eax */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 61F6C: mov dword ptr [ecx + 0x40], eax */
    U32((ecx + 0x40u), 0) = (uint32_t)(eax);
    /* 61F6F: jmp 0x61fa0 */
    goto L_61FA0;
L_61F71: ;
    /* 61F71: cmp byte ptr [ecx + 0x6c], al */
    (void)lf_sub(&fl, U8((ecx + 0x6Cu), 0), LO8(eax), 0xFFu, 0x80u);
    /* 61F74: jne 0x61fa0 */
    if (CC_NE(fl)) goto L_61FA0;
    /* 61F76: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* 61F79: mov eax, dword ptr [ecx + 0x48] */
    eax = U32((ecx + 0x48u), 0);
    /* 61F7C: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 61F7F: mov edx, dword ptr [ecx + 0x4c] */
    edx = U32((ecx + 0x4Cu), 0);
    /* 61F82: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 61F85: mov eax, dword ptr [ecx + 0x50] */
    eax = U32((ecx + 0x50u), 0);
    /* 61F88: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 61F8B: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 61F8E: mov edx, dword ptr [ecx + 0x54] */
    edx = U32((ecx + 0x54u), 0);
    /* 61F91: mov eax, dword ptr [ecx + 0x58] */
    eax = U32((ecx + 0x58u), 0);
    /* 61F94: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 61F97: mov edx, dword ptr [ecx + 0x5c] */
    edx = U32((ecx + 0x5Cu), 0);
    /* 61F9A: mov dword ptr [ecx + 0x3c], eax */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 61F9D: mov dword ptr [ecx + 0x40], edx */
    U32((ecx + 0x40u), 0) = (uint32_t)(edx);
L_61FA0: ;
    /* 61FA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61FA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61FA2: mov esi, 0x73bcd4 */
    esi = 0x73BCD4u;
    /* 61FA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61FA8: lea eax, [ecx + 0x28] */
    eax = (ecx + 0x28u);
    /* 61FAB: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61FAD: mov edi, 4 */
    edi = 0x4u;
L_61FB2: ;
    /* 61FB2: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 61FB4: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 61FB7: mov ebx, dword ptr [esi + eax] */
    ebx = U32((esi + eax), 0);
    /* 61FBA: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61FBC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 61FBE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 61FC1: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61FC2: jne 0x61fb2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_61FB2; }
    /* 61FC4: lea eax, [ecx + 0x38] */
    eax = (ecx + 0x38u);
    /* 61FC7: mov edi, 3 */
    edi = 0x3u;
    /* 61FCC: lea esp, [esp] */
    esp = (esp);
L_61FD0: ;
    /* 61FD0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 61FD2: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 61FD5: mov ebx, dword ptr [eax + esi] */
    ebx = U32((eax + esi), 0);
    /* 61FD8: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61FDA: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 61FDC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 61FDF: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61FE0: jne 0x61fd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_61FD0; }
    /* 61FE2: mov al, byte ptr [ecx + 0xdb] */
    SET_LO8(eax, U8((ecx + 0xDBu), 0));
    /* 61FE8: mov dl, byte ptr [ecx + 0xd6] */
    SET_LO8(edx, U8((ecx + 0xD6u), 0));
    /* 61FEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 61FEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 61FF0: mov byte ptr [ecx + 0x6c], al */
    U8((ecx + 0x6Cu), 0) = (uint8_t)(LO8(eax));
    /* 61FF3: mov byte ptr [ecx + 0x70], dl */
    U8((ecx + 0x70u), 0) = (uint8_t)(LO8(edx));
    /* 61FF6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 61FF7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
