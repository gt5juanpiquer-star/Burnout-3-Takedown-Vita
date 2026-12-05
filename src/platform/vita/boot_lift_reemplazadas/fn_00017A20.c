#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00017A20 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ResourceSlot_CheckLoadUp [shipa-2:community] — `FUN_00017910`. Row labels come from the 685‑708 Globalus block — */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00017A20(uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_17A20: ;
    /* 17A20: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A24: lea edi, [esp + 4] */
    edi = (esp + 0x4u);
    /* 17A28: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 17A2D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 17A2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_17A30: ;
    /* 17A30: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 17A33: mov eax, dword ptr [esp + eax*4] */
    eax = U32((esp + eax * 4), 0);
    /* 17A36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17A38: je 0x17a41 */
    if (CC_E(fl)) goto L_17A41;
    /* 17A3A: cmp word ptr [eax + 0x1c], 0 */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 17A3F: jne 0x17a4e */
    if (CC_NE(fl)) goto L_17A4E;
L_17A41: ;
    /* 17A41: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17A43: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 17A46: jl 0x17a30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17A30; }
    /* 17A48: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 17A4A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A4D: ret  */
    goto Lret;
L_17A4E: ;
    /* 17A4E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17A50: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A53: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
