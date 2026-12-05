/* 0x001B9AF0 — elevado automáticamente de 330 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BD4A0(void);
extern void fn_002166A0(void);
extern void fn_00216760(void);
extern void fn_002172A0(void);
extern void fn_0021BFE0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001B9AF0(uint32_t ecx)
{
    XB_COV(3893);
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
L_1B9AF0: ;
    /* 1B9AF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9AF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9AF2: mov esi, ecx */
    esi = ecx;
    /* 1B9AF4: call 0x1bd4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BD4A0)(esi);
    /* 1B9AF9: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1B9AFE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B00: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B02: je 0x1b9b14 */
    if (CC_E(fl)) goto L_1B9B14;
    /* 1B9B04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B05: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1B9B0B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B0E: mov dword ptr [0x49f908], ebx */
    U32(0x0049F908u, 0) = (uint32_t)(ebx);
L_1B9B14: ;
    /* 1B9B14: mov eax, dword ptr [esi + 0x4b0] */
    eax = U32((esi + 0x4B0u), 0);
    /* 1B9B1A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B1C: je 0x1b9b2d */
    if (CC_E(fl)) goto L_1B9B2D;
    /* 1B9B1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B1F: call 0x21bfe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021BFE0)(P_U32(esp, 0));
    /* 1B9B24: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B27: mov dword ptr [esi + 0x4b0], ebx */
    U32((esi + 0x4B0u), 0) = (uint32_t)(ebx);
L_1B9B2D: ;
    /* 1B9B2D: mov eax, dword ptr [esi + 0x3e4] */
    eax = U32((esi + 0x3E4u), 0);
    /* 1B9B33: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B35: je 0x1b9b4b */
    if (CC_E(fl)) goto L_1B9B4B;
    /* 1B9B37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B38: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B9B3B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B3D: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B9B42: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B45: mov dword ptr [esi + 0x3e4], ebx */
    U32((esi + 0x3E4u), 0) = (uint32_t)(ebx);
L_1B9B4B: ;
    /* 1B9B4B: mov eax, dword ptr [esi + 0x3e8] */
    eax = U32((esi + 0x3E8u), 0);
    /* 1B9B51: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B53: je 0x1b9b6a */
    if (CC_E(fl)) goto L_1B9B6A;
    /* 1B9B55: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B9B58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B59: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1B9B5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B5C: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B9B61: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B64: mov dword ptr [esi + 0x3e8], ebx */
    U32((esi + 0x3E8u), 0) = (uint32_t)(ebx);
L_1B9B6A: ;
    /* 1B9B6A: mov eax, dword ptr [esi + 0x3ec] */
    eax = U32((esi + 0x3ECu), 0);
    /* 1B9B70: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B72: je 0x1b9b89 */
    if (CC_E(fl)) goto L_1B9B89;
    /* 1B9B74: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1B9B77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B78: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1B9B7A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B7B: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B9B80: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B83: mov dword ptr [esi + 0x3ec], ebx */
    U32((esi + 0x3ECu), 0) = (uint32_t)(ebx);
L_1B9B89: ;
    /* 1B9B89: mov eax, dword ptr [esi + 0x3f0] */
    eax = U32((esi + 0x3F0u), 0);
    /* 1B9B8F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B91: je 0x1b9ba8 */
    if (CC_E(fl)) goto L_1B9BA8;
    /* 1B9B93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B94: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B9B97: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1B9B99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9B9A: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B9B9F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BA2: mov dword ptr [esi + 0x3f0], ebx */
    U32((esi + 0x3F0u), 0) = (uint32_t)(ebx);
L_1B9BA8: ;
    /* 1B9BA8: mov eax, dword ptr [esi + 0x490] */
    eax = U32((esi + 0x490u), 0);
    /* 1B9BAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BAF: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BB2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BB4: jle 0x1b9bc9 */
    if (CC_LE(fl)) goto L_1B9BC9;
    /* 1B9BB6: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B9BB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BBB: call 0x2166a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002166A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9BC0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BC3: mov dword ptr [esi + 0x490], edi */
    U32((esi + 0x490u), 0) = (uint32_t)(edi);
L_1B9BC9: ;
    /* 1B9BC9: mov eax, dword ptr [esi + 0x494] */
    eax = U32((esi + 0x494u), 0);
    /* 1B9BCF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BD1: jle 0x1b9be6 */
    if (CC_LE(fl)) goto L_1B9BE6;
    /* 1B9BD3: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1B9BD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BD8: call 0x2166a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002166A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9BDD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BE0: mov dword ptr [esi + 0x494], edi */
    U32((esi + 0x494u), 0) = (uint32_t)(edi);
L_1B9BE6: ;
    /* 1B9BE6: mov eax, dword ptr [esi + 0x498] */
    eax = U32((esi + 0x498u), 0);
    /* 1B9BEC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BEE: jle 0x1b9c03 */
    if (CC_LE(fl)) goto L_1B9C03;
    /* 1B9BF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BF1: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B9BF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9BF5: call 0x2166a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002166A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9BFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9BFD: mov dword ptr [esi + 0x498], edi */
    U32((esi + 0x498u), 0) = (uint32_t)(edi);
L_1B9C03: ;
    /* 1B9C03: mov eax, dword ptr [esi + 0x49c] */
    eax = U32((esi + 0x49Cu), 0);
    /* 1B9C09: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C0B: jle 0x1b9c20 */
    if (CC_LE(fl)) goto L_1B9C20;
    /* 1B9C0D: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B9C10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C11: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C12: call 0x2166a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002166A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9C17: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C1A: mov dword ptr [esi + 0x49c], edi */
    U32((esi + 0x49Cu), 0) = (uint32_t)(edi);
L_1B9C20: ;
    /* 1B9C20: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B9C23: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B9C26: je 0x1b9c34 */
    if (CC_E(fl)) goto L_1B9C34;
    /* 1B9C28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C29: call 0x2172a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002172A0)(P_U32(esp, 0));
    /* 1B9C2E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C31: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
L_1B9C34: ;
    /* 1B9C34: mov byte ptr [esi + 0x22], bl */
    U8((esi + 0x22u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9C37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B9C38: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9C39: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
