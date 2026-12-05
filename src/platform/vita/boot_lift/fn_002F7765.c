/* 0x002F7765 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42FF(void);
extern void fn_002F4658(void);
extern void fn_002F762C(void);
extern void fn_002F98BA(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F7765(uint32_t a_s0)
{
    XB_COV(7151);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F7765: ;
    /* 2F7765: mov eax, dword ptr [0x300ec0] */
    eax = U32(0x00300EC0u, 0);
    /* 2F776A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F776B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F776D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F776F: je 0x2f777f */
    if (CC_E(fl)) goto L_2F777F;
    /* 2F7771: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7772: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2F7777: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2F777B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F777D: jmp 0x2f77cc */
    goto L_2F77CC;
L_2F777F: ;
    /* 2F777F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7780: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 2F7782: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F7787: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7789: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F778A: je 0x2f7797 */
    if (CC_E(fl)) goto L_2F7797;
    /* 2F778C: mov ecx, eax */
    ecx = eax;
    /* 2F778E: call 0x2f4658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4658)(ecx);
    /* 2F7793: mov edi, eax */
    edi = eax;
    /* 2F7795: jmp 0x2f7799 */
    goto L_2F7799;
L_2F7797: ;
    /* 2F7797: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2F7799: ;
    /* 2F7799: mov esi, edi */
    esi = edi;
    /* 2F779B: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F779D: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F779F: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F77A5: add esi, 0x8007000e */
    esi = lf_add(&fl, esi, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F77AB: js 0x2f77c1 */
    if (CC_S(fl)) goto L_2F77C1;
    /* 2F77AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F77AE: call 0x2f762c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F762C)(P_U32(esp, 0));
    esp += 4;
    /* 2F77B3: mov esi, eax */
    esi = eax;
    /* 2F77B5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F77B7: jl 0x2f77c1 */
    if (CC_L(fl)) goto L_2F77C1;
    /* 2F77B9: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2F77BD: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2F77BF: jmp 0x2f77cb */
    goto L_2F77CB;
L_2F77C1: ;
    /* 2F77C1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F77C3: je 0x2f77cb */
    if (CC_E(fl)) goto L_2F77CB;
    /* 2F77C5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F77C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F77C8: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
L_2F77CB: ;
    /* 2F77CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F77CC: ;
    /* 2F77CC: mov eax, esi */
    eax = esi;
    /* 2F77CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F77CF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
