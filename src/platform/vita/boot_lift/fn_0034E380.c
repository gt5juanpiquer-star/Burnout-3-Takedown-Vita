/* 0x0034E380 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0034E320(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0034E380(uint32_t eax)
{
    XB_COV(8445);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_34E380: ;
    /* 34E380: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E381: call 0x34e320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034E320)(eax);
    /* 34E386: mov esi, eax */
    esi = eax;
    /* 34E388: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E38A: jne 0x34e393 */
    if (CC_NE(fl)) goto L_34E393;
    /* 34E38C: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 34E391: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E392: ret  */
    goto Lret;
L_34E393: ;
    /* 34E393: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E394: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 34E39A: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 34E39D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34E39F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 34E3A1: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34E3A4: jb 0x34e3b4 */
    if (CC_B(fl)) goto L_34E3B4;
    /* 34E3A6: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34E3AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E3AC: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E3AF: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34E3B4: ;
    /* 34E3B4: mov dword ptr [eax], 0x817cc */
    U32((eax), 0) = (uint32_t)(0x817CCu);
    /* 34E3BA: and esi, 0xeffffff */
    esi = lf_logic(&fl, esi & 0xEFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3C0: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 34E3C7: or esi, 0x1000000 */
    esi = lf_logic(&fl, esi | 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3CD: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 34E3D0: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3D3: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 34E3D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E3D6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E3D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
