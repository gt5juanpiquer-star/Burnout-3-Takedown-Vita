/* 0x001B7E50 — elevado automáticamente de 519 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001B7E50(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3874);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B7E50: ;
    /* 1B7E50: mov al, byte ptr [esp + 4] */
    SET_LO8(eax, P_U8((esp + 0x4u), 0));
    /* 1B7E54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7E55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7E56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7E57: mov edi, ecx */
    edi = ecx;
    /* 1B7E59: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1B7E5B: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1B7E5D: mov byte ptr [edi + 0x8c], al */
    U8((edi + 0x8Cu), 0) = (uint8_t)(LO8(eax));
    /* 1B7E63: jne 0x1b7e6b */
    if (CC_NE(fl)) goto L_1B7E6B;
    /* 1B7E65: mov byte ptr [edi + 0x8c], bl */
    U8((edi + 0x8Cu), 0) = (uint8_t)(LO8(ebx));
L_1B7E6B: ;
    /* 1B7E6B: mov ecx, dword ptr [edi + 0x7c] */
    ecx = U32((edi + 0x7Cu), 0);
    /* 1B7E6E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1B7E70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7E71: call dword ptr [eax + 0x34] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x34u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1B7E74: lea eax, [edi + 0x3a8] */
    eax = (edi + 0x3A8u);
    /* 1B7E7A: mov ebp, 2 */
    ebp = 0x2u;
    /* 1B7E7F: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1B7E81: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7E84: mov esi, 0xffff */
    esi = 0xFFFFu;
    /* 1B7E89: lea esp, [esp] */
    esp = (esp);
