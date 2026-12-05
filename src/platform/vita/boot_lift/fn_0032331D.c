/* 0x0032331D — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00322BF1(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032331D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7732);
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_32331D: ;
    /* 32331D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32331E: mov ebp, esp */
    ebp = esp;
    /* 323320: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 323323: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323324: movzx esi, word ptr [edx + 0xc] */
    esi = U16((edx + 0xCu), 0);
    /* 323328: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323329: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32332B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32332D: jbe 0x323369 */
    if (CC_BE(fl)) goto L_323369;
    /* 32332F: lea eax, [edx + 0x30] */
    eax = (edx + 0x30u);
    /* 323332: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_323333: ;
    /* 323333: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 323335: cmp ebx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323338: jne 0x323342 */
    if (CC_NE(fl)) goto L_323342;
    /* 32333A: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 32333D: cmp ebx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323340: je 0x32334c */
    if (CC_E(fl)) goto L_32334C;
L_323342: ;
    /* 323342: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323343: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 323346: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 323348: jb 0x323333 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323333; }
    /* 32334A: jmp 0x323368 */
    goto L_323368;
L_32334C: ;
    /* 32334C: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 32334F: mov eax, edi */
    eax = edi;
    /* 323351: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 323354: lea eax, [eax + edx + 0x4c] */
    eax = (eax + edx + 0x4Cu);
    /* 323358: not esi */
    esi = ~esi;
    /* 32335A: and esi, dword ptr [eax] */
    esi = lf_logic(&fl, esi & U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32335C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32335D: or esi, dword ptr [ebp + 0x18] */
    esi = lf_logic(&fl, esi | U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323360: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323361: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 323363: call 0x322bf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00322BF1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_323368: ;
    /* 323368: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_323369: ;
    /* 323369: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32336A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32336B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32336C: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
