/* 0x002F815F — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F815F(void)
{
    XB_COV(7176);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_2F815F: ;
    /* 2F815F: mov dword ptr [0x300eec], 0x2f7ea3 */
    U32(0x00300EECu, 0) = (uint32_t)(0x2F7EA3u);
    /* 2F8169: mov dword ptr [0x300ef0], 0x2f7edd */
    U32(0x00300EF0u, 0) = (uint32_t)(0x2F7EDDu);
    /* 2F8173: mov dword ptr [0x300ef4], 0x2f7ba8 */
    U32(0x00300EF4u, 0) = (uint32_t)(0x2F7BA8u);
    /* 2F817D: mov dword ptr [0x300ef8], 0x2f7c3e */
    U32(0x00300EF8u, 0) = (uint32_t)(0x2F7C3Eu);
    /* 2F8187: mov dword ptr [0x300efc], 0x2f7c89 */
    U32(0x00300EFCu, 0) = (uint32_t)(0x2F7C89u);
    /* 2F8191: mov dword ptr [0x300f00], 0x2f7d9a */
    U32(0x00300F00u, 0) = (uint32_t)(0x2F7D9Au);
    /* 2F819B: mov dword ptr [0x300f04], 0x2f7fc5 */
    U32(0x00300F04u, 0) = (uint32_t)(0x2F7FC5u);
    /* 2F81A5: mov dword ptr [0x300f08], 0x2f807c */
    U32(0x00300F08u, 0) = (uint32_t)(0x2F807Cu);
    /* 2F81AF: mov dword ptr [0x300f0c], 0x2f7e2a */
    U32(0x00300F0Cu, 0) = (uint32_t)(0x2F7E2Au);
    /* 2F81B9: mov dword ptr [0x300f10], 0x2f80e5 */
    U32(0x00300F10u, 0) = (uint32_t)(0x2F80E5u);
    /* 2F81C3: mov dword ptr [0x300f14], 4 */
    U32(0x00300F14u, 0) = (uint32_t)(0x4u);
    /* 2F81CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
