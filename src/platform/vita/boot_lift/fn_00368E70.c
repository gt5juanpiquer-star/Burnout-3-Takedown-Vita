/* 0x00368E70 — elevado automáticamente de 766 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00368DA6(void);
extern void fn_00368E36(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00368E70(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8767);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_368E70: ;
    /* 368E70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E71: mov ebp, esp */
    ebp = esp;
    /* 368E73: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 368E76: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368E78: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E79: mov ebx, edx */
    ebx = edx;
    /* 368E7B: mov ax, word ptr [ebx + 2] */
    SET_LO16(eax, U16((ebx + 0x2u), 0));
    /* 368E7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E81: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 368E84: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 368E87: mov cl, byte ptr [ecx + 0x45c] */
    SET_LO8(ecx, U8((ecx + 0x45Cu), 0));
    /* 368E8D: mov byte ptr [ebp - 0x18], cl */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(LO8(ecx));
    /* 368E90: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368E95: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 368E98: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 368E9B: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 368E9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368EA0: dec byte ptr [ebx + 0x26] */
    { uint32_t lf_c = fl.cf;
      U8((ebx + 0x26u), 0) = (uint8_t)(lf_dec(&fl, U8((ebx + 0x26u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 368EA3: inc byte ptr [ebx + 0x27] */
    { uint32_t lf_c = fl.cf;
      U8((ebx + 0x27u), 0) = (uint8_t)(lf_inc(&fl, U8((ebx + 0x27u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 368EA6: mov cx, word ptr [edi + 0x22] */
    SET_LO16(ecx, U16((edi + 0x22u), 0));
    /* 368EAA: and cx, 0xfffd */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0xFFFDu, 0xFFFFu, 0x8000u));
    /* 368EAF: or cx, 4 */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) | 0x4u, 0xFFFFu, 0x8000u));
    /* 368EB3: mov word ptr [edi + 0x22], cx */
    U16((edi + 0x22u), 0) = (uint16_t)(LO16(ecx));
    /* 368EB7: mov esi, dword ptr [ebx + 4] */
    esi = U32((ebx + 0x4u), 0);
    /* 368EBA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368EBC: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 368EBF: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 368EC2: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 368EC5: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 368EC8: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 368ECB: je 0x368ed6 */
    if (CC_E(fl)) goto L_368ED6;
    /* 368ECD: mov eax, dword ptr [0x755040] */
    eax = U32(0x00755040u, 0);
    /* 368ED2: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368ED4: jmp 0x368eef */
    goto L_368EEF;
L_368ED6: ;
    /* 368ED6: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368ED9: call 0x368da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DA6)(P_U32(esp, 0));
    esp += 4;
    /* 368EDE: mov esi, eax */
    esi = eax;
    /* 368EE0: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 368EE3: xor eax, dword ptr [ebx + 8] */
    eax = lf_logic(&fl, eax ^ U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368EE6: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368EE9: xor eax, dword ptr [esi + 0x10] */
    eax = lf_logic(&fl, eax ^ U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368EEC: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
L_368EEF: ;
    /* 368EEF: cmp byte ptr [ebx + 0x11], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x11u), 0), 0x0u, 0xFFu, 0x80u);
    /* 368EF3: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 368EF6: jne 0x368f5e */
    if (CC_NE(fl)) goto L_368F5E;
    /* 368EF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368EFA: mov al, 0xfe */
    SET_LO8(eax, 0xFEu);
    /* 368EFC: sub al, byte ptr [ebp - 0x18] */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), U8((ebp + 0xFFFFFFE8u), 0), 0xFFu, 0x80u));
    /* 368EFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368F00: call 0x368da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DA6)(P_U32(esp, 0));
    esp += 4;
    /* 368F05: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 368F08: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368F0B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 368F0D: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
    /* 368F10: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 368F13: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 368F16: call 0x368da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DA6)(P_U32(esp, 0));
    esp += 4;
    /* 368F1B: mov esi, eax */
    esi = eax;
    /* 368F1D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 368F20: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 368F22: and ecx, 0x3ffff */
    ecx = lf_logic(&fl, ecx & 0x3FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368F28: or ecx, 0xe2e00000 */
    ecx = lf_logic(&fl, ecx | 0xE2E00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 368F2E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 368F30: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 368F33: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 368F36: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 368F39: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 368F3C: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 368F3F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 368F42: add ecx, 7 */
    ecx = lf_add(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 368F45: mov byte ptr [ebp + 0xb], 2 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x2u);
    /* 368F49: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 368F4C: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 368F4F: mov byte ptr [eax + 0x1c], 0 */
    U8((eax + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 368F53: mov byte ptr [eax + 0x1e], 1 */
    U8((eax + 0x1Eu), 0) = (uint8_t)(0x1u);
    /* 368F57: mov byte ptr [eax + 0x1d], 0 */
    U8((eax + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 368F5B: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
L_368F5E: ;
    /* 368F5E: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 368F62: je 0x368f7a */
    if (CC_E(fl)) goto L_368F7A;
    /* 368F64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 368F66: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368F69: push dword ptr [edi + 0x18] */
    { uint32_t lf_v = U32((edi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368F6C: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 368F72: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 368F75: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 368F78: jmp 0x368f7e */
    goto L_368F7E;
L_368F7A: ;
    /* 368F7A: mov byte ptr [edi + 0x1c], 1 */
    U8((edi + 0x1Cu), 0) = (uint8_t)(0x1u);
L_368F7E: ;
    /* 368F7E: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 368F82: je 0x369099 */
    if (CC_E(fl)) goto L_369099;
L_368F88: ;
    /* 368F88: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 368F8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368F8C: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* 368F8F: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 368F92: call 0x368e36 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00368E36)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 368F97: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_368F9A: ;
    /* 368F9A: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 368F9D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 368FA0: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 368FA3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368FA5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368FA7: jae 0x368fbb */
    if (CC_AE(fl)) goto L_368FBB;
    /* 368FA9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368FAB: je 0x369073 */
    if (CC_E(fl)) goto L_369073;
    /* 368FB1: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 368FB5: jne 0x369073 */
    if (CC_NE(fl)) goto L_369073;
L_368FBB: ;
    /* 368FBB: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 368FBF: je 0x368fe3 */
    if (CC_E(fl)) goto L_368FE3;
    /* 368FC1: sub ecx, dword ptr [ebp - 0xc] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368FC4: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 368FC7: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368FC9: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 368FCC: jae 0x368fd0 */
    if (CC_AE(fl)) goto L_368FD0;
    /* 368FCE: mov ecx, edx */
    ecx = edx;
L_368FD0: ;
    /* 368FD0: mov al, byte ptr [ebp - 0xc] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF4u), 0));
    /* 368FD3: add dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 368FD6: add al, cl */
    SET_LO8(eax, lf_add(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 368FD8: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368FDA: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 368FDE: mov byte ptr [esi + 0x1d], al */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(eax));
    /* 368FE1: jmp 0x369001 */
    goto L_369001;
L_368FE3: ;
    /* 368FE3: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368FE5: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 368FE8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 368FEB: jae 0x368ff9 */
    if (CC_AE(fl)) goto L_368FF9;
    /* 368FED: add dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 368FF0: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 368FF4: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 368FF7: jmp 0x369004 */
    goto L_369004;
L_368FF9: ;
    /* 368FF9: add dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 368FFC: mov byte ptr [esi + 0x1d], cl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(ecx));
    /* 368FFF: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_369001: ;
    /* 369001: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
L_369004: ;
    /* 369004: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 369007: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 369009: xor byte ptr [ebp + 0xb], 1 */
    U8((ebp + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xBu), 0) ^ 0x1u, 0xFFu, 0x80u));
    /* 36900D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36900E: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 369011: movzx eax, byte ptr [ebp + 0xb] */
    eax = U8((ebp + 0xBu), 0);
    /* 369015: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369018: and ecx, 0xffbffff */
    ecx = lf_logic(&fl, ecx & 0xFFBFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36901E: or ecx, 0xe0000000 */
    ecx = lf_logic(&fl, ecx | 0xE0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 369024: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 369027: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 369029: and eax, 0x3000000 */
    eax = lf_logic(&fl, eax & 0x3000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36902E: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 369030: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 369032: or eax, 0xe00000 */
    eax = lf_logic(&fl, eax | 0xE00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 369037: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 369039: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 36903B: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 36903E: mov byte ptr [esi + 0x1c], 0 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 369042: mov byte ptr [esi + 0x1e], 0 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x0u);
    /* 369046: mov cl, byte ptr [edi + 0x1c] */
    SET_LO8(ecx, U8((edi + 0x1Cu), 0));
    /* 369049: and eax, 0xf3e7ffff */
    eax = lf_logic(&fl, eax & 0xF3E7FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36904E: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 369051: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 369054: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 369057: shl ecx, 0x13 */
    ecx = lf_shl(&fl, ecx, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 36905A: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36905C: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 36905E: call 0x368da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DA6)(P_U32(esp, 0));
    esp += 4;
    /* 369063: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 369066: mov esi, eax */
    esi = eax;
    /* 369068: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 36906B: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 36906E: jmp 0x368f9a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_368F9A; }
L_369073: ;
    /* 369073: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 369077: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 36907A: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 36907D: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 369080: jne 0x368f88 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_368F88; }
    /* 369086: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 36908A: je 0x369099 */
    if (CC_E(fl)) goto L_369099;
    /* 36908C: cmp byte ptr [edi + 0x1d], 0 */
    (void)lf_sub(&fl, U8((edi + 0x1Du), 0), 0x0u, 0xFFu, 0x80u);
    /* 369090: je 0x369099 */
    if (CC_E(fl)) goto L_369099;
    /* 369092: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 369095: or byte ptr [eax + 2], 4 */
    U8((eax + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x2u), 0) | 0x4u, 0xFFu, 0x80u));
L_369099: ;
    /* 369099: cmp byte ptr [ebx + 0x11], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x11u), 0), 0x0u, 0xFFu, 0x80u);
    /* 36909D: jne 0x369109 */
    if (CC_NE(fl)) goto L_369109;
    /* 36909F: and byte ptr [esi + 2], 0xfb */
    U8((esi + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x2u), 0) & 0xFBu, 0xFFu, 0x80u));
    /* 3690A3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3690A5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3690A7: cmp byte ptr [edi + 0x1c], 2 */
    (void)lf_sub(&fl, U8((edi + 0x1Cu), 0), 0x2u, 0xFFu, 0x80u);
    /* 3690AB: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3690AE: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 3690B1: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 3690B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3690B5: shl eax, 0x13 */
    eax = lf_shl(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 3690B8: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3690BA: and eax, 0x180000 */
    eax = lf_logic(&fl, eax & 0x180000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3690BF: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3690C1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3690C3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3690C5: mov cl, byte ptr [edi + 0x1e] */
    SET_LO8(ecx, U8((edi + 0x1Eu), 0));
    /* 3690C8: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3690CC: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3690D0: and eax, 0x1fffff */
    eax = lf_logic(&fl, eax & 0x1FFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3690D5: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 3690D8: mov byte ptr [esi + 0x1c], 2 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x2u);
    /* 3690DC: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 3690E0: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3690E3: or ecx, 0xffffff18 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3690E9: shl ecx, 0x15 */
    ecx = lf_shl(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 3690EC: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3690EE: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 3690F0: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 3690F3: mov byte ptr [esi + 0x1d], 0 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 3690F7: call 0x368da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DA6)(P_U32(esp, 0));
    esp += 4;
    /* 3690FC: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3690FF: mov esi, eax */
    esi = eax;
    /* 369101: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 369104: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 369107: jmp 0x369121 */
    goto L_369121;
L_369109: ;
    /* 369109: movzx ecx, byte ptr [edi + 0x1e] */
    ecx = U8((edi + 0x1Eu), 0);
    /* 36910D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 369110: shl ecx, 0x15 */
    ecx = lf_shl(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 369113: xor ecx, dword ptr [eax] */
    ecx = lf_logic(&fl, ecx ^ U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 369115: mov byte ptr [eax + 0x1c], 2 */
    U8((eax + 0x1Cu), 0) = (uint8_t)(0x2u);
    /* 369119: and ecx, 0xe00000 */
    ecx = lf_logic(&fl, ecx & 0xE00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36911F: xor dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
L_369121: ;
    /* 369121: mov byte ptr [esi + 0x1e], 3 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x3u);
    /* 369125: mov ax, word ptr [edi + 0x14] */
    SET_LO16(eax, U16((edi + 0x14u), 0));
    /* 369129: and dword ptr [edi + 0x14], 0 */
    U32((edi + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36912D: mov word ptr [edi + 0x20], ax */
    U16((edi + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 369131: cmp byte ptr [ebx + 0x20], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x20u), 0), 0x0u, 0xFFu, 0x80u);
    /* 369135: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 369138: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 36913B: jne 0x369141 */
    if (CC_NE(fl)) goto L_369141;
    /* 36913D: and byte ptr [ebx + 1], 0xbf */
    U8((ebx + 0x1u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x1u), 0) & 0xBFu, 0xFFu, 0x80u));
L_369141: ;
    /* 369141: mov bl, byte ptr [ebx + 0x11] */
    SET_LO8(ebx, U8((ebx + 0x11u), 0));
    /* 369144: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 369146: jne 0x369156 */
    if (CC_NE(fl)) goto L_369156;
    /* 369148: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 36914B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 36914D: mov dword ptr [eax + 8], 2 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x2u);
    /* 369154: jmp 0x369167 */
    goto L_369167;
L_369156: ;
    /* 369156: cmp bl, 2 */
    (void)lf_sub(&fl, LO8(ebx), 0x2u, 0xFFu, 0x80u);
    /* 369159: jne 0x369167 */
    if (CC_NE(fl)) goto L_369167;
    /* 36915B: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 36915E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 369160: mov dword ptr [eax + 8], 4 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x4u);
L_369167: ;
    /* 369167: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 369168: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 369169: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36916A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36916B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
