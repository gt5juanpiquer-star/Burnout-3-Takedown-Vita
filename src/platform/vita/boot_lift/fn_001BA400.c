/* 0x001BA400 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
extern void fn_0021C5F0(void);
extern void fn_0021C6C0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BA400(uint32_t esi)
{
    XB_COV(3906);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1BA400: ;
    /* 1BA400: mov eax, dword ptr [esi + 0x3e8] */
    eax = U32((esi + 0x3E8u), 0);
    /* 1BA406: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA407: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA408: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA409: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BA40E: mov ecx, dword ptr [esi + 0x3e8] */
    ecx = U32((esi + 0x3E8u), 0);
    /* 1BA414: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA415: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA417: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA419: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BA41E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA421: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA423: jle 0x1ba452 */
    if (CC_LE(fl)) goto L_1BA452;
L_1BA425: ;
    /* 1BA425: mov edx, dword ptr [esi + 0x3e8] */
    edx = U32((esi + 0x3E8u), 0);
    /* 1BA42B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA42C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA42D: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BA432: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1BA434: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1BA437: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA43A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA43C: je 0x1ba488 */
    if (CC_E(fl)) goto L_1BA488;
    /* 1BA43E: mov ecx, dword ptr [esi + 0x3e8] */
    ecx = U32((esi + 0x3E8u), 0);
    /* 1BA444: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA445: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BA446: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BA44B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA44E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA450: jl 0x1ba425 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BA425; }
L_1BA452: ;
    /* 1BA452: mov edx, dword ptr [esi + 0x3e0] */
    edx = U32((esi + 0x3E0u), 0);
    /* 1BA458: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA459: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BA45B: mov byte ptr [esi + 0x20], bl */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA45E: mov byte ptr [esi + 0x21], bl */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA461: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1BA468: mov dword ptr [esi + 0x38], ebx */
    U32((esi + 0x38u), 0) = (uint32_t)(ebx);
    /* 1BA46B: mov byte ptr [esi + 0x25], bl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA46E: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 1BA471: mov dword ptr [esi + 0x34], ebx */
    U32((esi + 0x34u), 0) = (uint32_t)(ebx);
    /* 1BA474: mov byte ptr [esi + 0x348], bl */
    U8((esi + 0x348u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA47A: call dword ptr [esi + 0x3dc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x3DCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA480: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA483: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA484: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA486: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA487: ret  */
    goto Lret;
L_1BA488: ;
    /* 1BA488: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA489: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BA48B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA48C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
