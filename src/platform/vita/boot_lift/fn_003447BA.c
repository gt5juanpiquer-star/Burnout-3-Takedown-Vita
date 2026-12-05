/* 0x003447BA — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003444F3(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003447BA(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8302);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3447BA: ;
    /* 3447BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3447BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3447BC: mov esi, ecx */
    esi = ecx;
    /* 3447BE: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3447C4: lea ecx, [esi + 0xa94] */
    ecx = (esi + 0xA94u);
    /* 3447CA: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 3447CC: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3447CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3447D0: je 0x3447e7 */
    if (CC_E(fl)) goto L_3447E7;
L_3447D2: ;
    /* 3447D2: lea edx, [eax + 0x60] */
    edx = (eax + 0x60u);
    /* 3447D5: cmp dword ptr [esp + 0xc], edx */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3447D9: je 0x3447e3 */
    if (CC_E(fl)) goto L_3447E3;
    /* 3447DB: mov ecx, eax */
    ecx = eax;
    /* 3447DD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3447DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3447E1: jne 0x3447d2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3447D2; }
L_3447E3: ;
    /* 3447E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3447E5: jne 0x3447ee */
    if (CC_NE(fl)) goto L_3447EE;
L_3447E7: ;
    /* 3447E7: mov esi, 0x2726 */
    esi = 0x2726u;
    /* 3447EC: jmp 0x3447fc */
    goto L_3447FC;
L_3447EE: ;
    /* 3447EE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3447F0: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 3447F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3447F3: mov ecx, esi */
    ecx = esi;
    /* 3447F5: call 0x3444f3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003444F3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3447FA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3447FC: ;
    /* 3447FC: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 3447FE: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 344804: mov eax, esi */
    eax = esi;
    /* 344806: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 344807: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 344808: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
