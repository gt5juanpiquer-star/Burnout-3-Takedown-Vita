/* 0x0017FAD0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ## 1. The dispatcher — `FUN_0017F730` [C] || crashed -> stop the loop, no release GLUE (see §1: FUN_0017F730 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00187580(void);
extern void fn_00188010(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0017FAD0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3606);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17FAD0: ;
    /* 17FAD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FAD1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 17FAD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FAD6: mov edi, eax */
    edi = eax;
    /* 17FAD8: mov al, byte ptr [ebp + 0x68] */
    SET_LO8(eax, U8((ebp + 0x68u), 0));
    /* 17FADB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FADD: je 0x17faf1 */
    if (CC_E(fl)) goto L_17FAF1;
    /* 17FADF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FAE0: mov bl, byte ptr [ebp + 0x1900] */
    SET_LO8(ebx, U8((ebp + 0x1900u), 0));
    /* 17FAE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FAE7: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 17FAEA: call 0x188010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00188010)(ebx, esi, edi);
    /* 17FAEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17FAF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_17FAF1: ;
    /* 17FAF1: mov al, byte ptr [ebp + 0x18fa] */
    SET_LO8(eax, U8((ebp + 0x18FAu), 0));
    /* 17FAF7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FAF9: jne 0x17fb03 */
    if (CC_NE(fl)) goto L_17FB03;
    /* 17FAFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FAFC: mov ecx, edi */
    ecx = edi;
    /* 17FAFE: call 0x187580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00187580)(ecx, P_U32(esp, 0));
    esp += 4;
L_17FB03: ;
    /* 17FB03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17FB04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17FB05: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
