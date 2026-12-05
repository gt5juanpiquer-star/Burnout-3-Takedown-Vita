/* 0x001B8AF0 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001B8AF0(uint32_t eax)
{
    XB_COV(3879);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1B8AF0: ;
    /* 1B8AF0: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8AF3: mov dword ptr [eax + 0x324], ecx */
    U32((eax + 0x324u), 0) = (uint32_t)(ecx);
    /* 1B8AF9: mov dword ptr [eax + 0x328], ecx */
    U32((eax + 0x328u), 0) = (uint32_t)(ecx);
    /* 1B8AFF: mov dword ptr [eax + 0x32c], ecx */
    U32((eax + 0x32Cu), 0) = (uint32_t)(ecx);
    /* 1B8B05: mov dword ptr [eax + 0x330], ecx */
    U32((eax + 0x330u), 0) = (uint32_t)(ecx);
    /* 1B8B0B: mov dword ptr [eax + 0x334], ecx */
    U32((eax + 0x334u), 0) = (uint32_t)(ecx);
    /* 1B8B11: mov dword ptr [eax + 0x338], ecx */
    U32((eax + 0x338u), 0) = (uint32_t)(ecx);
    /* 1B8B17: mov dword ptr [eax + 0x33c], ecx */
    U32((eax + 0x33Cu), 0) = (uint32_t)(ecx);
    /* 1B8B1D: mov dword ptr [eax + 0x340], ecx */
    U32((eax + 0x340u), 0) = (uint32_t)(ecx);
    /* 1B8B23: mov dword ptr [eax + 0x344], ecx */
    U32((eax + 0x344u), 0) = (uint32_t)(ecx);
    /* 1B8B29: mov dword ptr [eax + 0x348], ecx */
    U32((eax + 0x348u), 0) = (uint32_t)(ecx);
    /* 1B8B2F: mov dword ptr [eax + 0x34c], ecx */
    U32((eax + 0x34Cu), 0) = (uint32_t)(ecx);
    /* 1B8B35: mov dword ptr [eax + 0x350], ecx */
    U32((eax + 0x350u), 0) = (uint32_t)(ecx);
    /* 1B8B3B: mov dword ptr [eax + 0x354], ecx */
    U32((eax + 0x354u), 0) = (uint32_t)(ecx);
    /* 1B8B41: mov dword ptr [eax + 0x358], ecx */
    U32((eax + 0x358u), 0) = (uint32_t)(ecx);
    /* 1B8B47: mov dword ptr [eax + 0x35c], ecx */
    U32((eax + 0x35Cu), 0) = (uint32_t)(ecx);
    /* 1B8B4D: mov dword ptr [eax + 0x360], ecx */
    U32((eax + 0x360u), 0) = (uint32_t)(ecx);
    /* 1B8B53: mov dword ptr [eax + 0x364], ecx */
    U32((eax + 0x364u), 0) = (uint32_t)(ecx);
    /* 1B8B59: mov dword ptr [eax + 0x368], ecx */
    U32((eax + 0x368u), 0) = (uint32_t)(ecx);
    /* 1B8B5F: mov dword ptr [eax + 0x36c], ecx */
    U32((eax + 0x36Cu), 0) = (uint32_t)(ecx);
    /* 1B8B65: mov dword ptr [eax + 0x370], ecx */
    U32((eax + 0x370u), 0) = (uint32_t)(ecx);
    /* 1B8B6B: mov dword ptr [eax + 0x374], ecx */
    U32((eax + 0x374u), 0) = (uint32_t)(ecx);
    /* 1B8B71: mov dword ptr [eax + 0x378], ecx */
    U32((eax + 0x378u), 0) = (uint32_t)(ecx);
    /* 1B8B77: mov dword ptr [eax + 0x37c], ecx */
    U32((eax + 0x37Cu), 0) = (uint32_t)(ecx);
    /* 1B8B7D: mov dword ptr [eax + 0x380], ecx */
    U32((eax + 0x380u), 0) = (uint32_t)(ecx);
    /* 1B8B83: mov dword ptr [eax + 0x384], ecx */
    U32((eax + 0x384u), 0) = (uint32_t)(ecx);
    /* 1B8B89: mov dword ptr [eax + 0x388], ecx */
    U32((eax + 0x388u), 0) = (uint32_t)(ecx);
    /* 1B8B8F: mov dword ptr [eax + 0x38c], ecx */
    U32((eax + 0x38Cu), 0) = (uint32_t)(ecx);
    /* 1B8B95: mov dword ptr [eax + 0x390], ecx */
    U32((eax + 0x390u), 0) = (uint32_t)(ecx);
    /* 1B8B9B: mov dword ptr [eax + 0x394], ecx */
    U32((eax + 0x394u), 0) = (uint32_t)(ecx);
    /* 1B8BA1: mov dword ptr [eax + 0x398], ecx */
    U32((eax + 0x398u), 0) = (uint32_t)(ecx);
    /* 1B8BA7: mov dword ptr [eax + 0x39c], 0 */
    U32((eax + 0x39Cu), 0) = (uint32_t)(0x0u);
    /* 1B8BB1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
