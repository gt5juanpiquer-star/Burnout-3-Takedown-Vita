/* 0x000C0420 — elevado automáticamente de 349 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001AF060(void);
extern void fn_001AF150(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C0420(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2556);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_C0420: ;
    /* C0420: sub esp, 0x110 */
    esp = lf_sub(&fl, esp, 0x110u, 0xFFFFFFFFu, 0x80000000u);
    /* C0426: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0427: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0428: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0429: mov esi, dword ptr [esp + 0x124] */
    esi = P_U32((esp + 0x124u), 0);
    /* C0430: mov eax, esi */
    eax = esi;
    /* C0432: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0438: mov ecx, dword ptr [eax + 0x740eb4] */
    ecx = U32((eax + 0x740EB4u), 0);
    /* C043E: mov edx, dword ptr [eax + 0x740eb0] */
    edx = U32((eax + 0x740EB0u), 0);
    /* C0444: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0445: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0446: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0447: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* C044B: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* C0450: mov cl, byte ptr [esp + 0x23] */
    SET_LO8(ecx, P_U8((esp + 0x23u), 0));
    /* C0454: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C0457: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* C045A: lea eax, [esp + 0x1b] */
    eax = (esp + 0x1Bu);
    /* C045E: jne 0xc0474 */
    if (CC_NE(fl)) goto L_C0474;
L_C0460: ;
    /* C0460: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* C0464: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C0466: jb 0xc0474 */
    if (CC_B(fl)) goto L_C0474;
    /* C0468: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* C046B: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* C046E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C046F: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* C0472: je 0xc0460 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_C0460; }
L_C0474: ;
    /* C0474: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* C0478: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0479: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* C047D: push 0x3aca24 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA24u;
    /* C0482: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0483: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C0488: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* C048E: mov ecx, dword ptr [esp + 0x130] */
    ecx = P_U32((esp + 0x130u), 0);
    /* C0495: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C0498: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C049A: push 0x3aca14 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA14u;
    /* C049F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C04A2: push 0x3aca08 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA08u;
    /* C04A7: lea ebx, [esp + 0x2c] */
    ebx = (esp + 0x2Cu);
    /* C04AB: lea ebp, [ecx + esi*8 + 0x10] */
    ebp = (ecx + esi * 8 + 0x10u);
    /* C04AF: call 0x1af150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001AF150)(edi, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* C04B4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C04B7: mov esi, eax */
    esi = eax;
    /* C04B9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C04BB: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* C04BF: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* C04C1: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* C04C4: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* C04C9: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* C04CE: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* C04D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C04D1: mov ecx, edi */
    ecx = edi;
    /* C04D3: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C04D6: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* C04D8: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* C04DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C04DD: mov ecx, edi */
    ecx = edi;
    /* C04DF: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C04E2: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* C04E4: jne 0xc04ef */
    if (CC_NE(fl)) goto L_C04EF;
    /* C04E6: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* C04E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C04E9: mov ecx, edi */
    ecx = edi;
    /* C04EB: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C04ED: jmp 0xc04f5 */
    goto L_C04F5;
L_C04EF: ;
    /* C04EF: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* C04F2: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_C04F5: ;
    /* C04F5: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* C04FB: mov eax, dword ptr [esp + 0x124] */
    eax = P_U32((esp + 0x124u), 0);
    /* C0502: mov ecx, dword ptr [esp + 0x128] */
    ecx = P_U32((esp + 0x128u), 0);
    /* C0509: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C050A: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* C050F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C0512: push 0x3ac9dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9DCu;
    /* C0517: lea ebx, [esp + 0x2c] */
    ebx = (esp + 0x2Cu);
    /* C051B: lea ebp, [eax + ecx*8 + 0x14] */
    ebp = (eax + ecx * 8 + 0x14u);
    /* C051F: call 0x1af150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001AF150)(edi, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* C0524: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C0527: mov esi, eax */
    esi = eax;
    /* C0529: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* C052B: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* C052F: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* C0531: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* C0534: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* C0539: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* C053E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* C0540: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0541: mov ecx, edi */
    ecx = edi;
    /* C0543: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C0546: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* C0548: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* C054C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C054D: mov ecx, edi */
    ecx = edi;
    /* C054F: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C0552: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* C0554: jne 0xc056a */
    if (CC_NE(fl)) goto L_C056A;
    /* C0556: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* C0558: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0559: mov ecx, edi */
    ecx = edi;
    /* C055B: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    /* C055D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C055E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C055F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C0560: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C0561: add esp, 0x110 */
    esp = lf_add(&fl, esp, 0x110u, 0xFFFFFFFFu, 0x80000000u);
    /* C0567: ret 8 */
    goto Lret;
L_C056A: ;
    /* C056A: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* C056D: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* C0570: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C0571: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C0572: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C0573: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C0574: add esp, 0x110 */
    esp = lf_add(&fl, esp, 0x110u, 0xFFFFFFFFu, 0x80000000u);
    /* C057A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