L_1B7E90: ;
    /* 1B7E90: test byte ptr [eax - 8], dl */
    (void)lf_logic(&fl, U8((eax + 0xFFFFFFF8u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7E93: je 0x1b7e99 */
    if (CC_E(fl)) goto L_1B7E99;
    /* 1B7E95: and byte ptr [eax - 8], 0xfe */
    U8((eax + 0xFFFFFFF8u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xFFFFFFF8u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7E99: ;
    /* 1B7E99: test byte ptr [eax - 8], 2 */
    (void)lf_logic(&fl, U8((eax + 0xFFFFFFF8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7E9D: je 0x1b7eb5 */
    if (CC_E(fl)) goto L_1B7EB5;
    /* 1B7E9F: mov byte ptr [eax - 8], bl */
    U8((eax + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7EA2: mov dword ptr [eax - 4], ecx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 1B7EA5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1B7EA7: mov byte ptr [eax - 7], 0xff */
    U8((eax + 0xFFFFFFF9u), 0) = (uint8_t)(0xFFu);
    /* 1B7EAB: mov word ptr [eax + 4], si */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(esi));
    /* 1B7EAF: mov byte ptr [eax - 5], cl */
    U8((eax + 0xFFFFFFFBu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7EB2: mov byte ptr [eax - 6], bl */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ebx));
L_1B7EB5: ;
    /* 1B7EB5: mov byte ptr [eax - 7], bl */
    U8((eax + 0xFFFFFFF9u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7EB8: test byte ptr [eax + 8], dl */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7EBB: je 0x1b7ec1 */
    if (CC_E(fl)) goto L_1B7EC1;
    /* 1B7EBD: and byte ptr [eax + 8], 0xfe */
    U8((eax + 0x8u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x8u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7EC1: ;
    /* 1B7EC1: test byte ptr [eax + 8], 2 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7EC5: je 0x1b7ede */
    if (CC_E(fl)) goto L_1B7EDE;
    /* 1B7EC7: mov byte ptr [eax + 8], bl */
    U8((eax + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7ECA: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1B7ECD: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B7ED0: mov byte ptr [eax + 9], 0xff */
    U8((eax + 0x9u), 0) = (uint8_t)(0xFFu);
    /* 1B7ED4: mov word ptr [eax + 0x14], si */
    U16((eax + 0x14u), 0) = (uint16_t)(LO16(esi));
    /* 1B7ED8: mov byte ptr [eax + 0xb], cl */
    U8((eax + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7EDB: mov byte ptr [eax + 0xa], bl */
    U8((eax + 0xAu), 0) = (uint8_t)(LO8(ebx));
L_1B7EDE: ;
    /* 1B7EDE: mov byte ptr [eax + 9], bl */
    U8((eax + 0x9u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7EE1: test byte ptr [eax + 0x18], dl */
    (void)lf_logic(&fl, U8((eax + 0x18u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7EE4: je 0x1b7eea */
    if (CC_E(fl)) goto L_1B7EEA;
    /* 1B7EE6: and byte ptr [eax + 0x18], 0xfe */
    U8((eax + 0x18u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x18u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7EEA: ;
    /* 1B7EEA: test byte ptr [eax + 0x18], 2 */
    (void)lf_logic(&fl, U8((eax + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7EEE: je 0x1b7f07 */
    if (CC_E(fl)) goto L_1B7F07;
    /* 1B7EF0: mov byte ptr [eax + 0x18], bl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7EF3: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1B7EF6: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1B7EF9: mov byte ptr [eax + 0x19], 0xff */
    U8((eax + 0x19u), 0) = (uint8_t)(0xFFu);
    /* 1B7EFD: mov word ptr [eax + 0x24], si */
    U16((eax + 0x24u), 0) = (uint16_t)(LO16(esi));
    /* 1B7F01: mov byte ptr [eax + 0x1b], cl */
    U8((eax + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7F04: mov byte ptr [eax + 0x1a], bl */
    U8((eax + 0x1Au), 0) = (uint8_t)(LO8(ebx));
L_1B7F07: ;
    /* 1B7F07: mov byte ptr [eax + 0x19], bl */
    U8((eax + 0x19u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F0A: test byte ptr [eax + 0x28], dl */
    (void)lf_logic(&fl, U8((eax + 0x28u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7F0D: je 0x1b7f13 */
    if (CC_E(fl)) goto L_1B7F13;
    /* 1B7F0F: and byte ptr [eax + 0x28], 0xfe */
    U8((eax + 0x28u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x28u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7F13: ;
    /* 1B7F13: test byte ptr [eax + 0x28], 2 */
    (void)lf_logic(&fl, U8((eax + 0x28u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7F17: je 0x1b7f30 */
    if (CC_E(fl)) goto L_1B7F30;
    /* 1B7F19: mov byte ptr [eax + 0x28], bl */
    U8((eax + 0x28u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F1C: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1B7F1F: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 1B7F22: mov byte ptr [eax + 0x29], 0xff */
    U8((eax + 0x29u), 0) = (uint8_t)(0xFFu);
    /* 1B7F26: mov word ptr [eax + 0x34], si */
    U16((eax + 0x34u), 0) = (uint16_t)(LO16(esi));
    /* 1B7F2A: mov byte ptr [eax + 0x2b], cl */
    U8((eax + 0x2Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7F2D: mov byte ptr [eax + 0x2a], bl */
    U8((eax + 0x2Au), 0) = (uint8_t)(LO8(ebx));
L_1B7F30: ;
    /* 1B7F30: mov byte ptr [eax + 0x29], bl */
    U8((eax + 0x29u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F33: test byte ptr [eax + 0x38], dl */
    (void)lf_logic(&fl, U8((eax + 0x38u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7F36: je 0x1b7f3c */
    if (CC_E(fl)) goto L_1B7F3C;
    /* 1B7F38: and byte ptr [eax + 0x38], 0xfe */
    U8((eax + 0x38u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x38u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7F3C: ;
    /* 1B7F3C: test byte ptr [eax + 0x38], 2 */
    (void)lf_logic(&fl, U8((eax + 0x38u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7F40: je 0x1b7f59 */
    if (CC_E(fl)) goto L_1B7F59;
    /* 1B7F42: mov byte ptr [eax + 0x38], bl */
    U8((eax + 0x38u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F45: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1B7F48: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 1B7F4B: mov byte ptr [eax + 0x39], 0xff */
    U8((eax + 0x39u), 0) = (uint8_t)(0xFFu);
    /* 1B7F4F: mov word ptr [eax + 0x44], si */
    U16((eax + 0x44u), 0) = (uint16_t)(LO16(esi));
    /* 1B7F53: mov byte ptr [eax + 0x3b], cl */
    U8((eax + 0x3Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7F56: mov byte ptr [eax + 0x3a], bl */
    U8((eax + 0x3Au), 0) = (uint8_t)(LO8(ebx));
L_1B7F59: ;
    /* 1B7F59: mov byte ptr [eax + 0x39], bl */
    U8((eax + 0x39u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F5C: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7F5F: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B7F60: jne 0x1b7e90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B7E90; }
    /* 1B7F66: lea eax, [edi + 0x448] */
    eax = (edi + 0x448u);
    /* 1B7F6C: mov edi, 2 */
    edi = 0x2u;
    /* 1B7F71: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1B7F72: ;
    /* 1B7F72: test byte ptr [eax - 8], dl */
    (void)lf_logic(&fl, U8((eax + 0xFFFFFFF8u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7F75: je 0x1b7f7e */
    if (CC_E(fl)) goto L_1B7F7E;
    /* 1B7F77: and byte ptr [eax - 0xa8], 0xfe */
    U8((eax + 0xFFFFFF58u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xFFFFFF58u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7F7E: ;
    /* 1B7F7E: test byte ptr [eax - 8], 2 */
    (void)lf_logic(&fl, U8((eax + 0xFFFFFFF8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7F82: je 0x1b7f9a */
    if (CC_E(fl)) goto L_1B7F9A;
    /* 1B7F84: mov byte ptr [eax - 8], bl */
    U8((eax + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F87: mov dword ptr [eax - 4], ecx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 1B7F8A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1B7F8C: mov byte ptr [eax - 7], 0xff */
    U8((eax + 0xFFFFFFF9u), 0) = (uint8_t)(0xFFu);
    /* 1B7F90: mov word ptr [eax + 4], si */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(esi));
    /* 1B7F94: mov byte ptr [eax - 5], cl */
    U8((eax + 0xFFFFFFFBu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7F97: mov byte ptr [eax - 6], bl */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ebx));
L_1B7F9A: ;
    /* 1B7F9A: mov byte ptr [eax - 7], bl */
    U8((eax + 0xFFFFFFF9u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7F9D: test byte ptr [eax + 8], dl */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7FA0: je 0x1b7fa9 */
    if (CC_E(fl)) goto L_1B7FA9;
    /* 1B7FA2: and byte ptr [eax - 0x98], 0xfe */
    U8((eax + 0xFFFFFF68u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xFFFFFF68u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7FA9: ;
    /* 1B7FA9: test byte ptr [eax + 8], 2 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7FAD: je 0x1b7fc6 */
    if (CC_E(fl)) goto L_1B7FC6;
    /* 1B7FAF: mov byte ptr [eax + 8], bl */
    U8((eax + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7FB2: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1B7FB5: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B7FB8: mov byte ptr [eax + 9], 0xff */
    U8((eax + 0x9u), 0) = (uint8_t)(0xFFu);
    /* 1B7FBC: mov word ptr [eax + 0x14], si */
    U16((eax + 0x14u), 0) = (uint16_t)(LO16(esi));
    /* 1B7FC0: mov byte ptr [eax + 0xb], cl */
    U8((eax + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7FC3: mov byte ptr [eax + 0xa], bl */
    U8((eax + 0xAu), 0) = (uint8_t)(LO8(ebx));
L_1B7FC6: ;
    /* 1B7FC6: mov byte ptr [eax + 9], bl */
    U8((eax + 0x9u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7FC9: test byte ptr [eax + 0x18], dl */
    (void)lf_logic(&fl, U8((eax + 0x18u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7FCC: je 0x1b7fd5 */
    if (CC_E(fl)) goto L_1B7FD5;
    /* 1B7FCE: and byte ptr [eax - 0x88], 0xfe */
    U8((eax + 0xFFFFFF78u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xFFFFFF78u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7FD5: ;
    /* 1B7FD5: test byte ptr [eax + 0x18], 2 */
    (void)lf_logic(&fl, U8((eax + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B7FD9: je 0x1b7ff2 */
    if (CC_E(fl)) goto L_1B7FF2;
    /* 1B7FDB: mov byte ptr [eax + 0x18], bl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7FDE: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1B7FE1: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1B7FE4: mov byte ptr [eax + 0x19], 0xff */
    U8((eax + 0x19u), 0) = (uint8_t)(0xFFu);
    /* 1B7FE8: mov word ptr [eax + 0x24], si */
    U16((eax + 0x24u), 0) = (uint16_t)(LO16(esi));
    /* 1B7FEC: mov byte ptr [eax + 0x1b], cl */
    U8((eax + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1B7FEF: mov byte ptr [eax + 0x1a], bl */
    U8((eax + 0x1Au), 0) = (uint8_t)(LO8(ebx));
L_1B7FF2: ;
    /* 1B7FF2: mov byte ptr [eax + 0x19], bl */
    U8((eax + 0x19u), 0) = (uint8_t)(LO8(ebx));
    /* 1B7FF5: test byte ptr [eax + 0x28], dl */
    (void)lf_logic(&fl, U8((eax + 0x28u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B7FF8: je 0x1b7ffe */
    if (CC_E(fl)) goto L_1B7FFE;
    /* 1B7FFA: and byte ptr [eax - 0x78], 0xfe */
    U8((eax + 0xFFFFFF88u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xFFFFFF88u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B7FFE: ;
    /* 1B7FFE: test byte ptr [eax + 0x28], 2 */
    (void)lf_logic(&fl, U8((eax + 0x28u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B8002: je 0x1b801b */
    if (CC_E(fl)) goto L_1B801B;
    /* 1B8004: mov byte ptr [eax + 0x28], bl */
    U8((eax + 0x28u), 0) = (uint8_t)(LO8(ebx));
    /* 1B8007: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1B800A: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 1B800D: mov byte ptr [eax + 0x29], 0xff */
    U8((eax + 0x29u), 0) = (uint8_t)(0xFFu);
    /* 1B8011: mov word ptr [eax + 0x34], si */
    U16((eax + 0x34u), 0) = (uint16_t)(LO16(esi));
    /* 1B8015: mov byte ptr [eax + 0x2b], cl */
    U8((eax + 0x2Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1B8018: mov byte ptr [eax + 0x2a], bl */
    U8((eax + 0x2Au), 0) = (uint8_t)(LO8(ebx));
L_1B801B: ;
    /* 1B801B: mov byte ptr [eax + 0x29], bl */
    U8((eax + 0x29u), 0) = (uint8_t)(LO8(ebx));
    /* 1B801E: test byte ptr [eax + 0x38], dl */
    (void)lf_logic(&fl, U8((eax + 0x38u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 1B8021: je 0x1b8027 */
    if (CC_E(fl)) goto L_1B8027;
    /* 1B8023: and byte ptr [eax - 0x68], 0xfe */
    U8((eax + 0xFFFFFF98u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xFFFFFF98u), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B8027: ;
    /* 1B8027: test byte ptr [eax + 0x38], 2 */
    (void)lf_logic(&fl, U8((eax + 0x38u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B802B: je 0x1b8044 */
    if (CC_E(fl)) goto L_1B8044;
    /* 1B802D: mov byte ptr [eax + 0x38], bl */
    U8((eax + 0x38u), 0) = (uint8_t)(LO8(ebx));
    /* 1B8030: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1B8033: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 1B8036: mov byte ptr [eax + 0x39], 0xff */
    U8((eax + 0x39u), 0) = (uint8_t)(0xFFu);
    /* 1B803A: mov word ptr [eax + 0x44], si */
    U16((eax + 0x44u), 0) = (uint16_t)(LO16(esi));
    /* 1B803E: mov byte ptr [eax + 0x3b], cl */
    U8((eax + 0x3Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1B8041: mov byte ptr [eax + 0x3a], bl */
    U8((eax + 0x3Au), 0) = (uint8_t)(LO8(ebx));
L_1B8044: ;
    /* 1B8044: mov byte ptr [eax + 0x39], bl */
    U8((eax + 0x39u), 0) = (uint8_t)(LO8(ebx));
    /* 1B8047: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B804A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B804B: jne 0x1b7f72 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B7F72; }
    /* 1B8051: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B8052: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B8053: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8054: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
