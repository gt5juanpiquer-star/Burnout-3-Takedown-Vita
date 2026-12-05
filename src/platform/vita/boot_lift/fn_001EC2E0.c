/* 0x001EC2E0 — elevado automáticamente de 277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EC2E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4747);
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
L_1EC2E0: ;
    /* 1EC2E0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC2E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC2E4: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1EC2E8: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EC2EA: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC2ED: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1EC2F1: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 1EC2F4: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EC2F7: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1EC2F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC2FB: je 0x1ec3f0 */
    if (CC_E(fl)) goto L_1EC3F0;
    /* 1EC301: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC302: mov edi, dword ptr [ecx + 0xc] */
    edi = U32((ecx + 0xCu), 0);
    /* 1EC305: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC307: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC309: jbe 0x1ec3ef */
    if (CC_BE(fl)) goto L_1EC3EF;
    /* 1EC30F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC310: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
L_1EC314: ;
    /* 1EC314: cmp dword ptr [edi], ebp */
    (void)lf_sub(&fl, U32((edi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC316: je 0x1ec327 */
    if (CC_E(fl)) goto L_1EC327;
    /* 1EC318: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC31B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC31C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC31E: jb 0x1ec314 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC314; }
    /* 1EC320: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC321: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC322: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC323: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC326: ret  */
    goto Lret;
L_1EC327: ;
    /* 1EC327: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EC32A: jne 0x1ec3ee */
    if (CC_NE(fl)) goto L_1EC3EE;
    /* 1EC330: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 1EC333: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1EC336: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EC338: lea edx, [ecx + ecx*8] */
    edx = (ecx + ecx * 8);
    /* 1EC33B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1EC33E: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 1EC341: lea edx, [ecx - 0x24] */
    edx = (ecx + 0xFFFFFFDCu);
    /* 1EC344: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC346: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC347: je 0x1ec353 */
    if (CC_E(fl)) goto L_1EC353;
    /* 1EC349: lea esi, [ecx - 0x24] */
    esi = (ecx + 0xFFFFFFDCu);
    /* 1EC34C: mov ecx, 9 */
    ecx = 0x9u;
    /* 1EC351: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_1EC353: ;
    /* 1EC353: dec dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_dec(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EC355: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EC358: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC35A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC35C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EC360: jbe 0x1ec3ed */
    if (CC_BE(fl)) goto L_1EC3ED;
    /* 1EC366: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EC36A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EC370: ;
    /* 1EC370: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EC373: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 1EC376: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC379: je 0x1ec3d2 */
    if (CC_E(fl)) goto L_1EC3D2;
    /* 1EC37B: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EC37D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1EC381: mov edx, dword ptr [edx + 0x30] */
    edx = U32((edx + 0x30u), 0);
    /* 1EC384: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1EC388: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EC38A: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC38C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC38E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC390: jbe 0x1ec3ab */
    if (CC_BE(fl)) goto L_1EC3AB;
    /* 1EC392: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
L_1EC395: ;
    /* 1EC395: cmp dword ptr [esi], ebp */
    (void)lf_sub(&fl, U32((esi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC397: je 0x1ec3a6 */
    if (CC_E(fl)) goto L_1EC3A6;
    /* 1EC399: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC39A: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC39D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC39F: jb 0x1ec395 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC395; }
    /* 1EC3A1: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1EC3A4: jmp 0x1ec3b6 */
    goto L_1EC3B6;
L_1EC3A6: ;
    /* 1EC3A6: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC3A9: jne 0x1ec3b0 */
    if (CC_NE(fl)) goto L_1EC3B0;
L_1EC3AB: ;
    /* 1EC3AB: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1EC3AE: jmp 0x1ec3b6 */
    goto L_1EC3B6;
L_1EC3B0: ;
    /* 1EC3B0: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1EC3B3: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
L_1EC3B6: ;
    /* 1EC3B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC3B8: jne 0x1ec3d2 */
    if (CC_NE(fl)) goto L_1EC3D2;
    /* 1EC3BA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EC3BE: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EC3C1: lea edx, [edi + edi*4] */
    edx = (edi + edi * 4);
    /* 1EC3C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC3C5: lea edx, [ecx + edx*8] */
    edx = (ecx + edx * 8);
    /* 1EC3C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC3C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC3CA: call 0x1ec2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EC2E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EC3CF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1EC3D2: ;
    /* 1EC3D2: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EC3D6: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EC3DA: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EC3DD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC3DE: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC3E1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC3E3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EC3E7: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1EC3EB: jb 0x1ec370 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC370; }
L_1EC3ED: ;
    /* 1EC3ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1EC3EE: ;
    /* 1EC3EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1EC3EF: ;
    /* 1EC3EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1EC3F0: ;
    /* 1EC3F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC3F1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC3F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
