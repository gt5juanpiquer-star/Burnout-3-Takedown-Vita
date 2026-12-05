// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void calls=fn_00307658:s0,s1:pop campos=a0+0x18:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00307843 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00307658(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

void fn_00307843(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7544);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_307843: ;
    /* 307843: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307844: mov ebp, esp */
    ebp = esp;
    /* 307846: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307847: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30784A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30784C: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 307850: ja 0x30789b */
    if (CC_A(fl)) goto L_30789B;
    /* 307852: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307853: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_307854: ;
    /* 307854: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 307857: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307859: jle 0x30787f */
    if (CC_LE(fl)) goto L_30787F;
    /* 30785B: shl dword ptr [esi + 0x20], 8 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x20u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 30785F: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 307862: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 307865: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 307868: add dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x24u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 30786C: or ebx, edi */
    ebx = lf_logic(&fl, ebx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30786E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30786F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307870: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 307873: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 307876: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 307879: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 30787D: jbe 0x307854 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_307854; }
L_30787F: ;
    /* 30787F: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 307883: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 307884: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 307885: ja 0x30789b */
    if (CC_A(fl)) goto L_30789B;
    /* 307887: cmp dword ptr [esi + 0x1c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30788B: jg 0x30789b */
    if (CC_G(fl)) goto L_30789B;
    /* 30788D: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 307890: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307891: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307892: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 307897: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307899: jl 0x3078bf */
    if (CC_L(fl)) goto L_3078BF;
L_30789B: ;
    /* 30789B: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 30789E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3078A1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3078A3: jae 0x3078a7 */
    if (CC_AE(fl)) goto L_3078A7;
    /* 3078A5: mov edx, ecx */
    edx = ecx;
L_3078A7: ;
    /* 3078A7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3078A9: mov cl, byte ptr [esi + 0x24] */
    SET_LO8(ecx, U8((esi + 0x24u), 0));
    /* 3078AC: mov esi, dword ptr [esi + 0x20] */
    esi = U32((esi + 0x20u), 0);
    /* 3078AF: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 3078B1: shr esi, cl */
    esi = lf_shr(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3078B3: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 3078B5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3078B6: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3078B8: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3078BA: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3078BD: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
L_3078BF: ;
    /* 3078BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3078C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3078C1: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
