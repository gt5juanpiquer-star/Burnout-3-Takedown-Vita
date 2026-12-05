/* 0x001D44DE — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XLoadSectionByHandle [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D41(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D44DE(uint32_t a_s0)
{
    XB_COV(4365);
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
L_1D44DE: ;
    /* 1D44DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D44DF: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1D44E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D44E4: call dword ptr [0x36bc9c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC9Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D44EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D44EC: jge 0x1d44f8 */
    if (CC_GE(fl)) goto L_1D44F8;
    /* 1D44EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D44EF: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D44F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D44F6: jmp 0x1d44fb */
    goto L_1D44FB;
L_1D44F8: ;
    /* 1D44F8: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
L_1D44FB: ;
    /* 1D44FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D44FC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
