// @difftest args=s0:f32,s1:u32,s2:u32,s3:ptr ret=void calls=fn_002FCD2A:s0:pop:u8 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F80E5 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

void fn_002F80E5(float a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7175);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F80E5: ;
    /* 2F80E5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F80E6: mov ebp, esp */
    ebp = esp;
    /* 2F80E8: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2F80EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F80EC: fabs  */
    fp[0] = fabs(fp[0]);
    /* 2F80EE: fadd dword ptr [0x3b1c30] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1C30u, 0))));
    /* 2F80F4: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F80F7: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2F80FC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2F80FD: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F80FF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F8100: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2F8102: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8106: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 2F8109: mov eax, 0xb4 */
    eax = 0xB4u;
    /* 2F810E: je 0x2f811b */
    if (CC_E(fl)) goto L_2F811B;
    /* 2F8110: cmp ecx, 0x5a */
    (void)lf_sub(&fl, ecx, 0x5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8113: jle 0x2f811b */
    if (CC_LE(fl)) goto L_2F811B;
    /* 2F8115: mov edx, eax */
    edx = eax;
    /* 2F8117: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8119: mov ecx, edx */
    ecx = edx;
L_2F811B: ;
    /* 2F811B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F811D: jle 0x2f8121 */
    if (CC_LE(fl)) goto L_2F8121;
    /* 2F811F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2F8121: ;
    /* 2F8121: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8123: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2F8126: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2F8127: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2F812D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F812F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F8130: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2F8132: mov ecx, eax */
    ecx = eax;
    /* 2F8134: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F8136: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8138: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F813B: lea edx, [ecx + 0x2ff5b0] */
    edx = (ecx + 0x2FF5B0u);
    /* 2F8141: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F8144: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2F8147: lea ecx, [ecx + 0x2ff5d0] */
    ecx = (ecx + 0x2FF5D0u);
    /* 2F814D: jne 0x2f8156 */
    if (CC_NE(fl)) goto L_2F8156;
    /* 2F814F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2F8151: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2F8154: jmp 0x2f815b */
    goto L_2F815B;
L_2F8156: ;
    /* 2F8156: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2F8159: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_2F815B: ;
    /* 2F815B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F815C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
