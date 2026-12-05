/* 0x00306CAA — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00306CAA(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7531);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_306CAA: ;
    /* 306CAA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306CAB: mov ebp, esp */
    ebp = esp;
    /* 306CAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306CAE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 306CB1: mov edx, dword ptr [esi + 0x3b8] */
    edx = U32((esi + 0x3B8u), 0);
    /* 306CB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306CB8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 306CBB: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 306CBE: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306CC0: jle 0x306cf1 */
    if (CC_LE(fl)) goto L_306CF1;
    /* 306CC2: movzx ecx, word ptr [ebp + 0x10] */
    ecx = U16((ebp + 0x10u), 0);
    /* 306CC6: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306CC8: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306CCB: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306CCE: add ecx, dword ptr [ebp + 0x14] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306CD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306CD2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306CD3: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306CD6: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 306CDB: mov ax, word ptr [esi + 0x3b8] */
    SET_LO16(eax, U16((esi + 0x3B8u), 0));
    /* 306CE2: sub word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(lf_sub(&fl, U16((edi), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 306CE5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 306CE8: and dword ptr [esi + 0x3b8], 0 */
    U32((esi + 0x3B8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x3B8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 306CEF: jmp 0x306cfd */
    goto L_306CFD;
L_306CF1: ;
    /* 306CF1: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306CF3: mov dword ptr [esi + 0x3b8], edx */
    U32((esi + 0x3B8u), 0) = (uint32_t)(edx);
    /* 306CF9: and word ptr [edi], 0 */
    U16((edi), 0) = (uint16_t)(lf_logic(&fl, U16((edi), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_306CFD: ;
    /* 306CFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 306CFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 306CFF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 306D00: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
