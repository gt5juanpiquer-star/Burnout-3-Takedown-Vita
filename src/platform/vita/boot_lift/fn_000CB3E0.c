/* 0x000CB3E0 — elevado automáticamente de 420 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_000F6CE0(void);
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CB3E0(uint32_t ebx)
{
    XB_COV(2628);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_CB3E0: ;
    /* CB3E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB3E1: mov ebp, esp */
    ebp = esp;
    /* CB3E3: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CB3E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB3E7: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* CB3ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB3EE: push 0x3abb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ABB9Cu;
    /* CB3F3: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* CB3F8: mov ecx, dword ptr [ebx + 0x684] */
    ecx = U32((ebx + 0x684u), 0);
    /* CB3FE: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CB406: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CB40E: movss xmm1, dword ptr [0x570d38] */
    xm1.u[0] = U32(0x00570D38u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CB416: movss xmm4, dword ptr [0x570cf0] */
    xm4.u[0] = U32(0x00570CF0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CB41E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CB420: push 0x4077a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4077A0u;
    /* CB425: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB426: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* CB429: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* CB42E: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* CB431: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB432: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB433: mov edx, 0x4077a8 */
    edx = 0x4077A8u;
    /* CB438: mov ecx, 0x407790 */
    ecx = 0x407790u;
    /* CB43D: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* CB440: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* CB445: movss dword ptr [ebp - 0x14], xmm3 */
    U32((ebp + 0xFFFFFFECu), 0) = xm3.u[0];
    /* CB44A: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* CB44F: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* CB454: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* CB459: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* CB45C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CB45E: je 0xcb48f */
    if (CC_E(fl)) goto L_CB48F;
    /* CB460: jle 0xcb4b2 */
    if (CC_LE(fl)) goto L_CB4B2;
    /* CB462: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CB465: jg 0xcb4b2 */
    if (CC_G(fl)) goto L_CB4B2;
    /* CB467: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* CB46A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* CB46F: mov edx, dword ptr [ebx + ecx*4 + 0x4f0] */
    edx = U32((ebx + ecx * 4 + 0x4F0u), 0);
    /* CB476: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* CB479: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* CB47C: mov edx, dword ptr [ebx + ecx*8 + 0x1d0] */
    edx = U32((ebx + ecx * 8 + 0x1D0u), 0);
    /* CB483: mov esi, dword ptr [ebx + ecx*8 + 0x1d4] */
    esi = U32((ebx + ecx * 8 + 0x1D4u), 0);
    /* CB48A: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* CB48D: jmp 0xcb4b8 */
    goto L_CB4B8;
L_CB48F: ;
    /* CB48F: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* CB492: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* CB498: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* CB49B: mov eax, dword ptr [ebx + ecx*4 + 0x140] */
    eax = U32((ebx + ecx * 4 + 0x140u), 0);
    /* CB4A2: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* CB4A5: mov edx, dword ptr [ebx + ecx*8 + 0x20] */
    edx = U32((ebx + ecx * 8 + 0x20u), 0);
    /* CB4A9: mov esi, dword ptr [ebx + ecx*8 + 0x24] */
    esi = U32((ebx + ecx * 8 + 0x24u), 0);
    /* CB4AD: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* CB4B0: jmp 0xcb4b8 */
    goto L_CB4B8;
L_CB4B2: ;
    /* CB4B2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* CB4B5: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
L_CB4B8: ;
    /* CB4B8: movss xmm0, dword ptr [0x407790] */
    xm0.u[0] = U32(0x00407790u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB4C0: mov edx, dword ptr [ebx + 0x688] */
    edx = U32((ebx + 0x688u), 0);
    /* CB4C6: addss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A70u, 0);
    /* CB4CE: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* CB4D3: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* CB4D5: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* CB4DA: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
    /* CB4DF: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* CB4E4: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* CB4E9: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* CB4EC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB4ED: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CB4F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB4F2: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* CB4F5: movss dword ptr [ebp - 0x20], xmm2 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm2.u[0];
    /* CB4FA: movss dword ptr [ebp - 0x1c], xmm3 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm3.u[0];
    /* CB4FF: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* CB504: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* CB509: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* CB50E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB516: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CB519: mov eax, dword ptr [ebx + 0x688] */
    eax = U32((ebx + 0x688u), 0);
    /* CB51F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CB521: push 0x407798 */
    esp -= 4;
    P_U32(esp, 0) = 0x407798u;
    /* CB526: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* CB52B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB533: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB534: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* CB539: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB53D: subss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A70u, 0);
    /* CB545: mov eax, dword ptr [ebx + 0x680] */
    eax = U32((ebx + 0x680u), 0);
    /* CB54B: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* CB550: lea edx, [ebp - 0x20] */
    edx = (ebp + 0xFFFFFFE0u);
    /* CB553: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB554: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* CB559: movss xmm0, dword ptr [0x570cf0] */
    xm0.u[0] = U32(0x00570CF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB561: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB562: mov edx, 0x4077b0 */
    edx = 0x4077B0u;
    /* CB567: mov ecx, 0x407790 */
    ecx = 0x407790u;
    /* CB56C: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* CB56F: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* CB574: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* CB579: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* CB57C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB57D: mov edx, esi */
    edx = esi;
    /* CB57F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB580: mov esp, ebp */
    esp = ebp;
    /* CB582: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB583: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
