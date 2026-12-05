/* 0x000E0DF0 — elevado automáticamente de 678 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E0DF0(uint32_t a_s0)
{
    XB_COV(2769);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E0DF0: ;
    /* E0DF0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0DF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0DF4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0DF5: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* E0DF9: movsx eax, word ptr [ebp + 8] */
    eax = SX16(U16((ebp + 0x8u), 0));
    /* E0DFD: lea ecx, [eax + 0xa] */
    ecx = (eax + 0xAu);
    /* E0E00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0E01: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* E0E05: lea edx, [eax + 0xb] */
    edx = (eax + 0xBu);
    /* E0E08: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* E0E0B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0E0C: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* E0E10: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* E0E14: lea ebx, [eax + 0xd] */
    ebx = (eax + 0xDu);
    /* E0E17: lea edi, [ebp + 0x48] */
    edi = (ebp + 0x48u);
    /* E0E1A: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* E0E22: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_E0E24: ;
    /* E0E24: mov eax, dword ptr [edi - 8] */
    eax = U32((edi + 0xFFFFFFF8u), 0);
    /* E0E27: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0E29: je 0xe0e7a */
    if (CC_E(fl)) goto L_E0E7A;
    /* E0E2B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E0E2F: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* E0E35: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0E38: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E0E3B: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* E0E3F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0E41: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0E43: je 0xe0e4b */
    if (CC_E(fl)) goto L_E0E4B;
    /* E0E45: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* E0E48: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_E0E4B: ;
    /* E0E4B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E0E4E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0E50: je 0xe0e5b */
    if (CC_E(fl)) goto L_E0E5B;
    /* E0E52: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E0E54: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* E0E56: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E0E59: jmp 0xe0e60 */
    goto L_E0E60;
L_E0E5B: ;
    /* E0E5B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0E5D: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E0E60: ;
    /* E0E60: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0E62: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E0E65: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0E67: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E0E69: je 0xe0e6e */
    if (CC_E(fl)) goto L_E0E6E;
    /* E0E6B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E0E6E: ;
    /* E0E6E: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E0E70: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* E0E74: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E0E77: mov dword ptr [edi - 8], esi */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
L_E0E7A: ;
    /* E0E7A: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* E0E7D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0E7F: je 0xe0ece */
    if (CC_E(fl)) goto L_E0ECE;
    /* E0E81: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E0E87: mov ecx, ebx */
    ecx = ebx;
    /* E0E89: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0E8C: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E0E8F: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E0E93: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0E95: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0E97: je 0xe0e9f */
    if (CC_E(fl)) goto L_E0E9F;
    /* E0E99: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* E0E9C: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_E0E9F: ;
    /* E0E9F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E0EA2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0EA4: je 0xe0eaf */
    if (CC_E(fl)) goto L_E0EAF;
    /* E0EA6: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E0EA8: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* E0EAA: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E0EAD: jmp 0xe0eb4 */
    goto L_E0EB4;
L_E0EAF: ;
    /* E0EAF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0EB1: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E0EB4: ;
    /* E0EB4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0EB6: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E0EB9: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0EBB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E0EBD: je 0xe0ec2 */
    if (CC_E(fl)) goto L_E0EC2;
    /* E0EBF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E0EC2: ;
    /* E0EC2: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E0EC4: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* E0EC8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E0ECB: mov dword ptr [edi - 4], esi */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
L_E0ECE: ;
    /* E0ECE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* E0ED0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0ED2: je 0xe0f20 */
    if (CC_E(fl)) goto L_E0F20;
    /* E0ED4: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E0EDA: mov ecx, ebx */
    ecx = ebx;
    /* E0EDC: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0EDF: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E0EE2: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E0EE6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0EE8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0EEA: je 0xe0ef2 */
    if (CC_E(fl)) goto L_E0EF2;
    /* E0EEC: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* E0EEF: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_E0EF2: ;
    /* E0EF2: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E0EF5: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0EF7: je 0xe0f02 */
    if (CC_E(fl)) goto L_E0F02;
    /* E0EF9: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E0EFB: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* E0EFD: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E0F00: jmp 0xe0f07 */
    goto L_E0F07;
L_E0F02: ;
    /* E0F02: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0F04: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E0F07: ;
    /* E0F07: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0F09: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E0F0C: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0F0E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E0F10: je 0xe0f15 */
    if (CC_E(fl)) goto L_E0F15;
    /* E0F12: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E0F15: ;
    /* E0F15: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E0F17: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* E0F1B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E0F1E: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
L_E0F20: ;
    /* E0F20: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E0F24: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0F27: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E0F28: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* E0F2C: jne 0xe0e24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E0E24; }
    /* E0F32: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* E0F38: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0F3A: je 0xe0f88 */
    if (CC_E(fl)) goto L_E0F88;
    /* E0F3C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E0F42: mov ecx, ebx */
    ecx = ebx;
    /* E0F44: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0F47: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E0F4A: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E0F4E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0F50: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0F52: je 0xe0f5a */
    if (CC_E(fl)) goto L_E0F5A;
    /* E0F54: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E0F57: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_E0F5A: ;
    /* E0F5A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E0F5D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0F5F: je 0xe0f6a */
    if (CC_E(fl)) goto L_E0F6A;
    /* E0F61: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E0F63: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E0F65: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E0F68: jmp 0xe0f6f */
    goto L_E0F6F;
