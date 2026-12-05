/* 0x0024FE8C — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0024FE8C(void)
{
    XB_COV(6759);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24FE8C: ;
    /* 24FE8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FE8D: cmp dword ptr [0x420a50], 0 */
    (void)lf_sub(&fl, U32(0x00420A50u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FE95: jne 0x24fed8 */
    if (CC_NE(fl)) goto L_24FED8;
    /* 24FE97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24FE99: push 0x6000 */
    esp -= 4;
    P_U32(esp, 0) = 0x6000u;
    /* 24FE9E: call dword ptr [0x36bd7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BD7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FEA4: mov esi, eax */
    esi = eax;
    /* 24FEA6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FEA8: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 24FEAC: jne 0x24feb5 */
    if (CC_NE(fl)) goto L_24FEB5;
    /* 24FEAE: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 24FEB3: jmp 0x24feda */
    goto L_24FEDA;
L_24FEB5: ;
    /* 24FEB5: mov eax, 0 */
    eax = 0x0u;
    /* 24FEBA: mov ecx, 0x420a50 */
    ecx = 0x420A50u;
    /* 24FEBF: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 24FEC3: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 24FEC6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FEC8: je 0x24fed8 */
    if (CC_E(fl)) goto L_24FED8;
    /* 24FECA: lea eax, [esi - 0x6000] */
    eax = (esi + 0xFFFFA000u);
    /* 24FED0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FED1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FED2: call dword ptr [0x36bd78] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BD78u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24FED8: ;
    /* 24FED8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24FEDA: ;
    /* 24FEDA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FEDB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24FEDC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
