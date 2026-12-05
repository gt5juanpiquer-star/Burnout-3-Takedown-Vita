/* 0x002FC23E — elevado automáticamente de 383 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F93BA(void);
extern void fn_002FAB45(void);
extern void fn_002FBE61(void);
extern void fn_002FC0FD(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC23E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7312);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FC23E: ;
    /* 2FC23E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC23F: mov ebp, esp */
    ebp = esp;
    /* 2FC241: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC244: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC245: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC246: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC247: mov esi, ecx */
    esi = ecx;
    /* 2FC249: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 2FC24B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2FC24C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC24F: lea edi, [ebp - 0x2c] */
    edi = (ebp + 0xFFFFFFD4u);
    /* 2FC252: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2FC254: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC256: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC259: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FC25C: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FC261: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FC265: or byte ptr [esi + 0x17], 2 */
    U8((esi + 0x17u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x17u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 2FC269: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* 2FC26C: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_2FC26E: ;
    /* 2FC26E: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FC274: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC277: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC279: jb 0x2fc26e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC26E; }
    /* 2FC27B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC27D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC27F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC280: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC282: jbe 0x2fc2f4 */
    if (CC_BE(fl)) goto L_2FC2F4;
    /* 2FC284: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FC287: ;
    /* 2FC287: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC289: movzx ecx, word ptr [edx] */
    ecx = U16((edx), 0);
    /* 2FC28C: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2FC292: mov dword ptr [0xfe8202fc], edi */
    U32(0xFE8202FCu, 0) = (uint32_t)(edi);
    /* 2FC298: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2FC29B: je 0x2fc2a3 */
    if (CC_E(fl)) goto L_2FC2A3;
    /* 2FC29D: or ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FC2A3: ;
    /* 2FC2A3: mov dword ptr [0xfe820304], ecx */
    U32(0xFE820304u, 0) = (uint32_t)(ecx);
    /* 2FC2A9: mov ecx, dword ptr [ebp + eax*4 - 0x2c] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFD4u), 0);
    /* 2FC2AD: mov dword ptr [0xfe820360], ecx */
    U32(0xFE820360u, 0) = (uint32_t)(ecx);
    /* 2FC2B3: mov ecx, dword ptr [ebp + eax*4 - 0x20] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFE0u), 0);
    /* 2FC2B7: mov dword ptr [0xfe820364], ecx */
    U32(0xFE820364u, 0) = (uint32_t)(ecx);
    /* 2FC2BD: mov ecx, dword ptr [ebp + eax*4 - 0x14] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFECu), 0);
    /* 2FC2C1: mov dword ptr [0xfe820368], ecx */
    U32(0xFE820368u, 0) = (uint32_t)(ecx);
    /* 2FC2C7: mov ecx, dword ptr [esi + 0x154] */
    ecx = U32((esi + 0x154u), 0);
    /* 2FC2CD: mov dword ptr [0xfe8203a0], ecx */
    U32(0xFE8203A0u, 0) = (uint32_t)(ecx);
    /* 2FC2D3: mov dword ptr [0xfe8203dc], 0x20 */
    U32(0xFE8203DCu, 0) = (uint32_t)(0x20u);
    /* 2FC2DD: mov dword ptr [0xfe8203a4], ebx */
    U32(0xFE8203A4u, 0) = (uint32_t)(ebx);
    /* 2FC2E3: mov dword ptr [0xfe8202fc], ebx */
    U32(0xFE8202FCu, 0) = (uint32_t)(ebx);
    /* 2FC2E9: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FC2ED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC2EE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC2EF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC2F0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC2F2: jb 0x2fc287 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC287; }
L_2FC2F4: ;
    /* 2FC2F4: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC2F7: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC2FC: mov ecx, esi */
    ecx = esi;
    /* 2FC2FE: call 0x2fbe61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBE61)(ecx);
    /* 2FC303: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FC307: movzx eax, word ptr [esi + eax*2 + 0xa] */
    eax = U16((esi + eax * 2 + 0xAu), 0);
    /* 2FC30C: mov ecx, dword ptr [0x300fc8] */
    ecx = U32(0x00300FC8u, 0);
    /* 2FC312: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC315: lea eax, [eax + ecx + 0x54] */
    eax = (eax + ecx + 0x54u);
L_2FC319: ;
    /* 2FC319: test dword ptr [eax], 0x100000 */
    (void)lf_logic(&fl, U32((eax), 0) & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC31F: jne 0x2fc319 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FC319; }
    /* 2FC321: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC324: mov ecx, esi */
    ecx = esi;
    /* 2FC326: call 0x2fc0fd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC0FD)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC32B: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC32E: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FC333: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 2FC336: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC337: mov ecx, esi */
    ecx = esi;
    /* 2FC339: call 0x2fab45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAB45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC33E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC341: mov ecx, esi */
    ecx = esi;
    /* 2FC343: call 0x2f93ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93BA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC348: movzx edx, byte ptr [esi + 0x64] */
    edx = U8((esi + 0x64u), 0);
    /* 2FC34C: mov ecx, edx */
    ecx = edx;
    /* 2FC34E: imul ecx, ecx, 7 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_2FC351: ;
    /* 2FC351: mov ebx, dword ptr [0xfe820010] */
    ebx = U32(0xFE820010u, 0);
    /* 2FC357: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC35A: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC35C: jb 0x2fc351 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC351; }
    /* 2FC35E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC360: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC362: jbe 0x2fc3ae */
    if (CC_BE(fl)) goto L_2FC3AE;
    /* 2FC364: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FC367: ;
    /* 2FC367: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 2FC36A: mov dword ptr [0xfe8202f8], ebx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ebx);
    /* 2FC370: mov dword ptr [0xfe8202fc], edi */
    U32(0xFE8202FCu, 0) = (uint32_t)(edi);
    /* 2FC376: mov ebx, dword ptr [ebp + ecx*4 - 0x2c] */
    ebx = U32((ebp + ecx * 4 + 0xFFFFFFD4u), 0);
    /* 2FC37A: mov dword ptr [0xfe820360], ebx */
    U32(0xFE820360u, 0) = (uint32_t)(ebx);
    /* 2FC380: mov ebx, dword ptr [ebp + ecx*4 - 0x20] */
    ebx = U32((ebp + ecx * 4 + 0xFFFFFFE0u), 0);
    /* 2FC384: mov dword ptr [0xfe820364], ebx */
    U32(0xFE820364u, 0) = (uint32_t)(ebx);
    /* 2FC38A: mov ebx, dword ptr [ebp + ecx*4 - 0x14] */
    ebx = U32((ebp + ecx * 4 + 0xFFFFFFECu), 0);
    /* 2FC38E: mov dword ptr [0xfe820368], ebx */
    U32(0xFE820368u, 0) = (uint32_t)(ebx);
    /* 2FC394: mov dword ptr [0xfe8203d8], eax */
    U32(0xFE8203D8u, 0) = (uint32_t)(eax);
    /* 2FC399: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FC3A3: movzx ebx, byte ptr [esi + 0x64] */
    ebx = U8((esi + 0x64u), 0);
    /* 2FC3A7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC3A8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC3A9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC3AA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC3AC: jb 0x2fc367 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC367; }
L_2FC3AE: ;
    /* 2FC3AE: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC3B1: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC3B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC3B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC3B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FC3B9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC3BA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
