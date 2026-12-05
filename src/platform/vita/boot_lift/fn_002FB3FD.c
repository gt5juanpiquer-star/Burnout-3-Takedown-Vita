/* 0x002FB3FD — elevado automáticamente de 330 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FB3FD(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7291);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FB3FD: ;
    /* 2FB3FD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB3FE: mov ebp, esp */
    ebp = esp;
    /* 2FB400: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB403: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB407: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB408: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB409: mov ebx, ecx */
    ebx = ecx;
    /* 2FB40B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB40C: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB40F: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB414: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2FB417: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB419: mov edx, 0xffff */
    edx = 0xFFFFu;
    /* 2FB41E: je 0x2fb433 */
    if (CC_E(fl)) goto L_2FB433;
    /* 2FB420: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2FB422: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2FB423: lea edi, [ebp - 0x20] */
    edi = (ebp + 0xFFFFFFE0u);
    /* 2FB426: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2FB428: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 2FB42B: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2FB42E: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2FB431: jmp 0x2fb45f */
    goto L_2FB45F;
L_2FB433: ;
    /* 2FB433: mov ecx, dword ptr [ebx + 0x38] */
    ecx = U32((ebx + 0x38u), 0);
    /* 2FB436: mov edi, dword ptr [ebx + 0x3c] */
    edi = U32((ebx + 0x3Cu), 0);
    /* 2FB439: movzx esi, word ptr [ebx + 0x3a] */
    esi = U16((ebx + 0x3Au), 0);
    /* 2FB43D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB43F: mov al, byte ptr [ebx + 0x1a] */
    SET_LO8(eax, U8((ebx + 0x1Au), 0));
    /* 2FB442: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB444: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB447: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2FB44A: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 2FB44D: shr eax, 0x12 */
    eax = lf_shr(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB450: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB453: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB455: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 2FB458: movzx edi, word ptr [ebx + 0x3e] */
    edi = U16((ebx + 0x3Eu), 0);
    /* 2FB45C: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
L_2FB45F: ;
    /* 2FB45F: mov edi, dword ptr [ebx + 0x70] */
    edi = U32((ebx + 0x70u), 0);
    /* 2FB462: test dword ptr [edi + 8], 0x200010 */
    (void)lf_logic(&fl, U32((edi + 0x8u), 0) & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB469: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2FB46C: je 0x2fb475 */
    if (CC_E(fl)) goto L_2FB475;
    /* 2FB46E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB470: jne 0x2fb475 */
    if (CC_NE(fl)) goto L_2FB475;
    /* 2FB472: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2FB474: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FB475: ;
    /* 2FB475: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB478: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB47B: and edi, 3 */
    edi = lf_logic(&fl, edi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB47E: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB480: mov edi, dword ptr [ebx + 0x18] */
    edi = U32((ebx + 0x18u), 0);
    /* 2FB483: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB486: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB488: and edi, 0xffe0ffff */
    edi = lf_logic(&fl, edi & 0xFFE0FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB48E: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB491: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB493: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB495: mov ecx, dword ptr [ebx + 0x70] */
    ecx = U32((ebx + 0x70u), 0);
    /* 2FB498: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 2FB49B: lea eax, [ecx + 0xb8] */
    eax = (ecx + 0xB8u);
    /* 2FB4A1: mov dword ptr [ebx + 0x38], esi */
    U32((ebx + 0x38u), 0) = (uint32_t)(esi);
    /* 2FB4A4: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4A7: je 0x2fb4c0 */
    if (CC_E(fl)) goto L_2FB4C0;
    /* 2FB4A9: test byte ptr [ecx + 0xb], 1 */
    (void)lf_logic(&fl, U8((ecx + 0xBu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FB4AD: je 0x2fb4c0 */
    if (CC_E(fl)) goto L_2FB4C0;
    /* 2FB4AF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FB4B1: mov ecx, dword ptr [ecx + 0x30] */
    ecx = U32((ecx + 0x30u), 0);
    /* 2FB4B4: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4B6: mov dword ptr [ebx + 0x3c], ecx */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 2FB4B9: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FB4BB: mov eax, dword ptr [eax + 0x34] */
    eax = U32((eax + 0x34u), 0);
    /* 2FB4BE: jmp 0x2fb4c8 */
    goto L_2FB4C8;
L_2FB4C0: ;
    /* 2FB4C0: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2FB4C3: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FB4C6: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
L_2FB4C8: ;
    /* 2FB4C8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4CA: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4CD: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4CF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB4D0: test byte ptr [ebx + 0x12], dl */
    (void)lf_logic(&fl, U8((ebx + 0x12u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 2FB4D3: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2FB4D6: je 0x2fb536 */
    if (CC_E(fl)) goto L_2FB536;
    /* 2FB4D8: movzx eax, byte ptr [ebx + 0x64] */
    eax = U8((ebx + 0x64u), 0);
    /* 2FB4DC: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 2FB4DF: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_2FB4E1: ;
    /* 2FB4E1: mov esi, dword ptr [0xfe820010] */
    esi = U32(0xFE820010u, 0);
    /* 2FB4E7: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4EA: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4EC: jb 0x2fb4e1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB4E1; }
    /* 2FB4EE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB4F2: jbe 0x2fb536 */
    if (CC_BE(fl)) goto L_2FB536;
    /* 2FB4F4: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
L_2FB4F7: ;
    /* 2FB4F7: movzx esi, word ptr [eax] */
    esi = U16((eax), 0);
    /* 2FB4FA: mov dword ptr [0xfe8202f8], esi */
    U32(0xFE8202F8u, 0) = (uint32_t)(esi);
    /* 2FB500: mov dword ptr [0xfe8202fc], edx */
    U32(0xFE8202FCu, 0) = (uint32_t)(edx);
    /* 2FB506: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* 2FB509: mov dword ptr [0xfe820318], esi */
    U32(0xFE820318u, 0) = (uint32_t)(esi);
    /* 2FB50F: mov esi, dword ptr [ebx + 0x38] */
    esi = U32((ebx + 0x38u), 0);
    /* 2FB512: mov dword ptr [0xfe820374], esi */
    U32(0xFE820374u, 0) = (uint32_t)(esi);
    /* 2FB518: mov esi, dword ptr [ebx + 0x3c] */
    esi = U32((ebx + 0x3Cu), 0);
    /* 2FB51B: mov dword ptr [0xfe820378], esi */
    U32(0xFE820378u, 0) = (uint32_t)(esi);
    /* 2FB521: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FB52B: movzx esi, byte ptr [ebx + 0x64] */
    esi = U8((ebx + 0x64u), 0);
    /* 2FB52F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB530: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB531: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB532: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB534: jb 0x2fb4f7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB4F7; }
L_2FB536: ;
    /* 2FB536: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB539: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB53E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB53F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB540: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB542: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FB543: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB544: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
