/* 0x002FE6FA — elevado automáticamente de 2101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FE029(void);
extern void fn_002FE060(void);
extern void fn_002FE097(void);
extern void fn_002FE0F2(void);
extern void fn_002FE602(void);
extern void fn_002FEE81(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FE6FA(uint32_t ecx, uint32_t ebx, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 640 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FE6FA: ;
    /* 2FE6FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE6FB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FE6FD: mov esi, ecx */
    esi = ecx;
    /* 2FE6FF: call 0x2fe602 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE602)(P_U32(esp, 0));
    esp += 4;
    /* 2FE704: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FE706: mov ecx, esi */
    ecx = esi;
    /* 2FE708: call 0x2fe029 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE029)(P_U32(esp, 0));
    esp += 4;
    /* 2FE70D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FE70F: mov ecx, esi */
    ecx = esi;
    /* 2FE711: call 0x2fe060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE060)(P_U32(esp, 0));
    esp += 4;
    /* 2FE716: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FE718: mov ecx, esi */
    ecx = esi;
    /* 2FE71A: call 0x2fe097 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE097)(P_U32(esp, 0));
    esp += 4;
    /* 2FE71F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FE721: mov ecx, esi */
    ecx = esi;
    /* 2FE723: call 0x2fe0f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE0F2)(P_U32(esp, 0));
    esp += 4;
    /* 2FE728: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 2FE72D: mov dword ptr [0xfe802054], eax */
    U32(0xFE802054u, 0) = (uint32_t)(eax);
    /* 2FE732: mov dword ptr [0xfe802060], eax */
    U32(0xFE802060u, 0) = (uint32_t)(eax);
    /* 2FE737: mov dword ptr [0xfe80206c], eax */
    U32(0xFE80206Cu, 0) = (uint32_t)(eax);
    /* 2FE73C: mov dword ptr [0xfe802058], eax */
    U32(0xFE802058u, 0) = (uint32_t)(eax);
    /* 2FE741: mov dword ptr [0xfe802064], eax */
    U32(0xFE802064u, 0) = (uint32_t)(eax);
    /* 2FE746: mov dword ptr [0xfe802070], eax */
    U32(0xFE802070u, 0) = (uint32_t)(eax);
    /* 2FE74B: mov dword ptr [0xfe80205c], eax */
    U32(0xFE80205Cu, 0) = (uint32_t)(eax);
    /* 2FE750: mov dword ptr [0xfe802068], eax */
    U32(0xFE802068u, 0) = (uint32_t)(eax);
    /* 2FE755: mov dword ptr [0xfe802074], eax */
    U32(0xFE802074u, 0) = (uint32_t)(eax);
    /* 2FE75A: mov dword ptr [0xfe83fffc], 0 */
    U32(0xFE83FFFCu, 0) = (uint32_t)(0x0u);
    /* 2FE764: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 2FE767: mov dword ptr [0xfe85fffc], 1 */
    U32(0xFE85FFFCu, 0) = (uint32_t)(0x1u);
    /* 2FE771: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE772: jmp 0x2feec0 */
    goto L_2FEEC0;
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
