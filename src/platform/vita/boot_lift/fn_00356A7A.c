/* 0x00356A7A — elevado automáticamente de 491 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00356D22(void);
extern void fn_0035A7B8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00356A7A(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(8600);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_356A7A: ;
    /* 356A7A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A7B: mov ebp, esp */
    ebp = esp;
    /* 356A7D: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 356A80: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A83: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 356A86: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 356A88: mov ebx, eax */
    ebx = eax;
    /* 356A8A: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 356A8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A8E: call 0x356d22 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00356D22)(edi, P_U32(esp, 0));
    esp += 4;
    /* 356A93: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 356A96: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 356A99: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 356A9C: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 356A9F: mov eax, 0x1ffc */
    eax = 0x1FFCu;
    /* 356AA4: lea ecx, [ebx*4 + 0x10] */
    ecx = (ebx * 4 + 0x10u);
    /* 356AAB: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356AAD: mov edi, 0xea0000 */
    edi = 0xEA0000u;
    /* 356AB2: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AB4: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 356AB7: lea ecx, [ebx*4 + 0x30] */
    ecx = (ebx * 4 + 0x30u);
    /* 356ABE: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356AC0: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AC2: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 356AC5: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 356AC8: lea ecx, [edx + ecx - 1] */
    ecx = (edx + ecx + 0xFFFFFFFFu);
    /* 356ACC: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 356ACF: lea ecx, [ebx*4 + 0x50] */
    ecx = (ebx * 4 + 0x50u);
    /* 356AD6: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356AD8: lea eax, [ebx + 0x10024] */
    eax = (ebx + 0x10024u);
    /* 356ADE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 356AE1: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AE3: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 356AE6: lea eax, [ebx + 0x40090] */
    eax = (ebx + 0x40090u);
    /* 356AEC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 356AEF: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AF1: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 356AF4: mov eax, ebx */
    eax = ebx;
    /* 356AF6: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AF8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 356AFB: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AFD: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 356B00: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_356B03: ;
    /* 356B03: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 356B06: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 356B0B: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 356B0F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 356B12: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 356B15: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 356B18: mov dword ptr [eax + 0x100244], edx */
    U32((eax + 0x100244u), 0) = (uint32_t)(edx);
    /* 356B1E: mov dword ptr [eax + 0x100248], ecx */
    U32((eax + 0x100248u), 0) = (uint32_t)(ecx);
    /* 356B24: mov dword ptr [eax + 0x400904], edx */
    U32((eax + 0x400904u), 0) = (uint32_t)(edx);
    /* 356B2A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 356B2D: mov dword ptr [eax + 0x400908], ecx */
    U32((eax + 0x400908u), 0) = (uint32_t)(ecx);
    /* 356B33: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 356B36: je 0x356b3d */
    if (CC_E(fl)) goto L_356B3D;
    /* 356B38: or eax, 3 */
    eax = lf_logic(&fl, eax | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 356B3B: jmp 0x356b40 */
    goto L_356B40;
L_356B3D: ;
    /* 356B3D: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_356B40: ;
    /* 356B40: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 356B42: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 356B45: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 356B47: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 356B4A: mov dword ptr [esi + 0x400750], edx */
    U32((esi + 0x400750u), 0) = (uint32_t)(edx);
    /* 356B50: mov dword ptr [esi + 0x400754], eax */
    U32((esi + 0x400754u), 0) = (uint32_t)(eax);
    /* 356B56: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 356B59: mov dword ptr [esi + 0x400750], eax */
    U32((esi + 0x400750u), 0) = (uint32_t)(eax);
    /* 356B5F: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 356B62: mov dword ptr [esi + 0x400754], eax */
    U32((esi + 0x400754u), 0) = (uint32_t)(eax);
    /* 356B68: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 356B6B: mov dword ptr [esi + 0x400750], eax */
    U32((esi + 0x400750u), 0) = (uint32_t)(eax);
    /* 356B71: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 356B74: mov dword ptr [esi + 0x400754], ecx */
    U32((esi + 0x400754u), 0) = (uint32_t)(ecx);
    /* 356B7A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 356B7C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 356B7F: cmp eax, dword ptr [ecx] */
    (void)lf_sub(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356B81: jne 0x356b03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356B03; }
    /* 356B83: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 356B86: mov eax, dword ptr [ecx + 0x100248] */
    eax = U32((ecx + 0x100248u), 0);
    /* 356B8C: cmp eax, dword ptr [ecx + 0x400908] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x400908u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356B92: jne 0x356b03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356B03; }
    /* 356B98: mov eax, ecx */
    eax = ecx;
    /* 356B9A: mov ecx, dword ptr [eax + 0x100244] */
    ecx = U32((eax + 0x100244u), 0);
    /* 356BA0: mov eax, dword ptr [eax + 0x400904] */
    eax = U32((eax + 0x400904u), 0);
    /* 356BA6: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356BA8: test eax, 0xffffc000 */
    (void)lf_logic(&fl, eax & 0xFFFFC000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356BAD: jne 0x356b03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356B03; }
    /* 356BB3: mov ecx, 0x80000000 */
    ecx = 0x80000000u;
    /* 356BB8: test dword ptr [ebp + 0x18], ecx */
    (void)lf_logic(&fl, U32((ebp + 0x18u), 0) & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356BBB: je 0x356c52 */
    if (CC_E(fl)) goto L_356C52;
    /* 356BC1: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 356BC4: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 356BC7: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356BC9: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 356BCC: mov eax, 0x4000000 */
    eax = 0x4000000u;
    /* 356BD1: test dword ptr [ebp + 0x18], eax */
    (void)lf_logic(&fl, U32((ebp + 0x18u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356BD4: je 0x356bd9 */
    if (CC_E(fl)) goto L_356BD9;
    /* 356BD6: or dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
L_356BD9: ;
    /* 356BD9: lea eax, [ebx*4 + 0x90] */
    eax = (ebx * 4 + 0x90u);
    /* 356BE0: and eax, 0x1ffc */
    eax = lf_logic(&fl, eax & 0x1FFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 356BE5: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 356BE7: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 356BEA: lea edi, [esi + ebx*4 + 0x100300] */
    edi = (esi + ebx * 4 + 0x100300u);
L_356BF1: ;
    /* 356BF1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 356BF4: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 356BF9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 356BFC: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 356BFF: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 356C01: mov dword ptr [esi + ebx*4 + 0x400980], eax */
    U32((esi + ebx * 4 + 0x400980u), 0) = (uint32_t)(eax);
    /* 356C08: mov dword ptr [esi + 0x400750], ecx */
    U32((esi + 0x400750u), 0) = (uint32_t)(ecx);
    /* 356C0E: mov dword ptr [esi + 0x400754], eax */
    U32((esi + 0x400754u), 0) = (uint32_t)(eax);
    /* 356C14: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 356C16: cmp eax, dword ptr [esi + ebx*4 + 0x400980] */
    (void)lf_sub(&fl, eax, U32((esi + ebx * 4 + 0x400980u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356C1D: jne 0x356bf1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356BF1; }
    /* 356C1F: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 356C23: je 0x356c52 */
    if (CC_E(fl)) goto L_356C52;
    /* 356C25: or ebx, dword ptr [ebp + 0x20] */
    ebx = lf_logic(&fl, ebx | U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356C28: lea edi, [esi + 0x100324] */
    edi = (esi + 0x100324u);
    /* 356C2E: or ebx, 0x80000000 */
    ebx = lf_logic(&fl, ebx | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356C34: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 356C37: lea ebx, [esi + 0x4009a0] */
    ebx = (esi + 0x4009A0u);
L_356C3D: ;
    /* 356C3D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 356C40: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 356C45: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 356C48: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 356C4A: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 356C4C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 356C4E: cmp eax, dword ptr [ebx] */
    (void)lf_sub(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356C50: jne 0x356c3d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356C3D; }
L_356C52: ;
    /* 356C52: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 356C55: mov dword ptr [esi + 0x3220], eax */
    U32((esi + 0x3220u), 0) = (uint32_t)(eax);
    /* 356C5B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 356C5C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356C5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 356C5F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356C60: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 356C61: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 356C62: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
