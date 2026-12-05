#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x003573A0 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003575F0(void);
extern void fn_003578B0(void);
extern void fn_0035A7F7(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003573A0(uint32_t ecx)
{
    XB_COV(8610);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_3573A0: ;
    { extern void xk_vig(const char *); xk_vig("entra 3573A0"); }   /*DIAG*/
    /* 3573A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3573A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3573A2: mov ebx, ecx */
    ebx = ecx;
    /* 3573A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3573A5: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3573A7: mov dword ptr [esi + 0x400720], 0 */
    U32((esi + 0x400720u), 0) = (uint32_t)(0x0u);
    /* 3573B1: mov eax, dword ptr [esi + 0x400100] */
    eax = U32((esi + 0x400100u), 0);
    /* 3573B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3573B8: mov edi, dword ptr [esi + 0x400704] */
    edi = U32((esi + 0x400704u), 0);
    /* 3573BE: mov ecx, dword ptr [esi + 0x400108] */
    ecx = U32((esi + 0x400108u), 0);
    /* 3573C4: and edi, 0x1ffc */
    edi = lf_logic(&fl, edi & 0x1FFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3573CA: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 3573CD: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3573D1: je 0x35740e */
    if (CC_E(fl)) goto L_35740E;
    /* 3573D3: mov eax, edi */
    eax = edi;
    /* 3573D5: shr eax, 0x14 */
    eax = lf_shr(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3573D8: mov dword ptr [esi + 0x400100], 0x1000 */
    U32((esi + 0x400100u), 0) = (uint32_t)(0x1000u);
    /* 3573E2: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 3573E4: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3573E7: jmp 0x3573f0 */
    goto L_3573F0;
L_3573F0: ;
    /* 3573F0: mov edx, dword ptr [ecx + 0x400700] */
    edx = U32((ecx + 0x400700u), 0);
    /* 3573F6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3573F8: jne 0x3573f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3573F0; }
    /* 3573FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3573FB: call 0x35a7f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0035A7F7)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 357400: mov eax, dword ptr [esi + 0x400100] */
    eax = U32((esi + 0x400100u), 0);
    /* 357406: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357408: je 0x357445 */
    if (CC_E(fl)) goto L_357445;
    /* 35740A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
L_35740E: ;
    /* 35740E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357410: mov dword ptr [esi + 0x400100], eax */
    U32((esi + 0x400100u), 0) = (uint32_t)(eax);
    /* 357416: je 0x357445 */
    if (CC_E(fl)) goto L_357445;
    /* 357418: test eax, 0x100001 */
    (void)lf_logic(&fl, eax & 0x100001u, 0xFFFFFFFFu, 0x80000000u);
    /* 35741D: je 0x357445 */
    if (CC_E(fl)) goto L_357445;
    /* 35741F: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 357422: mov eax, dword ptr [esi + 0x400708] */
    eax = U32((esi + 0x400708u), 0);
    /* 357428: jne 0x357445 */
    if (CC_NE(fl)) goto L_357445;
    /* 35742A: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 357430: jne 0x35743b */
    if (CC_NE(fl)) goto L_35743B;
    /* 357432: mov ecx, ebx */
    ecx = ebx;
    /* 357434: call 0x3575f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003575F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 357439: jmp 0x357445 */
    goto L_357445;
L_35743B: ;
    /* 35743B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35743C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35743D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35743E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 357440: call 0x3578b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003578B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_357445: ;
    /* 357445: mov dword ptr [esi + 0x400720], 1 */
    U32((esi + 0x400720u), 0) = (uint32_t)(0x1u);
    /* 35744F: mov eax, dword ptr [esi + 0x400100] */
    eax = U32((esi + 0x400100u), 0);
    /* 357455: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357456: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 357457: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 357458: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 357459: ret  */
    goto Lret;
Lret:
    { extern void xk_vig(const char *); xk_vig("fin 3573A0"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
