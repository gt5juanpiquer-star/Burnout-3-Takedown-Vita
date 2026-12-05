/* 0x001FD560 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001DF270(void);
extern void fn_001FD240(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FD560(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5185);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1FD560: ;
    /* 1FD560: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD561: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FD565: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD566: call 0x1fd240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FD240)(P_U32(esp, 0));
    /* 1FD56B: mov ecx, dword ptr [0x41c53c] */
    ecx = U32(0x0041C53Cu, 0);
    /* 1FD571: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 1FD574: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD577: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD579: jne 0x1fd596 */
    if (CC_NE(fl)) goto L_1FD596;
    /* 1FD57B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD57D: mov dword ptr [0x41c53c], eax */
    U32(0x0041C53Cu, 0) = (uint32_t)(eax);
    /* 1FD582: mov dword ptr [0x41c540], eax */
    U32(0x0041C540u, 0) = (uint32_t)(eax);
    /* 1FD587: mov dword ptr [0x41c544], 0xffffffff */
    U32(0x0041C544u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1FD591: mov dword ptr [0x41c548], eax */
    U32(0x0041C548u, 0) = (uint32_t)(eax);
L_1FD596: ;
    /* 1FD596: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1FD598: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD59B: jne 0x1fd5af */
    if (CC_NE(fl)) goto L_1FD5AF;
    /* 1FD59D: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD5A2: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FD5A4: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 1FD5A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD5A8: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FD5AC: jmp dword ptr [eax + 8] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_1FD5AF: ;
    /* 1FD5AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD5B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
