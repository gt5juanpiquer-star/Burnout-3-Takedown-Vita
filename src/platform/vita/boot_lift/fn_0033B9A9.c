/* 0x0033B9A9 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033B4FC(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033B9A9(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8098);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_33B9A9: ;
    /* 33B9A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9AA: mov edi, ecx */
    edi = ecx;
    /* 33B9AC: test byte ptr [edi + 3], 2 */
    (void)lf_logic(&fl, U8((edi + 0x3u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33B9B0: je 0x33b9f7 */
    if (CC_E(fl)) goto L_33B9F7;
    /* 33B9B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9B4: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33B9BA: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33B9BC: lea esi, [edi + 0xd38] */
    esi = (edi + 0xD38u);
    /* 33B9C2: jmp 0x33b9ce */
    goto L_33B9CE;
L_33B9C4: ;
    /* 33B9C4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33B9C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9C7: mov ecx, edi */
    ecx = edi;
    /* 33B9C9: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33B9CE: ;
    /* 33B9CE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33B9D0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B9D2: jne 0x33b9c4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33B9C4; }
    /* 33B9D4: lea esi, [edi + 0xd40] */
    esi = (edi + 0xD40u);
    /* 33B9DA: jmp 0x33b9e6 */
    goto L_33B9E6;
L_33B9DC: ;
    /* 33B9DC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33B9DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9DF: mov ecx, edi */
    ecx = edi;
    /* 33B9E1: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33B9E6: ;
    /* 33B9E6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33B9E8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B9EA: jne 0x33b9dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33B9DC; }
    /* 33B9EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33B9ED: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33B9EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33B9F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33B9F1: jmp dword ptr [0x36bc54] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32(0x0036BC54u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_33B9F7: ;
    /* 33B9F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33B9F8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
