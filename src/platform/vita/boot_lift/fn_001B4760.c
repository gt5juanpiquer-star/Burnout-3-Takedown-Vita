/* 0x001B4760 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CEB(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B4760(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3837);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1B4760: ;
    /* 1B4760: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B4765: cmp eax, 0x7b */
    (void)lf_sub(&fl, eax, 0x7Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4768: ja 0x1b47de */
    if (CC_A(fl)) goto L_1B47DE;
    /* 1B476A: movzx eax, byte ptr [eax + 0x1b480c] */
    eax = U8((eax + 0x1B480Cu), 0);
    /* 1B4771: jmp dword ptr [eax*4 + 0x1b47f0] */
    switch (eax) {
    case 0: goto L_1B47CD;
    case 1: goto L_1B479A;
    case 2: goto L_1B47AB;
    case 3: goto L_1B4778;
    case 4: goto L_1B4789;
    case 5: goto L_1B47BC;
    case 6: goto L_1B47DE;
    default: goto Lret;
    }
L_1B4778: ;
    /* 1B4778: mov dword ptr [esi + 0xc00], 1 */
    U32((esi + 0xC00u), 0) = (uint32_t)(0x1u);
    /* 1B4782: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B4788: ret  */
    goto Lret;
L_1B4789: ;
    /* 1B4789: mov dword ptr [esi + 0xc00], 5 */
    U32((esi + 0xC00u), 0) = (uint32_t)(0x5u);
    /* 1B4793: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B4799: ret  */
    goto Lret;
L_1B479A: ;
    /* 1B479A: mov dword ptr [esi + 0xc00], 9 */
    U32((esi + 0xC00u), 0) = (uint32_t)(0x9u);
    /* 1B47A4: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B47AA: ret  */
    goto Lret;
L_1B47AB: ;
    /* 1B47AB: mov dword ptr [esi + 0xc00], 0xa */
    U32((esi + 0xC00u), 0) = (uint32_t)(0xAu);
    /* 1B47B5: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B47BB: ret  */
    goto Lret;
L_1B47BC: ;
    /* 1B47BC: mov dword ptr [esi + 0xc00], 0xb */
    U32((esi + 0xC00u), 0) = (uint32_t)(0xBu);
    /* 1B47C6: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B47CC: ret  */
    goto Lret;
L_1B47CD: ;
    /* 1B47CD: mov dword ptr [esi + 0xc00], 0 */
    U32((esi + 0xC00u), 0) = (uint32_t)(0x0u);
    /* 1B47D7: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B47DD: ret  */
    goto Lret;
L_1B47DE: ;
    /* 1B47DE: mov dword ptr [esi + 0xc00], 0xd */
    U32((esi + 0xC00u), 0) = (uint32_t)(0xDu);
    /* 1B47E8: mov eax, dword ptr [esi + 0xc00] */
    eax = U32((esi + 0xC00u), 0);
    /* 1B47EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
