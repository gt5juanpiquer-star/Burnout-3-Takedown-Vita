/* 0x0003C4B0 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0003C4B0(void)
{
    XB_COV(1531);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 480 - 4;
    P_U32(esp, 0) = 0;
L_3C4B0: ;
    /* 3C4B0: mov eax, dword ptr [0x4d69a0] */
    eax = U32(0x004D69A0u, 0);
    /* 3C4B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C4B6: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3C4BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3C4BD: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3C4C2: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 3C4C7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C4CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3C4CC: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3C4D1: mov ecx, 1 */
    ecx = 0x1u;
    /* 3C4D6: jne 0x3c4ef */
    if (CC_NE(fl)) goto L_3C4EF;
    /* 3C4D8: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3C4E3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C4E4: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 3C4EA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3C4EF: ;
    /* 3C4EF: mov edx, dword ptr [0x75e030] */
    edx = U32(0x0075E030u, 0);
    /* 3C4F5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C4F7: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 3C4FD: jne 0x3c516 */
    if (CC_NE(fl)) goto L_3C516;
    /* 3C4FF: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 3C50A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C50B: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 3C511: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3C516: ;
    /* 3C516: mov edx, dword ptr [0x75e040] */
    edx = U32(0x0075E040u, 0);
    /* 3C51C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C51E: mov dword ptr [0x75d950], 0 */
    U32(0x0075D950u, 0) = (uint32_t)(0x0u);
    /* 3C528: jne 0x3c541 */
    if (CC_NE(fl)) goto L_3C541;
    /* 3C52A: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3C535: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C536: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 3C53C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3C541: ;
    /* 3C541: mov edx, dword ptr [0x75e024] */
    edx = U32(0x0075E024u, 0);
    /* 3C547: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C549: mov dword ptr [0x75d960], ecx */
    U32(0x0075D960u, 0) = (uint32_t)(ecx);
    /* 3C54F: jne 0x3c568 */
    if (CC_NE(fl)) goto L_3C568;
    /* 3C551: mov dword ptr [eax*4 + 0x75e1e0], 0x39 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 3C55C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C55D: mov dword ptr [0x75e024], ecx */
    U32(0x0075E024u, 0) = (uint32_t)(ecx);
    /* 3C563: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3C568: ;
    /* 3C568: mov edx, dword ptr [0x75e18c] */
    edx = U32(0x0075E18Cu, 0);
    /* 3C56E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C570: mov dword ptr [0x75d944], 0x201 */
    U32(0x0075D944u, 0) = (uint32_t)(0x201u);
    /* 3C57A: mov dword ptr [0x75daac], 0 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x0u);
    /* 3C584: jne 0x3c59d */
    if (CC_NE(fl)) goto L_3C59D;
    /* 3C586: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3C591: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C592: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 3C598: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3C59D: ;
    /* 3C59D: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
