/* 0x001B3CF0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: TlsAlloc__ [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3640(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B3CF0(uint32_t ecx, uint32_t edx)
{
    XB_COV(3816);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
L_1B3CF0: ;
    /* 1B3CF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3CF2: mov dword ptr [edx + 0x20], 2 */
    U32((edx + 0x20u), 0) = (uint32_t)(0x2u);
    /* 1B3CF9: mov byte ptr [edx + 0x144], al */
    U8((edx + 0x144u), 0) = (uint8_t)(LO8(eax));
    /* 1B3CFF: nop  */
L_1B3D00: ;
    /* 1B3D00: cmp byte ptr [eax + ecx], 0x3a */
    (void)lf_sub(&fl, U8((eax + ecx), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1B3D04: je 0x1b3d0e */
    if (CC_E(fl)) goto L_1B3D0E;
    /* 1B3D06: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3D07: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3D0A: jb 0x1b3d00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B3D00; }
    /* 1B3D0C: jmp 0x1b3d12 */
    goto L_1B3D12;
L_1B3D0E: ;
    /* 1B3D0E: lea ecx, [eax + ecx + 1] */
    ecx = (eax + ecx + 0x1u);
L_1B3D12: ;
    /* 1B3D12: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1B3D14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3D15: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1B3D1A: lea eax, [edx + 0x38] */
    eax = (edx + 0x38u);
    /* 1B3D1D: mov ecx, 0x3b16a4 */
    ecx = 0x3B16A4u;
    /* 1B3D22: call 0x1b3640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001B3640)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B3D27: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3D2A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
