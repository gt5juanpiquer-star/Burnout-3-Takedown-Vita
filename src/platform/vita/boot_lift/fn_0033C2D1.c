/* 0x0033C2D1 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339628(void);
extern void fn_0033C17F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0033C2D1(void)
{
    XB_COV(8129);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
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
    esp = lf_base + 592 - 4;
    P_U32(esp, 0) = 0;
L_33C2D1: ;
    /* 33C2D1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C2D2: mov ebp, esp */
    ebp = esp;
    /* 33C2D4: sub esp, 0x1ec */
    esp = lf_sub(&fl, esp, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C2DA: mov eax, dword ptr [0x41d04c] */
    eax = U32(0x0041D04Cu, 0);
    /* 33C2DF: cmp byte ptr [eax + 0x8c8], 0 */
    (void)lf_sub(&fl, U8((eax + 0x8C8u), 0), 0x0u, 0xFFu, 0x80u);
    /* 33C2E6: jne 0x33c306 */
    if (CC_NE(fl)) goto L_33C306;
    /* 33C2E8: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C2EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C2EF: call 0x33c17f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C17F)(P_U32(esp, 0));
    esp += 4;
    /* 33C2F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C2F6: je 0x33c306 */
    if (CC_E(fl)) goto L_33C306;
    /* 33C2F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33C2FA: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C300: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C301: call 0x339628 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00339628)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
L_33C306: ;
    /* 33C306: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33C307: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
