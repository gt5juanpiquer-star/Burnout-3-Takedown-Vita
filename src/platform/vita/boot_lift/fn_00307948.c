/* 0x00307948 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00307658(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00307948(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7546);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_307948: ;
    /* 307948: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307949: mov ebp, esp */
    ebp = esp;
    /* 30794B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30794C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30794F: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 307952: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 307955: lea edx, [ecx + edx*8] */
    edx = (ecx + edx * 8);
    /* 307958: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30795A: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30795D: jbe 0x30799f */
    if (CC_BE(fl)) goto L_30799F;
    /* 30795F: cmp ecx, 0x18 */
    (void)lf_sub(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 307962: ja 0x307991 */
    if (CC_A(fl)) goto L_307991;
    /* 307964: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_307965: ;
    /* 307965: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 307968: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30796A: jle 0x307990 */
    if (CC_LE(fl)) goto L_307990;
    /* 30796C: shl dword ptr [esi + 0x20], 8 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x20u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 307970: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 307973: movzx edi, byte ptr [eax] */
    edi = U8((eax), 0);
    /* 307976: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 307979: add dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x24u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 30797D: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30797F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307980: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307981: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 307984: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 307987: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 30798A: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 30798E: jbe 0x307965 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_307965; }
L_307990: ;
    /* 307990: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_307991: ;
    /* 307991: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 307994: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307995: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307996: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30799B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30799D: jl 0x3079b2 */
    if (CC_L(fl)) goto L_3079B2;
L_30799F: ;
    /* 30799F: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 3079A2: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 3079A5: lea ecx, [edx + ecx*8] */
    ecx = (edx + ecx * 8);
    /* 3079A8: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3079AB: jbe 0x3079b2 */
    if (CC_BE(fl)) goto L_3079B2;
    /* 3079AD: mov eax, 0x80040004 */
    eax = 0x80040004u;
L_3079B2: ;
    /* 3079B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3079B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3079B4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
