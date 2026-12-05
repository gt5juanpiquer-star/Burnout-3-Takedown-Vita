/* 0x0021CDD0 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00214580(void);
extern void fn_002435C0(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0021CDD0(uint32_t a_s0)
{
    XB_COV(5871);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21CDD0: ;
    /* 21CDD0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CDD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21CDD5: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 21CDD8: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 21CDDC: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 21CDE0: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 21CDE4: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 21CDE8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 21CDEC: lea ecx, [eax + 0xa8] */
    ecx = (eax + 0xA8u);
    /* 21CDF2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21CDF4: je 0x21ce4d */
    if (CC_E(fl)) goto L_21CE4D;
    /* 21CDF6: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21CDF9: je 0x21ce4d */
    if (CC_E(fl)) goto L_21CE4D;
    /* 21CDFB: mov cl, byte ptr [eax + 0xb7] */
    SET_LO8(ecx, U8((eax + 0xB7u), 0));
    /* 21CE01: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21CE03: je 0x21ce4d */
    if (CC_E(fl)) goto L_21CE4D;
    /* 21CE05: movsx edx, byte ptr [eax + 0xb6] */
    edx = SX8(U8((eax + 0xB6u), 0));
    /* 21CE0C: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 21CE0F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE10: movsx ecx, byte ptr [eax + 0xb5] */
    ecx = SX8(U8((eax + 0xB5u), 0));
    /* 21CE17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE18: movsx edx, byte ptr [eax + 0xb4] */
    edx = SX8(U8((eax + 0xB4u), 0));
    /* 21CE1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE20: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE21: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 21CE25: push 0x3707f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3707F8u;
    /* 21CE2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE2B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21CE30: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 21CE32: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 21CE36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE37: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 21CE3B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE3C: call 0x214580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00214580)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21CE41: mov ax, word ptr [esp + 0x24] */
    SET_LO16(eax, P_U16((esp + 0x24u), 0));
    /* 21CE46: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CE49: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CE4C: ret  */
    goto Lret;
L_21CE4D: ;
    /* 21CE4D: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 21CE50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CE51: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 21CE56: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CE59: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CE5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
