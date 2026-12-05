/* 0x002FE247 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FE247(void)
{
    XB_COV(7376);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FE247: ;
    /* 2FE247: test byte ptr [0x301098], 1 */
    (void)lf_logic(&fl, U8(0x00301098u, 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FE24E: jne 0x2fe263 */
    if (CC_NE(fl)) goto L_2FE263;
    /* 2FE250: or dword ptr [0x301098], 1 */
    U32(0x00301098u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00301098u, 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FE257: mov eax, 0x800 */
    eax = 0x800u;
    /* 2FE25C: mov dword ptr [0x3007c8], eax */
    U32(0x003007C8u, 0) = (uint32_t)(eax);
    /* 2FE261: jmp 0x2fe268 */
    goto L_2FE268;
L_2FE263: ;
    /* 2FE263: mov eax, dword ptr [0x3007c8] */
    eax = U32(0x003007C8u, 0);
L_2FE268: ;
    /* 2FE268: mov dword ptr [0xfe802008], eax */
    U32(0xFE802008u, 0) = (uint32_t)(eax);
    /* 2FE26D: mov dword ptr [0xfe80200c], 0 */
    U32(0xFE80200Cu, 0) = (uint32_t)(0x0u);
    /* 2FE277: mov dword ptr [0xfe802010], eax */
    U32(0xFE802010u, 0) = (uint32_t)(eax);
    /* 2FE27C: mov ecx, eax */
    ecx = eax;
    /* 2FE27E: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE280: mov dword ptr [0xfe802014], ecx */
    U32(0xFE802014u, 0) = (uint32_t)(ecx);
    /* 2FE286: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE287: mov dword ptr [0xfe802018], eax */
    U32(0xFE802018u, 0) = (uint32_t)(eax);
    /* 2FE28C: mov dword ptr [0xfe80201c], 0 */
    U32(0xFE80201Cu, 0) = (uint32_t)(0x0u);
    /* 2FE296: mov ecx, 0x600 */
    ecx = 0x600u;
    /* 2FE29B: mov dword ptr [0xfe802020], ecx */
    U32(0xFE802020u, 0) = (uint32_t)(ecx);
    /* 2FE2A1: mov eax, 0x100 */
    eax = 0x100u;
    /* 2FE2A6: mov dword ptr [0xfe802024], eax */
    U32(0xFE802024u, 0) = (uint32_t)(eax);
    /* 2FE2AB: mov dword ptr [0xfe802028], eax */
    U32(0xFE802028u, 0) = (uint32_t)(eax);
    /* 2FE2B0: mov dword ptr [0xfe80402c], ecx */
    U32(0xFE80402Cu, 0) = (uint32_t)(ecx);
    /* 2FE2B6: mov dword ptr [0xfe80403c], 0x3800 */
    U32(0xFE80403Cu, 0) = (uint32_t)(0x3800u);
    /* 2FE2C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
