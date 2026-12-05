/* 0x002119C0 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021E550(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002119C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5669);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2119C0: ;
    /* 2119C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2119C1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2119C5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2119C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2119CA: je 0x211a24 */
    if (CC_E(fl)) goto L_211A24;
    /* 2119CC: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2119D0: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2119D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2119D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2119D5: call 0x21e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021E550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2119DA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2119DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2119DF: je 0x211a24 */
    if (CC_E(fl)) goto L_211A24;
    /* 2119E1: mov eax, dword ptr [eax + 0x100] */
    eax = U32((eax + 0x100u), 0);
    /* 2119E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2119E9: je 0x211a24 */
    if (CC_E(fl)) goto L_211A24;
    /* 2119EB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2119EF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2119F1: mov cx, word ptr [eax + 0xa] */
    SET_LO16(ecx, U16((eax + 0xAu), 0));
    /* 2119F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2119F6: mov edi, edx */
    edi = edx;
    /* 2119F8: not edi */
    edi = ~edi;
    /* 2119FA: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2119FC: mov word ptr [eax + 0xa], di */
    U16((eax + 0xAu), 0) = (uint16_t)(LO16(edi));
    /* 211A00: movzx eax, cx */
    eax = LO16(ecx);
    /* 211A03: test edx, eax */
    (void)lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211A05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 211A06: je 0x211a24 */
    if (CC_E(fl)) goto L_211A24;
    /* 211A08: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 211A0B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211A0D: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 211A14: je 0x211a24 */
    if (CC_E(fl)) goto L_211A24;
    /* 211A16: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 211A19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211A1A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 211A1C: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 211A1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211A1F: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 211A21: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_211A24: ;
    /* 211A24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211A26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211A27: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
