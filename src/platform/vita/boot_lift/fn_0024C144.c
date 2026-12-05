/* 0x0024C144 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A45E(void);
extern void fn_0024A467(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024C144(uint32_t a_s0)
{
    XB_COV(6584);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24C144: ;
    /* 24C144: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24C148: cmp eax, dword ptr [0x76bbc0] */
    (void)lf_sub(&fl, eax, U32(0x0076BBC0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24C14E: jae 0x24c176 */
    if (CC_AE(fl)) goto L_24C176;
    /* 24C150: mov ecx, eax */
    ecx = eax;
    /* 24C152: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C155: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C158: mov ecx, dword ptr [ecx*4 + 0x76bbe0] */
    ecx = U32((ecx * 4 + 0x76BBE0u), 0);
    /* 24C15F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24C162: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 24C165: test byte ptr [eax + 4], 1 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24C169: je 0x24c176 */
    if (CC_E(fl)) goto L_24C176;
    /* 24C16B: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C16E: je 0x24c176 */
    if (CC_E(fl)) goto L_24C176;
    /* 24C170: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C173: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C175: ret  */
    goto Lret;
L_24C176: ;
    /* 24C176: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24C17B: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24C181: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24C186: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24C189: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C18C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
