/* 0x002FDF70 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FE970(void);
extern void fn_002FE9DD(void);
extern void fn_002FEA45(void);
extern void fn_002FEBF0(void);
extern void fn_002FEF4B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FDF70(uint32_t ecx)
{
    XB_COV(7368);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_2FDF70: ;
    /* 2FDF70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDF71: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDF72: mov ebp, dword ptr [0x300fac] */
    ebp = U32(0x00300FACu, 0);
    /* 2FDF78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDF79: mov ebx, ecx */
    ebx = ecx;
    /* 2FDF7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDF7C: lea esi, [ebx + 0x14] */
    esi = (ebx + 0x14u);
    /* 2FDF7F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FDF81: mov ecx, esi */
    ecx = esi;
    /* 2FDF83: call 0x2fef4b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002FEF4B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 2FDF88: mov edi, eax */
    edi = eax;
    /* 2FDF8A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF8C: jl 0x2fe022 */
    if (CC_L(fl)) goto L_2FE022;
    /* 2FDF92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDF94: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDF96: mov ecx, esi */
    ecx = esi;
    /* 2FDF98: call 0x2fe9dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FE9DD)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FDF9D: mov edi, eax */
    edi = eax;
    /* 2FDF9F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFA1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFA3: jl 0x2fe022 */
    if (CC_L(fl)) goto L_2FE022;
    /* 2FDFA5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FDFA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFAA: call 0x2febf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FEBF0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FDFAF: mov edi, eax */
    edi = eax;
    /* 2FDFB1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFB3: jl 0x2fe022 */
    if (CC_L(fl)) goto L_2FE022;
    /* 2FDFB5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FDFB7: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 2FDFBC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFBD: call 0x2fea45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FEA45)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FDFC2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDFC4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FDFC6: mov ecx, esi */
    ecx = esi;
    /* 2FDFC8: call 0x2fe9dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FE9DD)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FDFCD: mov edi, eax */
    edi = eax;
    /* 2FDFCF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFD1: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFD3: jl 0x2fe022 */
    if (CC_L(fl)) goto L_2FE022;
    /* 2FDFD5: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 2FDFD8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFDA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFDB: call 0x2febf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FEBF0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FDFE0: mov edi, eax */
    edi = eax;
    /* 2FDFE2: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFE4: jl 0x2fe022 */
    if (CC_L(fl)) goto L_2FE022;
    /* 2FDFE6: test byte ptr [0x30083a], 1 */
    (void)lf_logic(&fl, U8(0x0030083Au, 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FDFED: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 2FDFF0: je 0x2fe00a */
    if (CC_E(fl)) goto L_2FE00A;
    /* 2FDFF2: push 0x4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000u;
    /* 2FDFF7: add ebp, 0x2000 */
    ebp = lf_add(&fl, ebp, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDFFD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDFFE: call 0x2fea45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FEA45)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FE003: push 0x2000002 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000002u;
    /* 2FE008: jmp 0x2fe01a */
    goto L_2FE01A;
L_2FE00A: ;
    /* 2FE00A: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 2FE00F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE010: call 0x2fea45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FEA45)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FE015: push 0x2000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000000u;
L_2FE01A: ;
    /* 2FE01A: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 2FE01D: call 0x2fe970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FE970)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FE022: ;
    /* 2FE022: mov eax, edi */
    eax = edi;
    /* 2FE024: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE025: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE026: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FE027: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FE028: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
