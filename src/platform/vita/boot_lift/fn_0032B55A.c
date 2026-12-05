/* 0x0032B55A — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032ACF7(void);
extern void fn_0032AE8B(void);
extern void fn_0032B402(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B55A(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7825);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32B55A: ;
    /* 32B55A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B55B: mov ebp, esp */
    ebp = esp;
    /* 32B55D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B55E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B55F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B560: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32B563: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B565: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B568: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 32B56B: je 0x32b576 */
    if (CC_E(fl)) goto L_32B576;
    /* 32B56D: mov dword ptr [ebp - 4], 0x80004005 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80004005u);
    /* 32B574: jmp 0x32b5a7 */
    goto L_32B5A7;
L_32B576: ;
    /* 32B576: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B579: mov ecx, esi */
    ecx = esi;
    /* 32B57B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B57C: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 32B583: call 0x32acf7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0032ACF7)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 32B588: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B58A: jne 0x32b59d */
    if (CC_NE(fl)) goto L_32B59D;
    /* 32B58C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B58E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B591: mov ecx, esi */
    ecx = esi;
    /* 32B593: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B594: call 0x32ae8b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032AE8B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32B599: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B59B: je 0x32b5a4 */
    if (CC_E(fl)) goto L_32B5A4;
L_32B59D: ;
    /* 32B59D: mov ecx, esi */
    ecx = esi;
    /* 32B59F: call 0x32b402 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032B402)(ecx);
L_32B5A4: ;
    /* 32B5A4: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
L_32B5A7: ;
    /* 32B5A7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32B5AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B5AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B5AC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32B5AD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
