#include "platform/vita/efectos_carrera.h"
/* 0x0018E1A0 — elevado automáticamente de 460 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"

extern void fn_000305E0(void);
extern void fn_0017FAD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0018E1A0(uint32_t esi)
{
    XB_COV(3645);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_18E1A0: ;
    /* 18E1A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E1A1: mov ebp, esp */
    ebp = esp;
    /* 18E1A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E1A6: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E1A9: mov al, byte ptr [esi + 0x18f8] */
    SET_LO8(eax, U8((esi + 0x18F8u), 0));
    /* 18E1AF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18E1B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E1B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E1B3: je 0x18e366 */
    if (CC_E(fl)) goto L_18E366;
    /* 18E1B9: mov al, byte ptr [0x4d658e] */
    SET_LO8(eax, U8(0x004D658Eu, 0));
    /* 18E1BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18E1C0: je 0x18e366 */
    if (CC_E(fl)) goto L_18E366;
    /* 18E1C6: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 18E1CB: mov ecx, dword ptr [eax + 0x68] */
    ecx = U32((eax + 0x68u), 0);
    /* 18E1CE: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 18E1D2: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 18E1D6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 18E1D9: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 18E1DC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18E1DF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 18E1E3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18E1E7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 18E1EA: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 18E1EE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18E1F2: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 18E1F6: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 18E1FA: movss xmm0, dword ptr [0x4d65a0] */
    xm0.u[0] = lf_f2u(xb_pf(19, xb_u2f(U32(0x004D65A0u, 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 18E202: mulss xmm0, dword ptr [eax + 0x90] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x90u), 0);
    /* 18E20A: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E210: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 18E213: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 18E217: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 18E21A: jbe 0x18e220 */
    if (CC_BE(fl)) goto L_18E220;
    /* 18E21C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18E21E: jmp 0x18e269 */
    goto L_18E269;
L_18E220: ;
    /* 18E220: movss xmm0, dword ptr [0x4d659c] */
    xm0.u[0] = lf_f2u(xb_pf(20, xb_u2f(U32(0x004D659Cu, 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 18E228: mulss xmm0, dword ptr [eax + 0x90] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x90u), 0);
    /* 18E230: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 18E233: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 18E237: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 18E23A: jbe 0x18e243 */
    if (CC_BE(fl)) goto L_18E243;
    /* 18E23C: mov eax, 1 */
    eax = 0x1u;
    /* 18E241: jmp 0x18e269 */
    goto L_18E269;
L_18E243: ;
    /* 18E243: movss xmm0, dword ptr [0x4d6598] */
    xm0.u[0] = lf_f2u(xb_pf(21, xb_u2f(U32(0x004D6598u, 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 18E24B: mulss xmm0, dword ptr [eax + 0x90] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x90u), 0);
    /* 18E253: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 18E256: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 18E25A: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 18E25D: mov eax, 2 */
    eax = 0x2u;
    /* 18E262: ja 0x18e269 */
    if (CC_A(fl)) goto L_18E269;
    /* 18E264: mov eax, 3 */
    eax = 0x3u;
L_18E269: ;
    { unsigned maximo = (unsigned)xb_efecto(FX_MODELO); if (eax > maximo) eax = maximo; if (!xb_int(INT_LOD_COCHE)) eax = 0u; }      /* 0 = el modelo más simple (más de 60 m), 3 = el más detallado (menos de 15 m) */
    /* 18E269: mov cl, byte ptr [esi + 0x19ab] */
    SET_LO8(ecx, U8((esi + 0x19ABu), 0));
    /* 18E26F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18E271: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18E274: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E27C: movss dword ptr [esi + 0x5c], xmm0 */
    U32((esi + 0x5Cu), 0) = xm0.u[0];
    /* 18E281: movss dword ptr [esi + 0x60], xmm1 */
    U32((esi + 0x60u), 0) = xm1.u[0];
    /* 18E286: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* 18E28B: movss dword ptr [esi + 0x58], xmm1 */
    U32((esi + 0x58u), 0) = xm1.u[0];
    /* 18E290: je 0x18e2e2 */
    if (CC_E(fl)) goto L_18E2E2;
    /* 18E292: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 18E296: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 18E29B: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 18E29F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 18E2A4: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 18E2A8: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 18E2AD: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 18E2B1: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 18E2B6: movaps xmm0, xmmword ptr [esi + 0x1930] */
    lf_load_ps(&xm0, (esi + 0x1930u));
    /* 18E2BD: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 18E2C1: movaps xmm0, xmmword ptr [esi + 0x1940] */
    lf_load_ps(&xm0, (esi + 0x1940u));
    /* 18E2C8: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 18E2CC: movaps xmm0, xmmword ptr [esi + 0x1950] */
    lf_load_ps(&xm0, (esi + 0x1950u));
    /* 18E2D3: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 18E2D7: movaps xmm0, xmmword ptr [esi + 0x1960] */
    lf_load_ps(&xm0, (esi + 0x1960u));
    /* 18E2DE: movaps xmmword ptr [esi + 0x40], xmm0 */
    lf_store_ps((esi + 0x40u), &xm0);
L_18E2E2: ;
    /* 18E2E2: mov cl, byte ptr [esi + 0x18fe] */
    SET_LO8(ecx, U8((esi + 0x18FEu), 0));
    /* 18E2E8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18E2EA: je 0x18e2fb */
    if (CC_E(fl)) goto L_18E2FB;
    /* 18E2EC: mov bl, byte ptr [0x4d7068] */
    SET_LO8(ebx, U8(0x004D7068u, 0));
    /* 18E2F2: mov byte ptr [0x4d7068], 1 */
    U8(0x004D7068u, 0) = (uint8_t)(0x1u);
    /* 18E2F9: jmp 0x18e2ff */
    goto L_18E2FF;
L_18E2FB: ;
    /* 18E2FB: mov bl, byte ptr [esp + 0xb] */
    SET_LO8(ebx, P_U8((esp + 0xBu), 0));
L_18E2FF: ;
    /* 18E2FF: lea ecx, [esi + 0x90] */
    ecx = (esi + 0x90u);
    /* 18E305: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E306: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 18E309: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E30A: push 0x4d7050 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D7050u;
    /* 18E30F: call 0x305e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000305E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 18E314: mov al, byte ptr [esi + 0x18fe] */
    SET_LO8(eax, U8((esi + 0x18FEu), 0));
    /* 18E31A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18E31C: je 0x18e324 */
    if (CC_E(fl)) goto L_18E324;
    /* 18E31E: mov byte ptr [0x4d7068], bl */
    U8(0x004D7068u, 0) = (uint8_t)(LO8(ebx));
L_18E324: ;
    /* 18E324: mov al, byte ptr [esi + 0x18fa] */
    SET_LO8(eax, U8((esi + 0x18FAu), 0));
    /* 18E32A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18E32C: jne 0x18e339 */
    if (CC_NE(fl)) goto L_18E339;
    /* 18E32E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E32F: mov eax, 0x5a9db0 */
    eax = 0x5A9DB0u;
    /* 18E334: call 0x17fad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017FAD0)(eax, P_U32(esp, 0));
    esp += 4;
L_18E339: ;
    /* 18E339: mov al, byte ptr [esi + 0x19ab] */
    SET_LO8(eax, U8((esi + 0x19ABu), 0));
    /* 18E33F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18E341: je 0x18e366 */
    if (CC_E(fl)) goto L_18E366;
    /* 18E343: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 18E348: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 18E34B: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 18E350: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 18E354: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 18E359: movaps xmmword ptr [edi + 0x20], xmm0 */
    lf_store_ps((edi + 0x20u), &xm0);
    /* 18E35D: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 18E362: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
L_18E366: ;
    /* 18E366: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E367: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18E368: mov esp, ebp */
    esp = ebp;
    /* 18E36A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E36B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
