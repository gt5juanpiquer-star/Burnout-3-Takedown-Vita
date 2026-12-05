/* 0x00160E10 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF320(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint64_t fn_00160E10(uint32_t eax)
{
    XB_COV(3363);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_160E10: ;
    /* 160E10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E11: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E12: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 160E18: mov esi, eax */
    esi = eax;
    /* 160E1A: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 160E1D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 160E20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E21: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 160E26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 160E28: je 0x160e32 */
    if (CC_E(fl)) goto L_160E32;
    /* 160E2A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 160E2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E2D: mov ecx, edi */
    ecx = edi;
    /* 160E2F: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_160E32: ;
    /* 160E32: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 160E38: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 160E3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E3C: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 160E41: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 160E43: je 0x160e4d */
    if (CC_E(fl)) goto L_160E4D;
    /* 160E45: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 160E47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E48: mov ecx, edi */
    ecx = edi;
    /* 160E4A: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_160E4D: ;
    /* 160E4D: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 160E53: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 160E56: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 160E59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E5A: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 160E5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 160E61: je 0x160e6b */
    if (CC_E(fl)) goto L_160E6B;
    /* 160E63: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 160E65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E66: mov ecx, edi */
    ecx = edi;
    /* 160E68: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_160E6B: ;
    /* 160E6B: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 160E71: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 160E74: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 160E77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E78: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 160E7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 160E7F: je 0x160e89 */
    if (CC_E(fl)) goto L_160E89;
    /* 160E81: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 160E83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E84: mov ecx, edi */
    ecx = edi;
    /* 160E86: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_160E89: ;
    /* 160E89: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 160E8F: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* 160E95: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 160E98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160E99: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 160E9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 160EA0: je 0x160eaa */
    if (CC_E(fl)) goto L_160EAA;
    /* 160EA2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 160EA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160EA5: mov ecx, edi */
    ecx = edi;
    /* 160EA7: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_160EAA: ;
    /* 160EAA: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 160EB0: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 160EB6: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 160EB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160EBA: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* 160EBF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 160EC1: je 0x160ecb */
    if (CC_E(fl)) goto L_160ECB;
    /* 160EC3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 160EC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160EC6: mov ecx, edi */
    ecx = edi;
    /* 160EC8: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_160ECB: ;
    /* 160ECB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 160ECC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 160ECD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
