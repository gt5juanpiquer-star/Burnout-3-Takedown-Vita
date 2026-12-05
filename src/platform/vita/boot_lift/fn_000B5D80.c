/* 0x000B5D80 — elevado automáticamente de 658 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B8600(void);
extern void fn_000B86B0(void);
extern void fn_001C19D0(void);
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000B5D80(uint32_t ecx)
{
    XB_COV(2472);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_B5D80: ;
    /* B5D80: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B5D83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5D84: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5D85: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5D86: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5D87: mov edi, ecx */
    edi = ecx;
    /* B5D89: mov eax, dword ptr [edi + 0x70] */
    eax = U32((edi + 0x70u), 0);
    /* B5D8C: movsx ebp, word ptr [edi + 8] */
    ebp = SX16(U16((edi + 0x8u), 0));
    /* B5D90: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* B5D94: call 0x1c19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C19D0)(eax);
    /* B5D99: lea eax, [edi + 0x74] */
    eax = (edi + 0x74u);
    /* B5D9C: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* B5DA2: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* B5DA6: mov dword ptr [esp + 0x14], 2 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x2u);
    /* B5DAE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_B5DB0: ;
    /* B5DB0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* B5DB4: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* B5DB6: mov ecx, esi */
    ecx = esi;
    /* B5DB8: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* B5DBD: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* B5DC0: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* B5DC3: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* B5DC6: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* B5DC9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5DCB: je 0xb5dd3 */
    if (CC_E(fl)) goto L_B5DD3;
    /* B5DCD: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B5DD0: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_B5DD3: ;
    /* B5DD3: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5DD6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5DD8: je 0xb5de3 */
    if (CC_E(fl)) goto L_B5DE3;
    /* B5DDA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B5DDC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* B5DDE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5DE1: jmp 0xb5de8 */
    goto L_B5DE8;
L_B5DE3: ;
    /* B5DE3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5DE5: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_B5DE8: ;
    /* B5DE8: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* B5DEA: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* B5DED: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5DEF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5DF1: je 0xb5df6 */
    if (CC_E(fl)) goto L_B5DF6;
    /* B5DF3: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B5DF6: ;
    /* B5DF6: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B5DF8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5DFB: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* B5DFE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E00: je 0xb5e4b */
    if (CC_E(fl)) goto L_B5E4B;
    /* B5E02: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B5E08: mov ecx, ebp */
    ecx = ebp;
    /* B5E0A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5E0D: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5E10: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* B5E14: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5E16: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E18: je 0xb5e20 */
    if (CC_E(fl)) goto L_B5E20;
    /* B5E1A: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* B5E1D: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_B5E20: ;
    /* B5E20: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5E23: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E25: je 0xb5e30 */
    if (CC_E(fl)) goto L_B5E30;
    /* B5E27: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* B5E29: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* B5E2B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5E2E: jmp 0xb5e35 */
    goto L_B5E35;
L_B5E30: ;
    /* B5E30: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5E32: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_B5E35: ;
    /* B5E35: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* B5E37: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* B5E3A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E3C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5E3E: je 0xb5e43 */
    if (CC_E(fl)) goto L_B5E43;
    /* B5E40: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B5E43: ;
    /* B5E43: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* B5E45: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5E48: mov dword ptr [edi - 4], ebx */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_B5E4B: ;
    /* B5E4B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B5E4D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E4F: je 0xb5e99 */
    if (CC_E(fl)) goto L_B5E99;
    /* B5E51: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B5E57: mov ecx, ebp */
    ecx = ebp;
    /* B5E59: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5E5C: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5E5F: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* B5E63: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5E65: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E67: je 0xb5e6f */
    if (CC_E(fl)) goto L_B5E6F;
    /* B5E69: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* B5E6C: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_B5E6F: ;
    /* B5E6F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5E72: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E74: je 0xb5e7f */
    if (CC_E(fl)) goto L_B5E7F;
    /* B5E76: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* B5E78: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* B5E7A: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5E7D: jmp 0xb5e84 */
    goto L_B5E84;
L_B5E7F: ;
    /* B5E7F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5E81: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_B5E84: ;
    /* B5E84: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* B5E86: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* B5E89: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E8B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5E8D: je 0xb5e92 */
    if (CC_E(fl)) goto L_B5E92;
    /* B5E8F: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B5E92: ;
    /* B5E92: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* B5E94: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5E97: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_B5E99: ;
    /* B5E99: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* B5E9C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5E9E: je 0xb5ee9 */
    if (CC_E(fl)) goto L_B5EE9;
    /* B5EA0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B5EA6: mov ecx, ebp */
    ecx = ebp;
    /* B5EA8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5EAB: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5EAE: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* B5EB2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5EB4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5EB6: je 0xb5ebe */
    if (CC_E(fl)) goto L_B5EBE;
    /* B5EB8: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* B5EBB: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_B5EBE: ;
    /* B5EBE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5EC1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5EC3: je 0xb5ece */
    if (CC_E(fl)) goto L_B5ECE;
    /* B5EC5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* B5EC7: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* B5EC9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5ECC: jmp 0xb5ed3 */
    goto L_B5ED3;
