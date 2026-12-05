/* 0x0034278F — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003424B6(void);
extern void fn_00349085(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0034278F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8262);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_34278F: ;
    /* 34278F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342790: mov esi, ecx */
    esi = ecx;
    /* 342792: lea eax, [esi + 0x260] */
    eax = (esi + 0x260u);
    /* 342798: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 34279A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34279C: je 0x3427b5 */
    if (CC_E(fl)) goto L_3427B5;
    /* 34279E: cmp dword ptr [ecx + 8], 0x58424456 */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), 0x58424456u, 0xFFFFFFFFu, 0x80000000u);
    /* 3427A5: jne 0x3427f4 */
    if (CC_NE(fl)) goto L_3427F4;
    /* 3427A7: cmp dword ptr [ecx + 0xc], 2 */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3427AB: jb 0x3427f4 */
    if (CC_B(fl)) goto L_3427F4;
    /* 3427AD: mov eax, ecx */
    eax = ecx;
    /* 3427AF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3427B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3427B2: jmp dword ptr [edx + 0x20] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((edx + 0x20u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_3427B5: ;
    /* 3427B5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3427B7: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 3427BA: je 0x3427f4 */
    if (CC_E(fl)) goto L_3427F4;
    /* 3427BC: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 3427BF: jne 0x3427f4 */
    if (CC_NE(fl)) goto L_3427F4;
    /* 3427C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3427C2: mov ecx, esi */
    ecx = esi;
    /* 3427C4: call 0x349085 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349085)(ecx);
    /* 3427C9: mov edi, 0x2710 */
    edi = 0x2710u;
L_3427CE: ;
    /* 3427CE: cmp dword ptr [esi + 0x238], 0 */
    (void)lf_sub(&fl, U32((esi + 0x238u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3427D5: je 0x3427f3 */
    if (CC_E(fl)) goto L_3427F3;
    /* 3427D7: mov ecx, esi */
    ecx = esi;
    /* 3427D9: mov dword ptr [0xfef00144], 1 */
    U32(0xFEF00144u, 0) = (uint32_t)(0x1u);
    /* 3427E3: call 0x3424b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003424B6)(ecx);
    /* 3427E8: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 3427EA: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3427F0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3427F1: jne 0x3427ce */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3427CE; }
L_3427F3: ;
    /* 3427F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3427F4: ;
    /* 3427F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3427F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
