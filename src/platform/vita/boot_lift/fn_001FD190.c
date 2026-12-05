/* 0x001FD190 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_001FCDE0(void);
extern void fn_00204A00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FD190(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5179);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FD190: ;
    /* 1FD190: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD191: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* 1FD194: mov dword ptr [esi + 8], 3 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x3u);
    /* 1FD19B: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1FD19D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1FD1A0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1FD1A4: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1FD1A7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1FD1AB: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 1FD1AE: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 1FD1B1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1FD1B5: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1FD1B8: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* 1FD1BB: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1FD1BE: mov eax, dword ptr [0x41bd2c] */
    eax = U32(0x0041BD2Cu, 0);
    /* 1FD1C3: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1FD1C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD1C6: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1FD1CB: push 0x41bd28 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BD28u;
    /* 1FD1D0: call 0x204a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00204A00)(P_U32(esp, 0));
    /* 1FD1D5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD1D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD1DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD1DC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD1DE: je 0x1fd209 */
    if (CC_E(fl)) goto L_1FD209;
    /* 1FD1E0: mov ecx, dword ptr [0x41bd2c] */
    ecx = U32(0x0041BD2Cu, 0);
    /* 1FD1E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD1E7: mov dword ptr [0x41bd38], esi */
    U32(0x0041BD38u, 0) = (uint32_t)(esi);
    /* 1FD1ED: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1FD1F2: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1FD1F5: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1FD1F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD1F9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD1FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD1FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD1FD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD1FF: call 0x1fcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FCDE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FD204: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD207: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD208: ret  */
    goto Lret;
L_1FD209: ;
    /* 1FD209: mov ecx, dword ptr [0x41bd30] */
    ecx = U32(0x0041BD30u, 0);
    /* 1FD20F: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1FD211: mov dword ptr [esi + 4], 0x41bd30 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x41BD30u);
    /* 1FD218: mov edx, dword ptr [0x41bd30] */
    edx = U32(0x0041BD30u, 0);
    /* 1FD21E: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1FD221: mov dword ptr [0x41bd30], esi */
    U32(0x0041BD30u, 0) = (uint32_t)(esi);
    /* 1FD227: mov dword ptr [esi + 8], 2 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2u);
    /* 1FD22E: mov eax, dword ptr [0x41bd2c] */
    eax = U32(0x0041BD2Cu, 0);
    /* 1FD233: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD234: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1FD239: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD23A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
