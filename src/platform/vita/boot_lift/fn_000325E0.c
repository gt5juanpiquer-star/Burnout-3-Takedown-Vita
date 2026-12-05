/* 0x000325E0 — elevado automáticamente de 199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Render state around the draw, from `FUN_000323D0` / `FUN_000324A0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000325E0(void)
{
    XB_COV(1497);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_325E0: ;
    /* 325E0: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 325E5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 325E7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 325E9: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 325EE: mov ecx, 1 */
    ecx = 0x1u;
    /* 325F3: jne 0x3260c */
    if (CC_NE(fl)) goto L_3260C;
    /* 325F5: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 32600: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32601: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 32607: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3260C: ;
    /* 3260C: cmp dword ptr [0x75e030], edx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32612: mov dword ptr [0x75d94c], edx */
    U32(0x0075D94Cu, 0) = (uint32_t)(edx);
    /* 32618: jne 0x32631 */
    if (CC_NE(fl)) goto L_32631;
    /* 3261A: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 32625: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32626: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 3262C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_32631: ;
    /* 32631: cmp dword ptr [0x75e040], edx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32637: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
    /* 3263D: jne 0x32656 */
    if (CC_NE(fl)) goto L_32656;
    /* 3263F: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3264A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3264B: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 32651: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_32656: ;
    /* 32656: cmp dword ptr [0x75e17c], edx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3265C: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* 32662: jne 0x3267b */
    if (CC_NE(fl)) goto L_3267B;
    /* 32664: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 3266F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32670: mov dword ptr [0x75e17c], ecx */
    U32(0x0075E17Cu, 0) = (uint32_t)(ecx);
    /* 32676: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3267B: ;
    /* 3267B: cmp dword ptr [0x75e18c], edx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32681: mov dword ptr [0x75da9c], ecx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(ecx);
    /* 32687: mov dword ptr [0x75daac], edx */
    U32(0x0075DAACu, 0) = (uint32_t)(edx);
    /* 3268D: jne 0x326a6 */
    if (CC_NE(fl)) goto L_326A6;
    /* 3268F: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3269A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3269B: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 326A1: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_326A6: ;
    /* 326A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
