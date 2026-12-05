/* 0x0006AFE0 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0006AE10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0006AFE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1806);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6AFE0: ;
    /* 6AFE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AFE1: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6AFE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AFEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AFEB: mov edi, eax */
    edi = eax;
    /* 6AFED: addss xmm0, dword ptr [edi + 0x1c] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x1Cu), 0);
    /* 6AFF2: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 6AFF7: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6AFFC: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 6B002: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B004: mov ecx, esi */
    ecx = esi;
    /* 6B006: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0x94u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6B00C: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B00F: jne 0x6b06c */
    if (CC_NE(fl)) goto L_6B06C;
    /* 6B011: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 6B014: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B017: ja 0x6b06c */
    if (CC_A(fl)) goto L_6B06C;
    /* 6B019: jmp dword ptr [eax*4 + 0x6b070] */
    switch (eax) {
    case 0: goto L_6B020;
    case 1: goto L_6B054;
    case 2: goto L_6B020;
    case 3: goto L_6B054;
    default: goto Lret;
    }
L_6B020: ;
    /* 6B020: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6B025: comiss xmm0, dword ptr [0x3b1ba8] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1BA8u, 0));
    /* 6B02C: jbe 0x6b06c */
    if (CC_BE(fl)) goto L_6B06C;
    /* 6B02E: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 6B033: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B035: je 0x6b041 */
    if (CC_E(fl)) goto L_6B041;
    /* 6B037: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 6B03C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_6B041: ;
    /* 6B041: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6B043: mov ecx, esi */
    ecx = esi;
    /* 6B045: call dword ptr [eax + 0xd8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD8u), 0))(ecx);
    /* 6B04B: call 0x6ae10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006AE10)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6B050: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B051: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B052: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B053: ret  */
    goto Lret;
L_6B054: ;
    /* 6B054: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6B059: comiss xmm0, dword ptr [0x3a1dc0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A1DC0u, 0));
    /* 6B060: jbe 0x6b06c */
    if (CC_BE(fl)) goto L_6B06C;
    /* 6B062: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B064: mov ecx, esi */
    ecx = esi;
    /* 6B066: call dword ptr [edx + 0xdc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xDCu), 0))(ecx);
L_6B06C: ;
    /* 6B06C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B06D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B06E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B06F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
