#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x000179A0 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ResourceSlot_CheckScrollUp [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_00017CC0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000179A0(uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_179A0: ;
    /* 179A0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 179A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179A4: lea edi, [esp + 4] */
    edi = (esp + 0x4u);
    /* 179A8: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 179AD: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 179AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_179B0: ;
    /* 179B0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 179B3: mov eax, dword ptr [esp + eax*4] */
    eax = U32((esp + eax * 4), 0);
    /* 179B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 179B8: je 0x179c1 */
    if (CC_E(fl)) goto L_179C1;
    /* 179BA: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 179BF: jne 0x179ce */
    if (CC_NE(fl)) goto L_179CE;
L_179C1: ;
    /* 179C1: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 179C3: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 179C6: jl 0x179b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_179B0; }
    /* 179C8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 179CA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 179CD: ret  */
    goto Lret;
L_179CE: ;
    /* 179CE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 179D0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 179D3: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
