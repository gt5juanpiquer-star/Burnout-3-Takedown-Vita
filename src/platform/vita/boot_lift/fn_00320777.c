/* 0x00320777 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244650(void);
extern void fn_0032061F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00320777(uint32_t ecx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7669);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
L_320777: ;
    /* 320777: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320778: mov esi, ecx */
    esi = ecx;
    /* 32077A: cmp dword ptr [esi + 0x14], 0x64 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32077E: jb 0x320789 */
    if (CC_B(fl)) goto L_320789;
    /* 320780: call 0x32061f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032061F)(ecx);
    /* 320785: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320787: jl 0x3207bd */
    if (CC_L(fl)) goto L_3207BD;
L_320789: ;
    /* 320789: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 32078C: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 32078F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320790: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320793: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320794: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 320797: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 32079A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32079B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32079C: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 3207A1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3207A5: and dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3207A9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3207AB: mov ax, word ptr [esp + 0x1c] */
    SET_LO16(eax, P_U16((esp + 0x1Cu), 0));
    /* 3207B0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3207B3: inc dword ptr [esi + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3207B6: mov word ptr [esi + 0x20], ax */
    U16((esi + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 3207BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3207BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3207BD: ;
    /* 3207BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3207BE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
