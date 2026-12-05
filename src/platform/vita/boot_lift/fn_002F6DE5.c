/* 0x002F6DE5 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42FF(void);
extern void fn_002F4515(void);
extern void fn_002F5D3F(void);
extern void fn_002F6D80(void);
extern void fn_002FC67C(void);
extern void fn_002FCB1B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6DE5(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7140);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F6DE5: ;
    /* 2F6DE5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6DE6: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F6DEB: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6DF2: movzx eax, al */
    eax = LO8(eax);
    /* 2F6DF5: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 2F6DF8: je 0x2f6e13 */
    if (CC_E(fl)) goto L_2F6E13;
    /* 2F6DFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6DFC: je 0x2f6e09 */
    if (CC_E(fl)) goto L_2F6E09;
    /* 2F6DFE: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6E03: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F6E09: ;
    /* 2F6E09: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F6E0E: jmp 0x2f6ec8 */
    goto L_2F6EC8;
L_2F6E13: ;
    /* 2F6E13: push 0xe0 */
    esp -= 4;
    P_U32(esp, 0) = 0xE0u;
    /* 2F6E18: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F6E1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E1F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6E20: je 0x2f6e33 */
    if (CC_E(fl)) goto L_2F6E33;
    /* 2F6E22: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2F6E29: mov dword ptr [eax], 0x36c4fc */
    U32((eax), 0) = (uint32_t)(0x36C4FCu);
    /* 2F6E2F: mov ecx, eax */
    ecx = eax;
    /* 2F6E31: jmp 0x2f6e35 */
    goto L_2F6E35;
L_2F6E33: ;
    /* 2F6E33: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2F6E35: ;
    /* 2F6E35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E38: mov esi, ecx */
    esi = ecx;
    /* 2F6E3A: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E3C: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E3E: mov ebp, 0x7ff8fff2 */
    ebp = 0x7FF8FFF2u;
    /* 2F6E43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E44: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2F6E48: and esi, ebp */
    esi = lf_logic(&fl, esi & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E4A: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
    /* 2F6E4F: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E51: mov dword ptr [edi + 0x1c], ecx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2F6E54: js 0x2f6eb0 */
    if (CC_S(fl)) goto L_2F6EB0;
    /* 2F6E56: push dword ptr [esp + 0x1c] */
    { uint32_t lf_v = P_U32((esp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E5A: call 0x2f6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6D80)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F6E5F: mov esi, eax */
    esi = eax;
    /* 2F6E61: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E63: jl 0x2f6eb0 */
    if (CC_L(fl)) goto L_2F6EB0;
    /* 2F6E65: push 0x158 */
    esp -= 4;
    P_U32(esp, 0) = 0x158u;
    /* 2F6E6A: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F6E6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E71: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6E72: je 0x2f6e86 */
    if (CC_E(fl)) goto L_2F6E86;
    /* 2F6E74: push dword ptr [edi + 0x1c] */
    { uint32_t lf_v = U32((edi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E77: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 2F6E7A: push dword ptr [ecx + 0xc] */
    { uint32_t lf_v = U32((ecx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6E7D: mov ecx, eax */
    ecx = eax;
    /* 2F6E7F: call 0x2fc67c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC67C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6E84: jmp 0x2f6e88 */
    goto L_2F6E88;
L_2F6E86: ;
    /* 2F6E86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F6E88: ;
    /* 2F6E88: mov esi, eax */
    esi = eax;
    /* 2F6E8A: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E8C: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E8E: and esi, ebp */
    esi = lf_logic(&fl, esi & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E90: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E92: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 2F6E95: js 0x2f6eb0 */
    if (CC_S(fl)) goto L_2F6EB0;
    /* 2F6E97: mov ecx, eax */
    ecx = eax;
    /* 2F6E99: call 0x2fcb1b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCB1B)(ecx);
    /* 2F6E9E: mov esi, eax */
    esi = eax;
    /* 2F6EA0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6EA2: jl 0x2f6eb0 */
    if (CC_L(fl)) goto L_2F6EB0;
    /* 2F6EA4: push dword ptr [edi + 0x1c] */
    { uint32_t lf_v = U32((edi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EA7: push dword ptr [edi + 0x20] */
    { uint32_t lf_v = U32((edi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EAA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EAB: call 0x2f5d3f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F5D3F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2F6EB0: ;
    /* 2F6EB0: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6EB5: je 0x2f6ec2 */
    if (CC_E(fl)) goto L_2F6EC2;
    /* 2F6EB7: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6EBC: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F6EC2: ;
    /* 2F6EC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6EC3: mov eax, esi */
    eax = esi;
    /* 2F6EC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6EC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F6EC7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F6EC8: ;
    /* 2F6EC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6EC9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
