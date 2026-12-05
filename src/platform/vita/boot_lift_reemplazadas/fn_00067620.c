/* 0x00067620 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_000676A0(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00067620(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1757);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_67620: ;
    /* 67620: mov eax, ecx */
    eax = ecx;
    /* 67622: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 67626: sub ecx, 3 */
    ecx = lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 67629: je 0x67687 */
    if (CC_E(fl)) goto L_67687;
    /* 6762B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6762C: je 0x67657 */
    if (CC_E(fl)) goto L_67657;
    /* 6762E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6762F: jne 0x6768e */
    if (CC_NE(fl)) goto L_6768E;
    /* 67631: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 67634: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 67637: je 0x6764b */
    if (CC_E(fl)) goto L_6764B;
    /* 67639: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6763A: jne 0x6768e */
    if (CC_NE(fl)) goto L_6768E;
    /* 6763C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 6763E: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 67646: mov ecx, eax */
    ecx = eax;
    /* 67648: jmp dword ptr [edx + 4] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_6764B: ;
    /* 6764B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 6764F: call 0x676a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000676A0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 67654: ret 0x10 */
    goto Lret;
L_67657: ;
    /* 67657: mov ecx, dword ptr [0x4d573c] */
    ecx = U32(0x004D573Cu, 0);
    /* 6765D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 67660: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 67662: je 0x6768e */
    if (CC_E(fl)) goto L_6768E;
    /* 67664: cmp dword ptr [0x4d5744], eax */
    (void)lf_sub(&fl, U32(0x004D5744u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6766A: jne 0x6768e */
    if (CC_NE(fl)) goto L_6768E;
    /* 6766C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6766D: push 0x94413ee6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EE6u;
    /* 67672: push 0xee66ce78 */
    esp -= 4;
    P_U32(esp, 0) = 0xEE66CE78u;
    /* 67677: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6767C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6767E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67683: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67684: ret 0x10 */
    goto Lret;
L_67687: ;
    /* 67687: mov dword ptr [eax + 0x58], 0 */
    U32((eax + 0x58u), 0) = (uint32_t)(0x0u);
L_6768E: ;
    /* 6768E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
