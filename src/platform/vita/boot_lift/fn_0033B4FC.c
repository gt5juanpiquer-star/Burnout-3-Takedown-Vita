/* 0x0033B4FC — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00339D4E(void);
extern void fn_0033A77C(void);
extern void fn_0034AE72(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033B4FC(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8093);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33B4FC: ;
    /* 33B4FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B4FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B4FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B4FF: mov edi, ecx */
    edi = ecx;
    /* 33B501: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33B507: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 33B50B: test byte ptr [esi + 0xc], 2 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33B50F: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33B511: je 0x33b53a */
    if (CC_E(fl)) goto L_33B53A;
    /* 33B513: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B517: mov ecx, edi */
    ecx = edi;
    /* 33B519: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B51A: call 0x34ae72 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034AE72)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B51F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B521: jne 0x33b53a */
    if (CC_NE(fl)) goto L_33B53A;
    /* 33B523: push 0x1000018 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000018u;
    /* 33B528: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33B52A: mov ecx, esi */
    ecx = esi;
    /* 33B52C: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B531: mov dword ptr [esi + 8], 0x2d636f73 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2D636F73u);
    /* 33B538: jmp 0x33b56a */
    goto L_33B56A;
L_33B53A: ;
    /* 33B53A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 33B53D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33B53F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 33B541: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 33B544: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B545: mov ecx, edi */
    ecx = edi;
    /* 33B547: call 0x33a77c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033A77C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33B54C: test byte ptr [esi + 0xe], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0xEu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 33B550: je 0x33b562 */
    if (CC_E(fl)) goto L_33B562;
    /* 33B552: push 0x800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x800000u;
    /* 33B557: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33B559: mov ecx, esi */
    ecx = esi;
    /* 33B55B: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B560: jmp 0x33b56a */
    goto L_33B56A;
L_33B562: ;
    /* 33B562: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B563: mov ecx, edi */
    ecx = edi;
    /* 33B565: call 0x339d4e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D4E)(ecx, P_U32(esp, 0));
    esp += 4;
L_33B56A: ;
    /* 33B56A: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33B56C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33B572: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33B573: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33B574: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B576: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33B577: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
