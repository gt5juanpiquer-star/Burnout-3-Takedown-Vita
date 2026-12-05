/* 0x00090D70 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00219460(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00090D70(uint32_t ecx)
{
    XB_COV(2183);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_90D70: ;
    /* 90D70: mov eax, dword ptr [0x57c574] */
    eax = U32(0x0057C574u, 0);
    /* 90D75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90D77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90D78: mov esi, ecx */
    esi = ecx;
    /* 90D7A: je 0x90d90 */
    if (CC_E(fl)) goto L_90D90;
    /* 90D7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90D7D: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 90D83: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 90D86: mov dword ptr [0x57c574], 0 */
    U32(0x0057C574u, 0) = (uint32_t)(0x0u);
L_90D90: ;
    /* 90D90: mov eax, dword ptr [0x57c568] */
    eax = U32(0x0057C568u, 0);
    /* 90D95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90D97: je 0x90dac */
    if (CC_E(fl)) goto L_90DAC;
    /* 90D99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90D9A: call 0x219460 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00219460)(edi, P_U32(esp, 0));
    /* 90D9F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 90DA2: mov dword ptr [0x57c568], 0 */
    U32(0x0057C568u, 0) = (uint32_t)(0x0u);
L_90DAC: ;
    /* 90DAC: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* 90DB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90DB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90DB5: je 0x90dbf */
    if (CC_E(fl)) goto L_90DBF;
    /* 90DB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90DB8: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 90DBE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_90DBF: ;
    /* 90DBF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
