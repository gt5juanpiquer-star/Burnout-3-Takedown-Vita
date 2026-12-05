/* 0x000AFCD0 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AFED0(void);
extern void fn_000AFF70(void);
extern void fn_000B01D0(void);
extern void fn_000B0400(void);
extern void fn_000B0510(void);
extern void fn_000B0650(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000AFCD0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2417);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_AFCD0: ;
    /* AFCD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFCD1: mov ebp, esp */
    ebp = esp;
    /* AFCD3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* AFCD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFCD7: mov eax, ecx */
    eax = ecx;
    /* AFCD9: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AFCE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFCE1: jne 0xafd2e */
    if (CC_NE(fl)) goto L_AFD2E;
    /* AFCE3: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* AFCE6: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AFCE9: ja 0xafd2e */
    if (CC_A(fl)) goto L_AFD2E;
    /* AFCEB: jmp dword ptr [ecx*4 + 0xafd34] */
    switch (ecx) {
    case 0: goto L_AFCF2;
    case 1: goto L_AFCFC;
    case 2: goto L_AFD07;
    case 3: goto L_AFD1D;
    case 4: goto L_AFD11;
    case 5: goto L_AFD28;
    default: goto Lret;
    }
L_AFCF2: ;
    /* AFCF2: call 0xaff70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000AFF70)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* AFCF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFCF8: mov esp, ebp */
    esp = ebp;
    /* AFCFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFCFB: ret  */
    goto Lret;
L_AFCFC: ;
    /* AFCFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFCFD: call 0xb01d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B01D0)(P_U32(esp, 0));
    esp += 4;
    /* AFD02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFD03: mov esp, ebp */
    esp = ebp;
    /* AFD05: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFD06: ret  */
    goto Lret;
L_AFD07: ;
    /* AFD07: call 0xb0400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B0400)();
    /* AFD0C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFD0D: mov esp, ebp */
    esp = ebp;
    /* AFD0F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFD10: ret  */
    goto Lret;
L_AFD11: ;
    /* AFD11: mov ebx, eax */
    ebx = eax;
    /* AFD13: call 0xb0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0510)(ebx);
    /* AFD18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFD19: mov esp, ebp */
    esp = ebp;
    /* AFD1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFD1C: ret  */
    goto Lret;
L_AFD1D: ;
    /* AFD1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFD1E: call 0xb0650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0650)(P_U32(esp, 0));
    esp += 4;
    /* AFD23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFD24: mov esp, ebp */
    esp = ebp;
    /* AFD26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFD27: ret  */
    goto Lret;
L_AFD28: ;
    /* AFD28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFD29: call 0xafed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AFED0)(P_U32(esp, 0));
    esp += 4;
L_AFD2E: ;
    /* AFD2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFD2F: mov esp, ebp */
    esp = ebp;
    /* AFD31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFD32: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
