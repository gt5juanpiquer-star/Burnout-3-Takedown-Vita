/* 0x0034B4FE — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00339D96(void);
extern void fn_0033A6AC(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034B4FE(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8403);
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
L_34B4FE: ;
    /* 34B4FE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4FF: mov ebp, esp */
    ebp = esp;
    /* 34B501: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B502: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B503: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B504: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B505: mov ebx, ecx */
    ebx = ecx;
    /* 34B507: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34B50D: test byte ptr [ebp + 0xc], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34B511: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34B514: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 34B517: mov edi, 0x8007274a */
    edi = 0x8007274Au;
    /* 34B51C: je 0x34b532 */
    if (CC_E(fl)) goto L_34B532;
    /* 34B51E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B51F: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B522: mov ecx, ebx */
    ecx = ebx;
    /* 34B524: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B525: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34B52A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B52B: mov ecx, ebx */
    ecx = ebx;
    /* 34B52D: call 0x339d96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D96)(ecx, P_U32(esp, 0));
    esp += 4;
L_34B532: ;
    /* 34B532: test byte ptr [ebp + 0xc], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 34B536: je 0x34b544 */
    if (CC_E(fl)) goto L_34B544;
    /* 34B538: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B539: push dword ptr [esi + 0x30] */
    { uint32_t lf_v = U32((esi + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B53C: mov ecx, ebx */
    ecx = ebx;
    /* 34B53E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B53F: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34B544: ;
    /* 34B544: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B547: mov ecx, esi */
    ecx = esi;
    /* 34B549: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34B54B: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B550: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 34B553: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34B559: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34B55A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34B55B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B55D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34B55E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34B55F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
