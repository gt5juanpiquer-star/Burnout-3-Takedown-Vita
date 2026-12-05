/* 0x002CFABD — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CE540(void);
extern void fn_002CF01A(void);
extern void fn_002D0B38(void);
extern void fn_002D0B85(void);
extern void fn_002D0BED(void);
extern void fn_002D4796(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002CFABD(uint32_t a_s0)
{
    XB_COV(7014);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2CFABD: ;
    /* 2CFABD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFABE: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2CFAC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAC3: mov ecx, esi */
    ecx = esi;
    /* 2CFAC5: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CFACA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFACC: jne 0x2cfb0e */
    if (CC_NE(fl)) goto L_2CFB0E;
    /* 2CFACE: and dword ptr [esi + 0x114], eax */
    U32((esi + 0x114u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x114u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFAD4: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2CFAD6: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2CFAD7: mov ecx, esi */
    ecx = esi;
    /* 2CFAD9: call 0x2d0bed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0BED)(ecx, edx);
    /* 2CFADE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2CFAE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAE1: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CFAE6: cmp byte ptr [esi + 0xa3], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA3u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CFAED: mov edi, eax */
    edi = eax;
    /* 2CFAEF: je 0x2cfafc */
    if (CC_E(fl)) goto L_2CFAFC;
    /* 2CFAF1: mov ecx, esi */
    ecx = esi;
    /* 2CFAF3: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CFAF8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFAFA: jne 0x2cfb05 */
    if (CC_NE(fl)) goto L_2CFB05;
L_2CFAFC: ;
    /* 2CFAFC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAFE: call 0x2ce540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CE540)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CFB03: jmp 0x2cfb23 */
    goto L_2CFB23;
L_2CFB05: ;
    /* 2CFB05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB06: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB07: call 0x2d4796 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D4796)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CFB0C: jmp 0x2cfb23 */
    goto L_2CFB23;
L_2CFB0E: ;
    /* 2CFB0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB0F: call 0x2cf01a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CF01A)(P_U32(esp, 0));
    esp += 4;
    /* 2CFB14: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFB16: lea eax, [esi + 0x114] */
    eax = (esi + 0x114u);
    /* 2CFB1C: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFB1E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 2CFB21: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_2CFB23: ;
    /* 2CFB23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CFB24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CFB25: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
