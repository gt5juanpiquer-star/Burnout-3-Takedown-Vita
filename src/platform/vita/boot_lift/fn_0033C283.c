/* 0x0033C283 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C0D3(void);
extern void fn_0033C17F(void);
extern void fn_00345C11(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0033C283(uint32_t a_s0)
{
    XB_COV(8128);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1088), esp;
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
    esp = lf_base + 1088 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33C283: ;
    /* 33C283: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C284: mov ebp, esp */
    ebp = esp;
    /* 33C286: sub esp, 0x1ec */
    esp = lf_sub(&fl, esp, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C28C: cmp dword ptr [0x41d04c], 0 */
    (void)lf_sub(&fl, U32(0x0041D04Cu, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C293: je 0x33c2ca */
    if (CC_E(fl)) goto L_33C2CA;
    /* 33C295: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C29B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C29C: call 0x33c17f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C17F)(P_U32(esp, 0));
    esp += 4;
    /* 33C2A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C2A3: je 0x33c2ca */
    if (CC_E(fl)) goto L_33C2CA;
    /* 33C2A5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C2A8: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33C2AE: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C2B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C2B5: call 0x345c11 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00345C11)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 33C2BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C2BC: je 0x33c2ca */
    if (CC_E(fl)) goto L_33C2CA;
    /* 33C2BE: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C2C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C2C5: call 0x33c0d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C0D3)(P_U32(esp, 0));
    esp += 4;
L_33C2CA: ;
    /* 33C2CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C2CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33C2CD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33C2CE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
