/* 0x00211250 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
extern void fn_0021C3E0(void);
extern void fn_0021C540(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00211250(uint32_t a_s0)
{
    XB_COV(5638);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_211250: ;
    /* 211250: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211251: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 211255: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 211257: je 0x2112a1 */
    if (CC_E(fl)) goto L_2112A1;
    /* 211259: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 21125F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211261: je 0x2112a1 */
    if (CC_E(fl)) goto L_2112A1;
    /* 211263: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211264: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211265: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 21126A: mov edi, eax */
    edi = eax;
    /* 21126C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21126F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 211270: js 0x211290 */
    if (CC_S(fl)) goto L_211290;
L_211272: ;
    /* 211272: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 211278: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211279: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21127A: call 0x21c540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21127F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 211282: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211284: je 0x21128d */
    if (CC_E(fl)) goto L_21128D;
    /* 211286: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211287: call dword ptr [esi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x4u), 0))(P_U32(esp, 0));
    /* 21128A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_21128D: ;
    /* 21128D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21128E: jns 0x211272 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_211272; }
L_211290: ;
    /* 211290: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 211296: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 211297: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211298: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 21129C: jmp 0x21c3e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C3E0)(P_U32(esp, 0));
    esp -= 4;
    goto Lret;
L_2112A1: ;
    /* 2112A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2112A2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
