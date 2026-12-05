/* 0x002F6FE8 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42FF(void);
extern void fn_002F4515(void);
extern void fn_002F60D4(void);
extern void fn_002F6DE5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6FE8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7144);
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
L_2F6FE8: ;
    /* 2F6FE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6FE9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6FEA: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F6FEF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FF1: cmp dword ptr [0x300840], edi */
    (void)lf_sub(&fl, U32(0x00300840u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FF7: movzx ebx, al */
    ebx = LO8(eax);
    /* 2F6FFA: je 0x2f7012 */
    if (CC_E(fl)) goto L_2F7012;
    /* 2F6FFC: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6FFE: je 0x2f700b */
    if (CC_E(fl)) goto L_2F700B;
    /* 2F7000: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F7005: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F700B: ;
    /* 2F700B: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F7010: jmp 0x2f707f */
    goto L_2F707F;
L_2F7012: ;
    /* 2F7012: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 2F7014: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F7019: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F701B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F701C: je 0x2f702b */
    if (CC_E(fl)) goto L_2F702B;
    /* 2F701E: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7022: mov ecx, eax */
    ecx = eax;
    /* 2F7024: call 0x2f60d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F60D4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F7029: mov edi, eax */
    edi = eax;
L_2F702B: ;
    /* 2F702B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F702C: mov esi, edi */
    esi = edi;
    /* 2F702E: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7030: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7032: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7038: add esi, 0x8007000e */
    esi = lf_add(&fl, esi, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F703E: js 0x2f7063 */
    if (CC_S(fl)) goto L_2F7063;
    /* 2F7040: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7044: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7045: call 0x2f6de5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6DE5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F704A: mov esi, eax */
    esi = eax;
    /* 2F704C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F704E: jl 0x2f7063 */
    if (CC_L(fl)) goto L_2F7063;
    /* 2F7050: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2F7054: mov eax, edi */
    eax = edi;
    /* 2F7056: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7059: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F705B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F705D: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F705F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F7061: jmp 0x2f706d */
    goto L_2F706D;
L_2F7063: ;
    /* 2F7063: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7065: je 0x2f706d */
    if (CC_E(fl)) goto L_2F706D;
    /* 2F7067: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F7069: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F706A: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
L_2F706D: ;
    /* 2F706D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F706F: je 0x2f707c */
    if (CC_E(fl)) goto L_2F707C;
    /* 2F7071: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F7076: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F707C: ;
    /* 2F707C: mov eax, esi */
    eax = esi;
    /* 2F707E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F707F: ;
    /* 2F707F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F7080: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F7081: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
