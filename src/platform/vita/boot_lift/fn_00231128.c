/* 0x00231128 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0023E250(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00231128(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6191);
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_231128: ;
    /* 231128: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231129: mov ebx, esp */
    ebx = esp;
    /* 23112B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23112E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23112F: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 231132: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 231135: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 231138: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 23113B: mov ebp, dword ptr [ebx + 0x14] */
    ebp = U32((ebx + 0x14u), 0);
    /* 23113E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 231140: je 0x23116e */
    if (CC_E(fl)) goto L_23116E;
    /* 231142: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 231144: je 0x23116e */
    if (CC_E(fl)) goto L_23116E;
    /* 231146: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 231148: je 0x23116e */
    if (CC_E(fl)) goto L_23116E;
    /* 23114A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23114C: jle 0x23117d */
    if (CC_LE(fl)) goto L_23117D;
    /* 23114E: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 231151: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 231155: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 231159: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 23115D: call 0x23e250 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_0023E250)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 231162: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 231164: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 231167: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231168: mov esp, ebx */
    esp = ebx;
    /* 23116A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23116B: ret 0x10 */
    goto Lret;
L_23116E: ;
    /* 23116E: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 231173: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 231176: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231177: mov esp, ebx */
    esp = ebx;
    /* 231179: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23117A: ret 0x10 */
    goto Lret;
L_23117D: ;
    /* 23117D: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 231182: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 231185: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231186: mov esp, ebx */
    esp = ebx;
    /* 231188: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231189: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
