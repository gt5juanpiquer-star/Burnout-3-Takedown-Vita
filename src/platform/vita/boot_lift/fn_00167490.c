/* 0x00167490 — elevado automáticamente de 198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0015D3D0(void);
extern void fn_00168020(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00167490(uint32_t edi)
{
    XB_COV(3418);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_167490: ;
    /* 167490: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167491: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 167494: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 167496: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 167499: mov dl, byte ptr [eax + ecx + 0x14] */
    SET_LO8(edx, U8((eax + ecx + 0x14u), 0));
    /* 16749D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16749F: test dl, 0xf0 */
    (void)lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u);
    /* 1674A2: je 0x167552 */
    if (CC_E(fl)) goto L_167552;
    /* 1674A8: mov edx, dword ptr [eax + 0x34] */
    edx = U32((eax + 0x34u), 0);
    /* 1674AB: and edx, 0x80000000 */
    edx = lf_logic(&fl, edx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1674B1: cmp edx, 0x80000000 */
    (void)lf_sub(&fl, edx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1674B7: jne 0x1674d9 */
    if (CC_NE(fl)) goto L_1674D9;
    /* 1674B9: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 1674BC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1674BF: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1674C2: movss xmm0, dword ptr [ecx + edx + 0x20] */
    xm0.u[0] = U32((ecx + edx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1674C8: subss xmm0, dword ptr [ecx + edx] */
    xm0.f[0] = xm0.f[0] - F32((ecx + edx), 0);
    /* 1674CD: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1674CF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1674D2: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1674D7: jbe 0x1674dd */
    if (CC_BE(fl)) goto L_1674DD;
L_1674D9: ;
    /* 1674D9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1674DB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1674DC: ret  */
    goto Lret;
L_1674DD: ;
    /* 1674DD: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 1674E0: mov dword ptr [ecx + 0xab8], eax */
    U32((ecx + 0xAB8u), 0) = (uint32_t)(eax);
    /* 1674E6: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 1674E9: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1674EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1674ED: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1674EF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1674F0: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1674F3: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1674F5: mov dword ptr [eax + 0xac4], edx */
    U32((eax + 0xAC4u), 0) = (uint32_t)(edx);
    /* 1674FB: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 1674FE: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 167500: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 167505: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 167508: mov byte ptr [ecx + 0xc46], 0 */
    U8((ecx + 0xC46u), 0) = (uint8_t)(0x0u);
    /* 16750F: mov cl, byte ptr [edi + 0xc] */
    SET_LO8(ecx, U8((edi + 0xCu), 0));
    /* 167512: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 167514: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 167516: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 167518: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 16751B: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 16751E: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 167524: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 167527: mov dl, byte ptr [ecx + edx + 0x14] */
    SET_LO8(edx, U8((ecx + edx + 0x14u), 0));
    /* 16752B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16752D: and dl, 0xf0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u));
    /* 167530: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 167531: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 167534: cmp dl, 0x10 */
    (void)lf_sub(&fl, LO8(edx), 0x10u, 0xFFu, 0x80u);
    /* 167537: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 16753A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16753B: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 16753E: add ecx, 0x920 */
    ecx = lf_add(&fl, ecx, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 167544: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 167546: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167547: mov ecx, 0xb */
    ecx = 0xBu;
    /* 16754C: call 0x15d3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u)fn_0015D3D0)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 167551: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_167552: ;
    /* 167552: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 167554: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 167555: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
