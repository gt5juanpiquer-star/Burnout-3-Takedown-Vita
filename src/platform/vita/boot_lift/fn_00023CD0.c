/* 0x00023CD0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000621C0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00023CD0(void)
{
    XB_COV(1291);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_23CD0: ;
    /* 23CD0: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 23CD5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 23CD7: jne 0x23d0b */
    if (CC_NE(fl)) goto L_23D0B;
    /* 23CD9: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 23CDE: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 23CE4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 23CE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23CE7: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x1Cu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 23CEA: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 23CEF: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 23CF4: push 0x94413ea3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EA3u;
    /* 23CF9: push 0x518c496c */
    esp -= 4;
    P_U32(esp, 0) = 0x518C496Cu;
    /* 23CFE: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 23D03: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23D05: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 23D0A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_23D0B: ;
    /* 23D0B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
