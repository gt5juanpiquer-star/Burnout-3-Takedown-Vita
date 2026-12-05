/* 0x002FA76E — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA632(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FA76E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7271);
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
L_2FA76E: ;
    /* 2FA76E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA76F: mov ebp, esp */
    ebp = esp;
    /* 2FA771: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA772: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA773: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA777: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA778: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA779: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2FA77C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA77D: mov edi, ecx */
    edi = ecx;
    /* 2FA77F: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA782: add esi, -0x10 */
    esi = lf_add(&fl, esi, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA785: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FA78A: mov eax, dword ptr [0x300f88] */
    eax = U32(0x00300F88u, 0);
    /* 2FA78F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FA792: sub dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA794: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA798: lea ebx, [edi + 0x10] */
    ebx = (edi + 0x10u);
    /* 2FA79B: jmp 0x2fa7b7 */
    goto L_2FA7B7;
L_2FA79D: ;
    /* 2FA79D: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7A1: jne 0x2fa7d9 */
    if (CC_NE(fl)) goto L_2FA7D9;
    /* 2FA7A3: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FA7A6: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7A8: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7AA: jne 0x2fa7d9 */
    if (CC_NE(fl)) goto L_2FA7D9;
    /* 2FA7AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA7AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA7AE: mov ecx, edi */
    ecx = edi;
    /* 2FA7B0: call 0x2fa632 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA632)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FA7B5: mov esi, eax */
    esi = eax;
L_2FA7B7: ;
    /* 2FA7B7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FA7B9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7BB: jne 0x2fa79d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA79D; }
    /* 2FA7BD: jmp 0x2fa7d9 */
    goto L_2FA7D9;
L_2FA7BF: ;
    /* 2FA7BF: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7C3: jne 0x2fa7e0 */
    if (CC_NE(fl)) goto L_2FA7E0;
    /* 2FA7C5: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2FA7C8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7CA: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7CC: jne 0x2fa7e0 */
    if (CC_NE(fl)) goto L_2FA7E0;
    /* 2FA7CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA7CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA7D0: mov ecx, edi */
    ecx = edi;
    /* 2FA7D2: call 0x2fa632 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA632)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FA7D7: mov esi, eax */
    esi = eax;
L_2FA7D9: ;
    /* 2FA7D9: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2FA7DC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7DE: jne 0x2fa7bf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA7BF; }
L_2FA7E0: ;
    /* 2FA7E0: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 2FA7E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7E5: je 0x2fa7ef */
    if (CC_E(fl)) goto L_2FA7EF;
    /* 2FA7E7: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FA7EA: cmp ecx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA7ED: jbe 0x2fa7f2 */
    if (CC_BE(fl)) goto L_2FA7F2;
L_2FA7EF: ;
    /* 2FA7EF: mov dword ptr [edi + 0x18], esi */
    U32((edi + 0x18u), 0) = (uint32_t)(esi);
L_2FA7F2: ;
    /* 2FA7F2: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FA7F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA7F5: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FA7F8: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA7FB: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FA800: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA801: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA802: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FA803: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FA804: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
