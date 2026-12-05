/* 0x002FEEC0 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FEE81(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FEEC0(uint32_t ecx)
{
    XB_COV(7410);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2FEEC0: ;
    /* 2FEEC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEC1: mov ebp, esp */
    ebp = esp;
    /* 2FEEC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEC4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEC5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEC7: mov edi, ecx */
    edi = ecx;
    /* 2FEEC9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEECB: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEECE: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FEED1: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FEED6: cmp dword ptr [0x300e50], ebx */
    (void)lf_sub(&fl, U32(0x00300E50u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEEDC: je 0x2feeef */
    if (CC_E(fl)) goto L_2FEEEF;
    /* 2FEEDE: push 0x300e50 */
    esp -= 4;
    P_U32(esp, 0) = 0x300E50u;
    /* 2FEEE3: call dword ptr [0x36bd00] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD00u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FEEE9: mov dword ptr [0x300e50], ebx */
    U32(0x00300E50u, 0) = (uint32_t)(ebx);
L_2FEEEF: ;
    /* 2FEEEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEF0: lea esi, [edi + 0x1c] */
    esi = (edi + 0x1Cu);
    /* 2FEEF3: cmp word ptr [esi], 0x13 */
    (void)lf_sub(&fl, U16((esi), 0), 0x13u, 0xFFFFu, 0x8000u);
    /* 2FEEF7: jne 0x2fef03 */
    if (CC_NE(fl)) goto L_2FEF03;
    /* 2FEEF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEEFA: call dword ptr [0x36bd14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD14u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FEF00: not word ptr [esi] */
    U16((esi), 0) = (uint16_t)(~U16((esi), 0));
L_2FEF03: ;
    /* 2FEF03: lea esi, [edi + 0xc] */
    esi = (edi + 0xCu);
    /* 2FEF06: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF08: je 0x2fef14 */
    if (CC_E(fl)) goto L_2FEF14;
    /* 2FEF0A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF0B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF0C: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FEF12: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_2FEF14: ;
    /* 2FEF14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2FEF15: ;
    /* 2FEF15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF16: mov ecx, edi */
    ecx = edi;
    /* 2FEF18: call 0x2fee81 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEE81)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FEF1D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FEF1E: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF21: jb 0x2fef15 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FEF15; }
    /* 2FEF23: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEF26: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FEF2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FEF2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FEF2D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FEF2E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