L_E0F6A: ;
    /* E0F6A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0F6C: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E0F6F: ;
    /* E0F6F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0F71: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E0F74: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0F76: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E0F78: je 0xe0f7d */
    if (CC_E(fl)) goto L_E0F7D;
    /* E0F7A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E0F7D: ;
    /* E0F7D: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E0F7F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E0F82: mov dword ptr [ebp + 0x88], esi */
    U32((ebp + 0x88u), 0) = (uint32_t)(esi);
L_E0F88: ;
    /* E0F88: mov eax, dword ptr [ebp + 0x8c] */
    eax = U32((ebp + 0x8Cu), 0);
    /* E0F8E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0F90: je 0xe0fdc */
    if (CC_E(fl)) goto L_E0FDC;
    /* E0F92: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* E0F98: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0F9B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E0F9E: lea edx, [ebx + ecx + 4] */
    edx = (ebx + ecx + 0x4u);
    /* E0FA2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0FA4: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0FA6: je 0xe0fae */
    if (CC_E(fl)) goto L_E0FAE;
    /* E0FA8: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E0FAB: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_E0FAE: ;
    /* E0FAE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E0FB1: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0FB3: je 0xe0fbe */
    if (CC_E(fl)) goto L_E0FBE;
    /* E0FB5: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E0FB7: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E0FB9: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E0FBC: jmp 0xe0fc3 */
    goto L_E0FC3;
L_E0FBE: ;
    /* E0FBE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0FC0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E0FC3: ;
    /* E0FC3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0FC5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E0FC8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0FCA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E0FCC: je 0xe0fd1 */
    if (CC_E(fl)) goto L_E0FD1;
    /* E0FCE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E0FD1: ;
    /* E0FD1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E0FD3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E0FD6: mov dword ptr [ebp + 0x8c], esi */
    U32((ebp + 0x8Cu), 0) = (uint32_t)(esi);
L_E0FDC: ;
    /* E0FDC: mov eax, dword ptr [ebp + 0x84] */
    eax = U32((ebp + 0x84u), 0);
    /* E0FE2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0FE4: je 0xe1034 */
    if (CC_E(fl)) goto L_E1034;
    /* E0FE6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E0FEA: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* E0FF0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0FF3: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E0FF6: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* E0FFA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0FFC: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E0FFE: je 0xe1006 */
    if (CC_E(fl)) goto L_E1006;
    /* E1000: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E1003: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_E1006: ;
    /* E1006: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E1009: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E100B: je 0xe1016 */
    if (CC_E(fl)) goto L_E1016;
    /* E100D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E100F: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E1011: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E1014: jmp 0xe101b */
    goto L_E101B;
L_E1016: ;
    /* E1016: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1018: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E101B: ;
    /* E101B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E101D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E1020: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E1022: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E1024: je 0xe1029 */
    if (CC_E(fl)) goto L_E1029;
    /* E1026: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E1029: ;
    /* E1029: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E102B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E102E: mov dword ptr [ebp + 0x84], esi */
    U32((ebp + 0x84u), 0) = (uint32_t)(esi);
L_E1034: ;
    /* E1034: mov eax, dword ptr [ebp + 0x80] */
    eax = U32((ebp + 0x80u), 0);
    /* E103A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E103C: je 0xe108c */
    if (CC_E(fl)) goto L_E108C;
    /* E103E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E1042: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* E1048: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E104B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E104E: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* E1052: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1054: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E1056: je 0xe105e */
    if (CC_E(fl)) goto L_E105E;
    /* E1058: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E105B: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_E105E: ;
    /* E105E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E1061: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E1063: je 0xe106e */
    if (CC_E(fl)) goto L_E106E;
    /* E1065: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E1067: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* E1069: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E106C: jmp 0xe1073 */
    goto L_E1073;
L_E106E: ;
    /* E106E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E1070: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E1073: ;
    /* E1073: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E1075: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E1078: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E107A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E107C: je 0xe1081 */
    if (CC_E(fl)) goto L_E1081;
    /* E107E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E1081: ;
    /* E1081: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E1083: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E1086: mov dword ptr [ebp + 0x80], esi */
    U32((ebp + 0x80u), 0) = (uint32_t)(esi);
L_E108C: ;
    /* E108C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E108D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E108E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E108F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E1090: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E1093: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
