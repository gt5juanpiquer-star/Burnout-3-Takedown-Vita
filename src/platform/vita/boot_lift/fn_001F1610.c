/* 0x001F1610 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DEFA0(void);
extern void fn_001E1560(void);
extern void fn_0034FFB0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001F1610(uint32_t eax, uint32_t edi, uint32_t a_s0)
{
    XB_COV(4852);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F1610: ;
    /* 1F1610: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1615: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1616: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1617: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1F161B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F161C: je 0x1f16c3 */
    if (CC_E(fl)) goto L_1F16C3;
    /* 1F1622: mov ebx, dword ptr [edi + 0x28] */
    ebx = U32((edi + 0x28u), 0);
    /* 1F1625: imul ebx, dword ptr [edi + 0x24] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)U32((edi + 0x24u), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F1629: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 1F162C: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* 1F162F: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 1F1634: push 0x36003 */
    esp -= 4;
    P_U32(esp, 0) = 0x36003u;
    /* 1F1639: lea eax, [eax + ebx + 4] */
    eax = (eax + ebx + 0x4u);
    /* 1F163D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F163E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F1640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1641: call 0x1e1560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E1560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F1646: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1649: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F164B: je 0x1f16bd */
    if (CC_E(fl)) goto L_1F16BD;
    /* 1F164D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F164F: push 0x36db2c */
    esp -= 4;
    P_U32(esp, 0) = 0x36DB2Cu;
    /* 1F1654: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1655: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1F165A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F165D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F165F: je 0x1f16bd */
    if (CC_E(fl)) goto L_1F16BD;
    /* 1F1661: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1F1664: cmp eax, dword ptr [esi + 0x20] */
    (void)lf_sub(&fl, eax, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F1667: je 0x1f167d */
    if (CC_E(fl)) goto L_1F167D;
    /* 1F1669: lea esp, [esp] */
    esp = (esp);
L_1F1670: ;
    /* 1F1670: sub dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((eax + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 1F1673: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1F1676: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1679: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F167B: jne 0x1f1670 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1670; }
L_1F167D: ;
    /* 1F167D: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1F167F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1680: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1681: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1682: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1F1687: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F168A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F168C: je 0x1f16bd */
    if (CC_E(fl)) goto L_1F16BD;
    /* 1F168E: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1F1691: cmp eax, dword ptr [esi + 0x20] */
    (void)lf_sub(&fl, eax, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F1694: je 0x1f16a3 */
    if (CC_E(fl)) goto L_1F16A3;
L_1F1696: ;
    /* 1F1696: add dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 1F1699: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1F169C: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F169F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F16A1: jne 0x1f1696 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1696; }
L_1F16A3: ;
    /* 1F16A3: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* 1F16A6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F16A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F16A9: call 0x34ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FFB0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1F16AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F16AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F16B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F16B1: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1F16B6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F16B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F16BB: jne 0x1f16c3 */
    if (CC_NE(fl)) goto L_1F16C3;
L_1F16BD: ;
    /* 1F16BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F16BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F16BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F16C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F16C2: ret  */
    goto Lret;
L_1F16C3: ;
    /* 1F16C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F16C4: mov eax, ebp */
    eax = ebp;
    /* 1F16C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F16C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F16C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
