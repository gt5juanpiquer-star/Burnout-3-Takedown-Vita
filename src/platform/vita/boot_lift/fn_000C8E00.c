/* 0x000C8E00 — elevado automáticamente de 396 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000C9070(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000C8E00(uint32_t ebx, uint32_t esi)
{
    XB_COV(2605);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_C8E00: ;
    /* C8E00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8E01: mov ebp, esp */
    ebp = esp;
    /* C8E03: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C8E06: mov al, byte ptr [esi + 0xa] */
    SET_LO8(eax, U8((esi + 0xAu), 0));
    /* C8E09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C8E0B: je 0xc8f88 */
    if (CC_E(fl)) goto L_C8F88;
    /* C8E11: cmp byte ptr [esi + 0x26], 0xd */
    (void)lf_sub(&fl, U8((esi + 0x26u), 0), 0xDu, 0xFFu, 0x80u);
    /* C8E15: jne 0xc8f88 */
    if (CC_NE(fl)) goto L_C8F88;
    /* C8E1B: mov eax, ebx */
    eax = ebx;
    /* C8E1D: sub eax, 0xa */
    eax = lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* C8E20: je 0xc8e37 */
    if (CC_E(fl)) goto L_C8E37;
    /* C8E22: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C8E23: je 0xc8e33 */
    if (CC_E(fl)) goto L_C8E33;
    /* C8E25: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C8E26: jne 0xc8f88 */
    if (CC_NE(fl)) goto L_C8F88;
    /* C8E2C: mov eax, 1 */
    eax = 0x1u;
    /* C8E31: jmp 0xc8e3c */
    goto L_C8E3C;
L_C8E33: ;
    /* C8E33: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C8E35: jmp 0xc8e3c */
    goto L_C8E3C;
L_C8E37: ;
    /* C8E37: mov eax, 2 */
    eax = 0x2u;
L_C8E3C: ;
    /* C8E3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8E3D: call 0xc9070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C9070)(eax, P_U32(esp, 0));
    esp += 4;
    /* C8E42: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* C8E45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C8E47: mov byte ptr [esi + 0x26], bl */
    U8((esi + 0x26u), 0) = (uint8_t)(LO8(ebx));
    /* C8E4A: je 0xc8f88 */
    if (CC_E(fl)) goto L_C8F88;
    /* C8E50: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* C8E53: movss xmm1, dword ptr [0x570af0] */
    xm1.u[0] = U32(0x00570AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8E5B: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* C8E5E: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* C8E61: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* C8E64: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8E69: addss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] + F32((ecx), 0);
    /* C8E6D: movss xmm2, dword ptr [ebp - 8] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C8E72: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* C8E76: subss xmm1, dword ptr [0x570b0c] */
    xm1.f[0] = xm1.f[0] - F32(0x00570B0Cu, 0);
    /* C8E7E: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* C8E81: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* C8E84: jbe 0xc8f88 */
    if (CC_BE(fl)) goto L_C8F88;
    /* C8E8A: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8E8F: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C8E97: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* C8E9A: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* C8E9E: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* C8EA3: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C8EA7: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C8EAA: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* C8EAF: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* C8EB2: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* C8EB5: addss xmm4, dword ptr [ebp - 8] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFFF8u), 0);
    /* C8EBA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* C8EBE: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* C8EC1: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* C8EC6: movss xmm4, dword ptr [eax + 4] */
    xm4.u[0] = U32((eax + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C8ECB: addss xmm4, dword ptr [ebp - 4] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFFFCu), 0);
    /* C8ED0: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* C8ED3: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* C8ED8: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C8EDB: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C8EE0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8EE8: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* C8EEB: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* C8EEF: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* C8EF2: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* C8EF6: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* C8EF9: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C8EFC: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* C8F01: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* C8F04: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* C8F07: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8F0C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C8F10: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* C8F13: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* C8F18: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* C8F1B: movss xmm1, dword ptr [ebp - 4] */
    xm1.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8F20: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C8F24: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* C8F27: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8F2C: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C8F31: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C8F34: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* C8F39: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C8F3C: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* C8F3F: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8F44: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C8F47: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* C8F4A: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* C8F4D: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C8F51: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C8F56: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C8F59: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8F5E: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* C8F61: subss xmm0, dword ptr [ebp - 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFF8u), 0);
    /* C8F66: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C8F6B: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8F70: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* C8F73: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* C8F76: subss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFFCu), 0);
    /* C8F7B: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C8F80: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C8F83: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* C8F85: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C8F88: ;
    /* C8F88: mov esp, ebp */
    esp = ebp;
    /* C8F8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C8F8B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
