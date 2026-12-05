// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void calls=fn_00307658:s0,s1:pop campos=a0+0x18:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x003078C4 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00307658(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

void fn_003078C4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7545);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3078C4: ;
    /* 3078C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3078C5: mov ebp, esp */
    ebp = esp;
    /* 3078C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3078C8: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3078CB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3078CD: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3078D1: ja 0x30791c */
    if (CC_A(fl)) goto L_30791C;
    /* 3078D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3078D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3078D5: ;
    /* 3078D5: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 3078D8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3078DA: jle 0x307900 */
    if (CC_LE(fl)) goto L_307900;
    /* 3078DC: shl dword ptr [esi + 0x20], 8 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x20u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 3078E0: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 3078E3: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 3078E6: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 3078E9: add dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x24u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 3078ED: or ebx, edi */
    ebx = lf_logic(&fl, ebx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3078EF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3078F0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3078F1: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 3078F4: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 3078F7: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3078FA: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3078FE: jbe 0x3078d5 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_3078D5; }
L_307900: ;
    /* 307900: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 307904: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 307905: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 307906: ja 0x30791c */
    if (CC_A(fl)) goto L_30791C;
    /* 307908: cmp dword ptr [esi + 0x1c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30790C: jg 0x30791c */
    if (CC_G(fl)) goto L_30791C;
    /* 30790E: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 307911: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307912: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307913: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 307918: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30791A: jl 0x307943 */
    if (CC_L(fl)) goto L_307943;
L_30791C: ;
    /* 30791C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 30791F: cmp dword ptr [esi + 0x24], edx */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307922: jae 0x30792b */
    if (CC_AE(fl)) goto L_30792B;
    /* 307924: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 307929: jmp 0x307943 */
    goto L_307943;
L_30792B: ;
    /* 30792B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30792D: mov cl, byte ptr [esi + 0x24] */
    SET_LO8(ecx, U8((esi + 0x24u), 0));
    /* 307930: mov esi, dword ptr [esi + 0x20] */
    esi = U32((esi + 0x20u), 0);
    /* 307933: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 307935: shr esi, cl */
    esi = lf_shr(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307937: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 307939: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 30793A: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30793C: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30793E: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 307941: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
L_307943: ;
    /* 307943: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 307944: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 307945: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
