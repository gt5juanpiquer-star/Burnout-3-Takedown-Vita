/* 0x000E0480 — elevado automáticamente de 462 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D6A70(void);
extern void fn_000D6D80(void);
extern void fn_000DFD60(void);
extern void fn_000E0DF0(void);
extern void fn_00158B20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E0480(uint32_t esi, float xmm0)
{
    XB_COV(2765);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_E0480: ;
    /* E0480: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0481: mov ebp, esp */
    ebp = esp;
    /* E0483: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E0486: movss xmm1, dword ptr [0x571958] */
    xm1.u[0] = U32(0x00571958u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E048E: addss xmm0, dword ptr [esi + 0x708] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x708u), 0);
    /* E0496: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0497: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* E049C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E049F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E04A0: movss dword ptr [esi + 0x708], xmm0 */
    U32((esi + 0x708u), 0) = xm0.u[0];
    /* E04A8: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* E04AD: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* E04B2: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E04B7: maxss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* E04BC: minss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFF4u), 0));
    /* E04C1: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* E04C6: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E04CB: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E04D3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E04D6: movss dword ptr [esi + 0x708], xmm0 */
    U32((esi + 0x708u), 0) = xm0.u[0];
    /* E04DE: jbe 0xe04ec */
    if (CC_BE(fl)) goto L_E04EC;
    /* E04E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E04E1: call 0xe0df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0DF0)(P_U32(esp, 0));
    esp += 4;
    /* E04E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E04E7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E04E8: mov esp, ebp */
    esp = ebp;
    /* E04EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E04EB: ret  */
    goto Lret;
L_E04EC: ;
    /* E04EC: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* E04EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E04F1: lea ebx, [esi + 0x40] */
    ebx = (esi + 0x40u);
    /* E04F4: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E04F8: mulss xmm0, dword ptr [0x571ac0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571AC0u, 0);
    /* E0500: lea edi, [esi + 0x80] */
    edi = (esi + 0x80u);
    /* E0506: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* E0509: movss dword ptr [ebp - 0xc], xmm7 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm7.u[0];
    /* E050E: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* E0511: jne 0xe051f */
    if (CC_NE(fl)) goto L_E051F;
    /* E0513: mov eax, esi */
    eax = esi;
    /* E0515: call 0xdfd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000DFD60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* E051A: movss xmm7, dword ptr [ebp - 0xc] */
    xm7.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
L_E051F: ;
    /* E051F: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* E0522: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E0524: jne 0xe05ba */
    if (CC_NE(fl)) goto L_E05BA;
    /* E052A: mov ecx, dword ptr [esi + 0x27c] */
    ecx = U32((esi + 0x27Cu), 0);
    /* E0530: lea eax, [esi + 0x8e6] */
    eax = (esi + 0x8E6u);
    /* E0536: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* E0539: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E053A: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* E0540: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* E0543: call 0x158b20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B20)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B20 no escribe EAX en x86 (17-nov) */
    /* E0548: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E054B: mov ecx, eax */
    ecx = eax;
    /* E054D: mov edi, ebx */
    edi = ebx;
    /* E054F: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* E0552: call 0xd6a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000D6A70)(ecx, edi, xm0.f[0]);
    /* E0557: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* E0559: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* E055F: mov ecx, dword ptr [esi + 0x27c] */
    ecx = U32((esi + 0x27Cu), 0);
    /* E0565: movss xmm1, dword ptr [edx + 8] */
    xm1.u[0] = U32((edx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E056A: divss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] / F32((eax + 0x8u), 0);
    /* E056F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0570: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* E0576: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* E0579: call 0x158b20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B20)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B20 no escribe EAX en x86 (17-nov) */
    /* E057E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0582: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* E0585: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E0589: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* E058E: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0593: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* E0596: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* E059B: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* E059E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E05A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E05A3: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* E05A6: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* E05A9: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* E05AC: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* E05AF: call 0xd6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D6D80)(ecx, edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E05B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E05B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E05B6: mov esp, ebp */
    esp = ebp;
    /* E05B8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E05B9: ret  */
    goto Lret;
L_E05BA: ;
    /* E05BA: mov edx, dword ptr [esi + 0x27c] */
    edx = U32((esi + 0x27Cu), 0);
    /* E05C0: lea ecx, [esi + 0x8e6] */
    ecx = (esi + 0x8E6u);
    /* E05C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E05C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E05C9: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* E05CC: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* E05D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E05D3: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* E05D6: call 0x158b20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B20)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B20 no escribe EAX en x86 (17-nov) */
    /* E05DB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E05DE: mov ecx, eax */
    ecx = eax;
    /* E05E0: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* E05E3: call 0xd6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D6D80)(ecx, edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E05E8: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* E05EB: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E05EE: mov eax, dword ptr [esi + 0x27c] */
    eax = U32((esi + 0x27Cu), 0);
    /* E05F4: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E05F9: mov edx, dword ptr [esi + 0x228] */
    edx = U32((esi + 0x228u), 0);
    /* E05FF: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* E0605: divss xmm1, dword ptr [edx + 8] */
    xm1.f[0] = xm1.f[0] / F32((edx + 0x8u), 0);
    /* E060A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E060B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* E060E: call 0x158b20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B20)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B20 no escribe EAX en x86 (17-nov) */
    /* E0613: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0617: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E061B: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* E0620: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0625: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* E0628: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* E062D: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* E0630: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0635: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* E0638: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E063B: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* E063E: mov edi, ebx */
    edi = ebx;
    /* E0640: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* E0643: call 0xd6a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000D6A70)(ecx, edi, xm0.f[0]);
    /* E0648: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E0649: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E064A: mov esp, ebp */
    esp = ebp;
    /* E064C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E064D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
