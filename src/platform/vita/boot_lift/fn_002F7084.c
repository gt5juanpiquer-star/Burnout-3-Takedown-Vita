/* 0x002F7084 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42FF(void);
extern void fn_002F4515(void);
extern void fn_002F67CF(void);
extern void fn_002F6F26(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F7084(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7145);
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F7084: ;
    /* 2F7084: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7085: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7086: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F708B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F708D: cmp dword ptr [0x300840], edi */
    (void)lf_sub(&fl, U32(0x00300840u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7093: movzx ebx, al */
    ebx = LO8(eax);
    /* 2F7096: je 0x2f70ae */
    if (CC_E(fl)) goto L_2F70AE;
    /* 2F7098: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F709A: je 0x2f70a7 */
    if (CC_E(fl)) goto L_2F70A7;
    /* 2F709C: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F70A1: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F70A7: ;
    /* 2F70A7: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F70AC: jmp 0x2f7110 */
    goto L_2F7110;
L_2F70AE: ;
    /* 2F70AE: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2F70B0: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F70B5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70B7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F70B8: je 0x2f70c7 */
    if (CC_E(fl)) goto L_2F70C7;
    /* 2F70BA: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F70BE: mov ecx, eax */
    ecx = eax;
    /* 2F70C0: call 0x2f67cf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F67CF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F70C5: mov edi, eax */
    edi = eax;
L_2F70C7: ;
    /* 2F70C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F70C8: mov esi, edi */
    esi = edi;
    /* 2F70CA: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70CC: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70CE: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70D4: add esi, 0x8007000e */
    esi = lf_add(&fl, esi, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70DA: js 0x2f70f4 */
    if (CC_S(fl)) goto L_2F70F4;
    /* 2F70DC: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F70E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F70E1: call 0x2f6f26 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6F26)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F70E6: mov esi, eax */
    esi = eax;
    /* 2F70E8: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70EA: jl 0x2f70f4 */
    if (CC_L(fl)) goto L_2F70F4;
    /* 2F70EC: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2F70F0: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2F70F2: jmp 0x2f70fe */
    goto L_2F70FE;
L_2F70F4: ;
    /* 2F70F4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F70F6: je 0x2f70fe */
    if (CC_E(fl)) goto L_2F70FE;
    /* 2F70F8: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F70FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F70FB: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
L_2F70FE: ;
    /* 2F70FE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7100: je 0x2f710d */
    if (CC_E(fl)) goto L_2F710D;
    /* 2F7102: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F7107: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F710D: ;
    /* 2F710D: mov eax, esi */
    eax = esi;
    /* 2F710F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F7110: ;
    /* 2F7110: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F7111: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F7112: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
