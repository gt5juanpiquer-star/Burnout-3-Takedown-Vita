/* 0x002F6F26 — elevado automáticamente de 170 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42FF(void);
extern void fn_002F5D3F(void);
extern void fn_002F6EED(void);
extern void fn_002F940D(void);
extern void fn_002F98CF(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F6F26(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7143);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F6F26: ;
    /* 2F6F26: push 0xc8 */
    esp -= 4;
    P_U32(esp, 0) = 0xC8u;
    /* 2F6F2B: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F6F30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F32: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6F33: je 0x2f6f46 */
    if (CC_E(fl)) goto L_2F6F46;
    /* 2F6F35: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2F6F3C: mov dword ptr [eax], 0x36c50c */
    U32((eax), 0) = (uint32_t)(0x36C50Cu);
    /* 2F6F42: mov ecx, eax */
    ecx = eax;
    /* 2F6F44: jmp 0x2f6f48 */
    goto L_2F6F48;
L_2F6F46: ;
    /* 2F6F46: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2F6F48: ;
    /* 2F6F48: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F49: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F4A: mov esi, ecx */
    esi = ecx;
    /* 2F6F4C: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F4E: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F51: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2F6F55: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F5B: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
    /* 2F6F60: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F62: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 2F6F65: js 0x2f6fc8 */
    if (CC_S(fl)) goto L_2F6FC8;
    /* 2F6F67: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F6B: call 0x2f6eed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6EED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F6F70: mov esi, eax */
    esi = eax;
    /* 2F6F72: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F74: jl 0x2f6fc8 */
    if (CC_L(fl)) goto L_2F6FC8;
    /* 2F6F76: push 0x198 */
    esp -= 4;
    P_U32(esp, 0) = 0x198u;
    /* 2F6F7B: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F6F80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F82: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6F83: je 0x2f6f97 */
    if (CC_E(fl)) goto L_2F6F97;
    /* 2F6F85: push dword ptr [edi + 0x20] */
    { uint32_t lf_v = U32((edi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F88: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2F6F8B: push dword ptr [ecx + 0xc] */
    { uint32_t lf_v = U32((ecx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F8E: mov ecx, eax */
    ecx = eax;
    /* 2F6F90: call 0x2f98cf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F98CF)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6F95: jmp 0x2f6f99 */
    goto L_2F6F99;
L_2F6F97: ;
    /* 2F6F97: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F6F99: ;
    /* 2F6F99: mov esi, eax */
    esi = eax;
    /* 2F6F9B: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F9D: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F9F: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FA5: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FA7: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 2F6FAA: js 0x2f6fc8 */
    if (CC_S(fl)) goto L_2F6FC8;
    /* 2F6FAC: mov ecx, eax */
    ecx = eax;
    /* 2F6FAE: call 0x2f940d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F940D)(ecx);
    /* 2F6FB3: mov esi, eax */
    esi = eax;
    /* 2F6FB5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FB7: jl 0x2f6fc8 */
    if (CC_L(fl)) goto L_2F6FC8;
    /* 2F6FB9: push dword ptr [edi + 0x20] */
    { uint32_t lf_v = U32((edi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6FBC: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FBF: push dword ptr [edi + 0x20] */
    { uint32_t lf_v = U32((edi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6FC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6FC3: call 0x2f5d3f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F5D3F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2F6FC8: ;
    /* 2F6FC8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6FC9: mov eax, esi */
    eax = esi;
    /* 2F6FCB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6FCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6FCD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
