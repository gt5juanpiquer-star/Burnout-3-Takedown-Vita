/* 0x00167380 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00167490(void);
extern void fn_00168020(void);
extern void fn_00168150(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00167380(uint32_t eax)
{
    XB_COV(3417);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_167380: ;
    /* 167380: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167381: mov edi, eax */
    edi = eax;
    /* 167383: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 167386: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 167389: je 0x16748d */
    if (CC_E(fl)) goto L_16748D;
    /* 16738F: mov cl, byte ptr [edi + 0xc] */
    SET_LO8(ecx, U8((edi + 0xCu), 0));
    /* 167392: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 167394: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167395: mov ebp, dword ptr [edi + 0x18] */
    ebp = U32((edi + 0x18u), 0);
    /* 167398: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167399: lea esi, [ebp + 1] */
    esi = (ebp + 0x1u);
    /* 16739C: jne 0x1673b2 */
    if (CC_NE(fl)) goto L_1673B2;
    /* 16739E: movss xmm0, dword ptr [0x4d5770] */
    xm0.u[0] = U32(0x004D5770u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1673A6: addss xmm0, dword ptr [edi + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x14u), 0);
    /* 1673AB: movss dword ptr [edi + 0x14], xmm0 */
    U32((edi + 0x14u), 0) = xm0.u[0];
    /* 1673B0: jmp 0x1673ce */
    goto L_1673CE;
L_1673B2: ;
    /* 1673B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1673B4: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1673B7: jne 0x1673c5 */
    if (CC_NE(fl)) goto L_1673C5;
    /* 1673B9: call 0x168150 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00168150)(eax);
    /* 1673BE: movss dword ptr [edi + 0x14], xmm0 */
    U32((edi + 0x14u), 0) = xm0.u[0];
    /* 1673C3: jmp 0x1673ce */
    goto L_1673CE;
L_1673C5: ;
    /* 1673C5: mov ecx, dword ptr [eax + 0xc28] */
    ecx = U32((eax + 0xC28u), 0);
    /* 1673CB: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
L_1673CE: ;
    /* 1673CE: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1673D0: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1673D3: mov edx, dword ptr [esi + ecx + 0x14] */
    edx = U32((esi + ecx + 0x14u), 0);
    /* 1673D7: lea eax, [esi + ecx] */
    eax = (esi + ecx);
    /* 1673DA: and edx, 0x80000000 */
    edx = lf_logic(&fl, edx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1673E0: cmp edx, 0x80000000 */
    (void)lf_sub(&fl, edx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1673E6: jne 0x16748b */
    if (CC_NE(fl)) goto L_16748B;
    /* 1673EC: movss xmm0, dword ptr [edi + 0x14] */
    xm0.u[0] = U32((edi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1673F1: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 1673F4: jb 0x16748b */
    if (CC_B(fl)) goto L_16748B;
    /* 1673FA: mov dl, byte ptr [edi + 0x1c] */
    SET_LO8(edx, U8((edi + 0x1Cu), 0));
    /* 1673FD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1673FF: jne 0x16740b */
    if (CC_NE(fl)) goto L_16740B;
    /* 167401: shl ebp, 5 */
    ebp = lf_shl(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 167404: test byte ptr [ecx + ebp + 0x14], 0xf0 */
    (void)lf_logic(&fl, U8((ecx + ebp + 0x14u), 0) & 0xF0u, 0xFFu, 0x80u);
    /* 167409: jne 0x167422 */
    if (CC_NE(fl)) goto L_167422;
L_16740B: ;
    /* 16740B: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 16740E: mov dword ptr [ecx + 0xab8], eax */
    U32((ecx + 0xAB8u), 0) = (uint32_t)(eax);
    /* 167414: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 167417: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 167419: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 16741E: mov byte ptr [edi + 0x1c], 0 */
    U8((edi + 0x1Cu), 0) = (uint8_t)(0x0u);
L_167422: ;
    /* 167422: mov esi, dword ptr [edi + 0x18] */
    esi = U32((edi + 0x18u), 0);
    /* 167425: mov dl, byte ptr [edi + 0xc] */
    SET_LO8(edx, U8((edi + 0xCu), 0));
    /* 167428: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 167429: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 16742B: mov dword ptr [edi + 0x18], esi */
    U32((edi + 0x18u), 0) = (uint32_t)(esi);
    /* 16742E: mov eax, esi */
    eax = esi;
    /* 167430: mov ecx, 1 */
    ecx = 0x1u;
    /* 167435: je 0x16745d */
    if (CC_E(fl)) goto L_16745D;
    /* 167437: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 167439: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 16743C: mov eax, dword ptr [eax + edx + 0x14] */
    eax = U32((eax + edx + 0x14u), 0);
    /* 167440: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 167443: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 167446: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 167448: jne 0x167452 */
    if (CC_NE(fl)) goto L_167452;
    /* 16744A: mov byte ptr [0x4d577d], cl */
    U8(0x004D577Du, 0) = (uint8_t)(LO8(ecx));
    /* 167450: jmp 0x16745d */
    goto L_16745D;
L_167452: ;
    /* 167452: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 167455: jne 0x16745d */
    if (CC_NE(fl)) goto L_16745D;
    /* 167457: mov byte ptr [0x4d577e], cl */
    U8(0x004D577Eu, 0) = (uint8_t)(LO8(ecx));
L_16745D: ;
    /* 16745D: cmp dword ptr [edi + 8], ecx */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 167460: jne 0x167486 */
    if (CC_NE(fl)) goto L_167486;
    /* 167462: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 167465: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 167467: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 16746A: mov edx, dword ptr [eax + ecx + 0x14] */
    edx = U32((eax + ecx + 0x14u), 0);
    /* 16746E: and edx, 0xc00 */
    edx = lf_logic(&fl, edx & 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 167474: cmp edx, 0x800 */
    (void)lf_sub(&fl, edx, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 16747A: jne 0x167486 */
    if (CC_NE(fl)) goto L_167486;
    /* 16747C: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 16747F: mov byte ptr [eax + 0xc47], 0 */
    U8((eax + 0xC47u), 0) = (uint8_t)(0x0u);
L_167486: ;
    /* 167486: call 0x167490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00167490)(edi);
L_16748B: ;
    /* 16748B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16748C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_16748D: ;
    /* 16748D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16748E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
