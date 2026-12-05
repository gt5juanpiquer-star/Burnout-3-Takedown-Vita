/* 0x000D2200 — elevado automáticamente de 526 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D2200(uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2699);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000D2200 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_D2200: ;
    /* D2200: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2201: mov ebp, esp */
    ebp = esp;
    /* D2203: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D2206: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* D2209: movsx eax, byte ptr [edi + 0x90] */
    eax = SX8(U8((edi + 0x90u), 0));
    /* D2210: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D2213: movss xmm0, dword ptr [0x408028] */
    xm0.u[0] = U32(0x00408028u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D221B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D221C: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* D221F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2220: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* D2226: je 0xd235f */
    if (CC_E(fl)) goto L_D235F;
    /* D222C: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D222F: je 0xd2322 */
    if (CC_E(fl)) goto L_D2322;
    /* D2235: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D2236: je 0xd22f9 */
    if (CC_E(fl)) goto L_D22F9;
    /* D223C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D223F: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D2247: mov esi, dword ptr [edi + 0x8c] */
    esi = U32((edi + 0x8Cu), 0);
    /* D224D: movss xmm6, dword ptr [0x57142c] */
    xm6.u[0] = U32(0x0057142Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D2255: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D2257: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D2259: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* D225C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D225D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D225E: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* D2262: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2263: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* D2267: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2268: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* D226C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D226D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D2273: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D2279: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D227F: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D2285: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* D228B: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* D2291: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* D2297: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D229D: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D22A2: movss xmm0, dword ptr [0x571470] */
    xm0.u[0] = U32(0x00571470u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D22AA: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D22B2: mov ecx, dword ptr [edi + 0x8c] */
    ecx = U32((edi + 0x8Cu), 0);
    /* D22B8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D22BB: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* D22BF: addss xmm1, dword ptr [ecx + 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xCu), 0);
L_D22C4: ;
    /* D22C4: addss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1C44u, 0);
    /* D22CC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D22CD: cvtsi2ss xmm2, ebx */
    xm2.f[0] = (float)(int32_t)ebx;
    /* D22D1: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* D22D4: mulss xmm4, dword ptr [0x3a7d24] */
    xm4.f[0] = xm4.f[0] * F32(0x003A7D24u, 0);
    /* D22DC: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* D22E0: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* D22E4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D22E8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D22EC: movss dword ptr [edi + 0xf4], xmm1 */
    U32((edi + 0xF4u), 0) = xm1.u[0];
    /* D22F4: jmp 0xd23e8 */
    goto L_D23E8;
L_D22F9: ;
    /* D22F9: mov eax, dword ptr [0x571468] */
    eax = U32(0x00571468u, 0);
    /* D22FE: movss xmm0, dword ptr [0x571470] */
    xm0.u[0] = U32(0x00571470u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D2306: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D230E: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* D2311: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D2314: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* D2318: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* D231C: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* D2320: jmp 0xd22c4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D22C4; }
L_D2322: ;
    /* D2322: movss xmm0, dword ptr [0x571470] */
    xm0.u[0] = U32(0x00571470u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D232A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D232B: movss dword ptr [edi + 0xf4], xmm0 */
    U32((edi + 0xF4u), 0) = xm0.u[0];
    /* D2333: addss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1C44u, 0);
    /* D233B: cvtsi2ss xmm1, ebx */
    xm1.f[0] = (float)(int32_t)ebx;
    /* D233F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* D2342: mulss xmm2, dword ptr [0x3a7d24] */
    xm2.f[0] = xm2.f[0] * F32(0x003A7D24u, 0);
    /* D234A: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* D2352: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D2356: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D235A: jmp 0xd23e8 */
    goto L_D23E8;
L_D235F: ;
    /* D235F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D2362: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D236A: mov esi, dword ptr [edi + 0x8c] */
    esi = U32((edi + 0x8Cu), 0);
    /* D2370: movss xmm6, dword ptr [0x57142c] */
    xm6.u[0] = U32(0x0057142Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D2378: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D237A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* D237C: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* D237F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2380: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2381: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* D2385: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2386: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* D238A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D238B: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* D238F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2390: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D2396: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D239C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D23A2: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D23A8: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D23AE: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* D23B4: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D23BA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* D23C0: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D23C5: mov ecx, dword ptr [edi + 0x8c] */
    ecx = U32((edi + 0x8Cu), 0);
    /* D23CB: movss xmm0, dword ptr [0x571470] */
    xm0.u[0] = U32(0x00571470u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D23D3: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* D23DB: addss xmm0, dword ptr [ecx + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0xCu), 0);
    /* D23E0: movss dword ptr [edi + 0xf4], xmm0 */
    U32((edi + 0xF4u), 0) = xm0.u[0];
L_D23E8: ;
    /* D23E8: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* D23F0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D23F3: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* D23F7: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* D23FD: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* D2401: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2402: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D2404: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D2407: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2408: mov esp, ebp */
    esp = ebp;
    /* D240A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D240B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
