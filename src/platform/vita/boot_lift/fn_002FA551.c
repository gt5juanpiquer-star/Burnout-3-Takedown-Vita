/* 0x002FA551 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA1DD(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FA551(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7265);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA551: ;
    /* 2FA551: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA552: mov ebp, esp */
    ebp = esp;
    /* 2FA554: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA555: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA556: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA557: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA558: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA559: mov edi, ecx */
    edi = ecx;
    /* 2FA55B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA55D: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA560: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FA563: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FA568: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2FA56B: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 2FA56E: add esi, 0x17 */
    esi = lf_add(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA571: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA574: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA577: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA579: je 0x2fa618 */
    if (CC_E(fl)) goto L_2FA618;
    /* 2FA57F: cmp dword ptr [eax + 8], esi */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA582: jb 0x2fa618 */
    if (CC_B(fl)) goto L_2FA618;
    /* 2FA588: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* 2FA58B: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2FA58D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA58F: je 0x2fa618 */
    if (CC_E(fl)) goto L_2FA618;
L_2FA595: ;
    /* 2FA595: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA599: jne 0x2fa5ad */
    if (CC_NE(fl)) goto L_2FA5AD;
    /* 2FA59B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2FA59E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5A0: jb 0x2fa5ad */
    if (CC_B(fl)) goto L_2FA5AD;
    /* 2FA5A2: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5A4: je 0x2fa5ab */
    if (CC_E(fl)) goto L_2FA5AB;
    /* 2FA5A6: cmp ecx, dword ptr [ebx + 8] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5A9: jae 0x2fa5ad */
    if (CC_AE(fl)) goto L_2FA5AD;
L_2FA5AB: ;
    /* 2FA5AB: mov ebx, eax */
    ebx = eax;
L_2FA5AD: ;
    /* 2FA5AD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FA5AF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5B1: jne 0x2fa595 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA595; }
    /* 2FA5B3: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5B5: je 0x2fa618 */
    if (CC_E(fl)) goto L_2FA618;
    /* 2FA5B7: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 2FA5BA: lea ecx, [esi + 0x50] */
    ecx = (esi + 0x50u);
    /* 2FA5BD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5BF: jae 0x2fa5d3 */
    if (CC_AE(fl)) goto L_2FA5D3;
    /* 2FA5C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA5C2: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA5C5: lea eax, [ebx + esi] */
    eax = (ebx + esi);
    /* 2FA5C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA5C9: mov ecx, edi */
    ecx = edi;
    /* 2FA5CB: call 0x2fa1dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FA1DD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FA5D0: mov dword ptr [ebx + 8], esi */
    U32((ebx + 0x8u), 0) = (uint32_t)(esi);
L_2FA5D3: ;
    /* 2FA5D3: mov dword ptr [ebx + 0xc], 0x706f6c73 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x706F6C73u);
    /* 2FA5DA: cmp ebx, dword ptr [edi + 0x18] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5DD: jne 0x2fa608 */
    if (CC_NE(fl)) goto L_2FA608;
    /* 2FA5DF: and dword ptr [edi + 0x18], 0 */
    U32((edi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA5E3: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 2FA5E6: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FA5E8: jmp 0x2fa604 */
    goto L_2FA604;
L_2FA5EA: ;
    /* 2FA5EA: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5EE: jne 0x2fa602 */
    if (CC_NE(fl)) goto L_2FA602;
    /* 2FA5F0: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 2FA5F3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5F5: je 0x2fa5ff */
    if (CC_E(fl)) goto L_2FA5FF;
    /* 2FA5F7: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 2FA5FA: cmp esi, dword ptr [edx + 8] */
    (void)lf_sub(&fl, esi, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA5FD: jbe 0x2fa602 */
    if (CC_BE(fl)) goto L_2FA602;
L_2FA5FF: ;
    /* 2FA5FF: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
L_2FA602: ;
    /* 2FA602: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_2FA604: ;
    /* 2FA604: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA606: jne 0x2fa5ea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA5EA; }
L_2FA608: ;
    /* 2FA608: mov eax, dword ptr [0x300f88] */
    eax = U32(0x00300F88u, 0);
    /* 2FA60D: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 2FA610: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA612: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FA614: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA615: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
L_2FA618: ;
    /* 2FA618: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA61B: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FA620: mov eax, ebx */
    eax = ebx;
    /* 2FA622: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA625: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA627: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA628: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA62A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA62B: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA62D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FA62E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FA62F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
