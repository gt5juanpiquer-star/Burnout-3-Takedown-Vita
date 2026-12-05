/* 0x00201020 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00202620(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00201020(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5303);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_201020: ;
    /* 201020: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 201024: cmp dword ptr [eax + 8], 5 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 201028: je 0x20102d */
    if (CC_E(fl)) goto L_20102D;
    /* 20102A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20102C: ret  */
    goto Lret;
L_20102D: ;
    /* 20102D: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 201031: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 201034: test ecx, 0xfffffffe */
    (void)lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 20103A: jbe 0x201052 */
    if (CC_BE(fl)) goto L_201052;
    /* 20103C: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 20103F: mov edx, dword ptr [eax + 0x2c] */
    edx = U32((eax + 0x2Cu), 0);
    /* 201042: add eax, -0x2c */
    eax = lf_add(&fl, eax, 0xFFFFFFD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201045: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 201047: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201048: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201049: call 0x202620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00202620)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 20104E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 201051: ret  */
    goto Lret;
L_201052: ;
    /* 201052: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 201053: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 201056: je 0x20105e */
    if (CC_E(fl)) goto L_20105E;
L_201058: ;
    /* 201058: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 201059: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 20105C: jne 0x201058 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201058; }
L_20105E: ;
    /* 20105E: mov edx, dword ptr [eax + 0x2c] */
    edx = U32((eax + 0x2Cu), 0);
    /* 201061: add eax, -0x2c */
    eax = lf_add(&fl, eax, 0xFFFFFFD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201064: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 201066: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201067: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201068: call 0x202620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00202620)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 20106D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 201070: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