L_B5ECE: ;
    /* B5ECE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5ED0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_B5ED3: ;
    /* B5ED3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* B5ED5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* B5ED8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5EDA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5EDC: je 0xb5ee1 */
    if (CC_E(fl)) goto L_B5EE1;
    /* B5EDE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B5EE1: ;
    /* B5EE1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* B5EE3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5EE6: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
L_B5EE9: ;
    /* B5EE9: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* B5EEC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5EEE: je 0xb5f39 */
    if (CC_E(fl)) goto L_B5F39;
    /* B5EF0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B5EF6: mov ecx, ebp */
    ecx = ebp;
    /* B5EF8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5EFB: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5EFE: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* B5F02: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5F04: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F06: je 0xb5f0e */
    if (CC_E(fl)) goto L_B5F0E;
    /* B5F08: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* B5F0B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_B5F0E: ;
    /* B5F0E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5F11: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F13: je 0xb5f1e */
    if (CC_E(fl)) goto L_B5F1E;
    /* B5F15: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* B5F17: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* B5F19: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5F1C: jmp 0xb5f23 */
    goto L_B5F23;
L_B5F1E: ;
    /* B5F1E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5F20: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_B5F23: ;
    /* B5F23: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* B5F25: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* B5F28: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F2A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5F2C: je 0xb5f31 */
    if (CC_E(fl)) goto L_B5F31;
    /* B5F2E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B5F31: ;
    /* B5F31: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* B5F33: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5F36: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
L_B5F39: ;
    /* B5F39: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* B5F3C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F3E: je 0xb5f89 */
    if (CC_E(fl)) goto L_B5F89;
    /* B5F40: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B5F46: mov ecx, ebp */
    ecx = ebp;
    /* B5F48: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5F4B: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5F4E: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* B5F52: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5F54: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F56: je 0xb5f5e */
    if (CC_E(fl)) goto L_B5F5E;
    /* B5F58: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* B5F5B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_B5F5E: ;
    /* B5F5E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5F61: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F63: je 0xb5f6e */
    if (CC_E(fl)) goto L_B5F6E;
    /* B5F65: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* B5F67: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* B5F69: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5F6C: jmp 0xb5f73 */
    goto L_B5F73;
L_B5F6E: ;
    /* B5F6E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5F70: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_B5F73: ;
    /* B5F73: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* B5F75: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* B5F78: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5F7A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5F7C: je 0xb5f81 */
    if (CC_E(fl)) goto L_B5F81;
    /* B5F7E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B5F81: ;
    /* B5F81: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* B5F83: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5F86: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
L_B5F89: ;
    /* B5F89: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* B5F8D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* B5F91: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5F94: add edi, 0x14 */
    edi = lf_add(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B5F97: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B5F98: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* B5F9C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* B5FA0: jne 0xb5db0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B5DB0; }
    /* B5FA6: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* B5FAA: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* B5FAD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5FAF: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* B5FB2: je 0xb5ffd */
    if (CC_E(fl)) goto L_B5FFD;
    /* B5FB4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* B5FB7: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* B5FB9: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* B5FBC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5FBF: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5FC2: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B5FC6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B5FC8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5FCA: je 0xb5fd2 */
    if (CC_E(fl)) goto L_B5FD2;
    /* B5FCC: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* B5FCF: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_B5FD2: ;
    /* B5FD2: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B5FD5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5FD7: je 0xb5fe2 */
    if (CC_E(fl)) goto L_B5FE2;
    /* B5FD9: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* B5FDB: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* B5FDD: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B5FE0: jmp 0xb5fe7 */
    goto L_B5FE7;
L_B5FE2: ;
    /* B5FE2: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B5FE4: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B5FE7: ;
    /* B5FE7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B5FE9: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B5FEC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B5FEE: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B5FF0: je 0xb5ff5 */
    if (CC_E(fl)) goto L_B5FF5;
    /* B5FF2: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B5FF5: ;
    /* B5FF5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B5FF7: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B5FFA: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
L_B5FFD: ;
    /* B5FFD: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B6002: call 0xb86b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B86B0)(ecx);
    /* B6007: mov byte ptr [edi + 0xa], bl */
    U8((edi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* B600A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B600B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B600C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B600D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B600E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B6011: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
