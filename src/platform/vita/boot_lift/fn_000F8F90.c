/* 0x000F8F90 — elevado automáticamente de 1493 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F8AA0(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_001C7D20(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F8F90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2923);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F8F90: ;
    /* F8F90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8F91: mov ebp, esp */
    ebp = esp;
    /* F8F93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F96: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F9C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F8F9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8FA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8FA1: mov esi, dword ptr [0x4d6544] */
    esi = U32(0x004D6544u, 0);
    /* F8FA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8FA8: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F8FAB: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8FB0: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* F8FB5: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F8FBB: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8FC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8FC1: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F8FC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8FC8: mov eax, edi */
    eax = edi;
    /* F8FCA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F8FCD: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* F8FD2: call 0xf8aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F8AA0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F8FD7: movss xmm1, dword ptr [0x5728d8] */
    xm1.u[0] = U32(0x005728D8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8FDF: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8FE5: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* F8FE8: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* F8FEB: mov ebx, eax */
    ebx = eax;
    /* F8FED: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* F8FF0: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* F8FF4: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* F8FFA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F8FFE: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9004: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* F9008: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* F900E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* F9012: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* F9015: mulss xmm0, dword ptr [0x3997cc] */
    xm0.f[0] = xm0.f[0] * F32(0x003997CCu, 0);
    /* F901D: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* F9021: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F9024: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* F9028: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F902E: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* F9032: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* F9036: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* F9039: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F903D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F9043: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* F9047: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* F904B: movss xmm5, dword ptr [esp + 0x5c] */
    xm5.u[0] = P_U32((esp + 0x5Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F9051: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* F9054: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* F9058: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F905E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* F9062: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F9068: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* F906E: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* F9071: mulss xmm0, dword ptr [0x3b2144] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2144u, 0);
    /* F9079: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* F907D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* F9081: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
    /* F9085: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* F908A: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* F908E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F9091: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* F9097: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F909B: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* F909F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F90A2: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F90A4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F90A8: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* F90AE: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* F90B2: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* F90B6: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* F90BC: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* F90C2: je 0xf90ed */
    if (CC_E(fl)) goto L_F90ED;
    /* F90C4: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* F90C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F90CB: jbe 0xf90d2 */
    if (CC_BE(fl)) goto L_F90D2;
    /* F90CD: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F90D2: ;
    /* F90D2: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* F90D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F90D7: je 0xf90e1 */
    if (CC_E(fl)) goto L_F90E1;
    /* F90D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F90DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F90DC: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_F90E1: ;
    /* F90E1: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* F90E7: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_F90ED: ;
    /* F90ED: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F90F2: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* F90F8: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* F90FC: mov dword ptr [esp + 0x20], 4 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x4u);
L_F9104: ;
    /* F9104: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F9109: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F910A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F910B: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F9110: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* F9114: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F9119: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* F911D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F9120: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F9123: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F9124: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* F9128: jne 0xf9104 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F9104; }
    /* F912A: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F912F: movss xmm3, dword ptr [0x3b1d0c] */
    xm3.u[0] = U32(0x003B1D0Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F9137: movss xmm7, dword ptr [edi + 4] */
    xm7.u[0] = U32((edi + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F913C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F913F: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* F9143: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* F9147: movss xmm1, dword ptr [0x3b2334] */
    xm1.u[0] = U32(0x003B2334u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F914F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* F9152: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* F9156: movss xmm0, dword ptr [ebx*8 + 0x49fe70] */
    xm0.u[0] = U32((ebx * 8 + 0x49FE70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F915F: movss dword ptr [esp + 0xb4], xmm2 */
    P_U32((esp + 0xB4u), 0) = xm2.u[0];
    /* F9168: movss xmm2, dword ptr [0x49fe90] */
    xm2.u[0] = U32(0x0049FE90u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9170: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F9174: lea ecx, [ebx*8 + 0x49fea0] */
    ecx = (ebx * 8 + 0x49FEA0u);
    /* F917B: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* F917E: mov dword ptr [esp + 0xa8], ecx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ecx);
    /* F9185: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* F9189: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* F918D: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* F9191: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* F9193: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* F9197: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* F919B: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* F91A1: movss dword ptr [esp + 0xac], xmm2 */
    P_U32((esp + 0xACu), 0) = xm2.u[0];
    /* F91AA: movss dword ptr [esp + 0xd0], xmm1 */
    P_U32((esp + 0xD0u), 0) = xm1.u[0];
    /* F91B3: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* F91B7: mov dword ptr [esp + 0xcc], edx */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(edx);
    /* F91BE: mov dword ptr [esp + 0xd4], ecx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(ecx);
    /* F91C5: mov dword ptr [esp + 0xb8], edx */
    P_U32((esp + 0xB8u), 0) = (uint32_t)(edx);
    /* F91CC: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* F91D3: jmp 0xf91e2 */
    goto L_F91E2;
L_F91D5: ;
    /* F91D5: movss xmm7, dword ptr [esp + 0x24] */
    xm7.u[0] = P_U32((esp + 0x24u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F91DB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* F91DF: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_F91E2: ;
    /* F91E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F91E4: jne 0xf9224 */
    if (CC_NE(fl)) goto L_F9224;
    /* F91E6: movss xmm2, dword ptr [0x3b2144] */
    xm2.u[0] = U32(0x003B2144u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F91EE: movss xmm3, dword ptr [0x3b1e44] */
    xm3.u[0] = U32(0x003B1E44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F91F6: movaps xmm0, xmmword ptr [0x409490] */
    lf_load_ps(&xm0, 0x00409490u);
    /* F91FD: movaps xmm1, xmmword ptr [0x4094a0] */
    lf_load_ps(&xm1, 0x004094A0u);
    /* F9204: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* F920A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* F920D: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* F9213: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* F9219: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* F921F: jmp 0xf92b4 */
    goto L_F92B4;
L_F9224: ;
    /* F9224: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* F9227: jne 0xf9254 */
    if (CC_NE(fl)) goto L_F9254;
    /* F9229: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* F922C: movaps xmm0, xmmword ptr [0x4094b0] */
    lf_load_ps(&xm0, 0x004094B0u);
    /* F9233: movaps xmm1, xmmword ptr [0x4094c0] */
    lf_load_ps(&xm1, 0x004094C0u);
    /* F923A: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* F9240: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* F9246: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* F924C: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* F9252: jmp 0xf92b4 */
    goto L_F92B4;
L_F9254: ;
    /* F9254: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F9257: jne 0xf92aa */
    if (CC_NE(fl)) goto L_F92AA;
    /* F9259: movaps xmm0, xmmword ptr [0x4094d0] */
    lf_load_ps(&xm0, 0x004094D0u);
    /* F9260: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* F9265: movaps xmm0, xmmword ptr [0x4094e0] */
    lf_load_ps(&xm0, 0x004094E0u);
    /* F926C: mov esi, eax */
    esi = eax;
    /* F926E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* F9273: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* F9278: movss xmm0, dword ptr [0x5728fc] */
    xm0.u[0] = U32(0x005728FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9280: movss xmm7, dword ptr [esp + 0x24] */
    xm7.u[0] = P_U32((esp + 0x24u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F9286: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F928C: movss xmm0, dword ptr [0x5728e0] */
    xm0.u[0] = U32(0x005728E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9294: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* F9298: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F929E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* F92A2: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* F92A6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_F92AA: ;
    /* F92AA: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* F92AF: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
L_F92B4: ;
    /* F92B4: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F92BA: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F92C0: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F92C6: movss xmm6, dword ptr [esp + 0x2c] */
    xm6.u[0] = P_U32((esp + 0x2Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F92CC: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F92D2: mov ebx, dword ptr [esp + 0xa8] */
    ebx = P_U32((esp + 0xA8u), 0);
    /* F92D9: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* F92DD: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* F92E1: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F92E7: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* F92EB: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* F92EF: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* F92F2: movaps xmm4, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm4, (edi + 0x10u));
    /* F92F6: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* F92FC: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* F9302: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* F9306: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* F930A: movss dword ptr [esp + 0x80], xmm5 */
    P_U32((esp + 0x80u), 0) = xm5.u[0];
    /* F9313: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* F931A: movss dword ptr [esp + 0x84], xmm6 */
    P_U32((esp + 0x84u), 0) = xm6.u[0];
    /* F9323: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* F932A: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* F932D: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* F9330: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* F9336: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* F933C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* F9341: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* F9346: mov dword ptr [esp + 0xc0], ecx */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(ecx);
    /* F934D: mov dword ptr [esp + 0xc4], edx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(edx);
    /* F9354: jmp 0xf9370 */
    goto L_F9370;
L_F9356: ;
    /* F9356: movss xmm7, dword ptr [esp + 0x24] */
    xm7.u[0] = P_U32((esp + 0x24u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F935C: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9362: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F9368: jmp 0xf9370 */
    goto L_F9370;
L_F9370: ;
    /* F9370: movss xmm0, dword ptr [ebx - 0x30] */
    xm0.u[0] = U32((ebx + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9375: subss xmm0, dword ptr [esp + 0xac] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xACu), 0);
    /* F937E: mulss xmm0, dword ptr [esp + 0xd0] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xD0u), 0);
    /* F9387: movss xmm1, dword ptr [esp + 0xc0] */
    xm1.u[0] = P_U32((esp + 0xC0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9390: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F9394: sub ebx, 0x30 */
    ebx = lf_sub(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* F9397: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* F93A0: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* F93A7: movss xmm1, dword ptr [esp + 0xc4] */
    xm1.u[0] = P_U32((esp + 0xC4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F93B0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F93B4: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* F93BB: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F93C4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F93C8: movss xmm2, dword ptr [esp + 0xb4] */
    xm2.u[0] = P_U32((esp + 0xB4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F93D1: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* F93DA: mov edx, dword ptr [esp + 0xa0] */
    edx = P_U32((esp + 0xA0u), 0);
    /* F93E1: movss dword ptr [esp + 0x8c], xmm1 */
    P_U32((esp + 0x8Cu), 0) = xm1.u[0];
    /* F93EA: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* F93F1: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* F93F8: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9401: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* F9405: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* F940E: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9413: mov eax, dword ptr [esp + 0xa4] */
    eax = P_U32((esp + 0xA4u), 0);
    /* F941A: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* F941E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F9422: mov dword ptr [esp + 0xd8], edx */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(edx);
    /* F9429: mov dword ptr [esp + 0xdc], eax */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(eax);
    /* F9430: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* F9439: mov esi, dword ptr [esp + 0xd4] */
    esi = P_U32((esp + 0xD4u), 0);
    /* F9440: mov edi, dword ptr [esp + 0xcc] */
    edi = P_U32((esp + 0xCCu), 0);
    /* F9447: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F944A: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F944D: movss xmm1, dword ptr [esp + 0xbc] */
    xm1.u[0] = P_U32((esp + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9456: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F945A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F945D: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F9460: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F9465: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* F9469: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F946E: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* F9472: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* F9476: mov dword ptr [esp + 0xe0], ecx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(ecx);
    /* F947D: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* F9481: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* F9485: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F9489: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* F9490: mov dword ptr [esp + 0xe8], eax */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(eax);
    /* F9497: mov dword ptr [esp + 0xec], ecx */
    P_U32((esp + 0xECu), 0) = (uint32_t)(ecx);
    /* F949E: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* F94A7: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F94AE: mov edi, dword ptr [esp + 0xb8] */
    edi = P_U32((esp + 0xB8u), 0);
    /* F94B5: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F94B8: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F94BB: movss xmm1, dword ptr [esp + 0xb0] */
    xm1.u[0] = P_U32((esp + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F94C4: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F94C8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F94CB: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F94CE: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* F94D3: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* F94D7: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* F94DB: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* F94DF: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* F94E4: mov dword ptr [esp + 0x104], eax */
    P_U32((esp + 0x104u), 0) = (uint32_t)(eax);
    /* F94EB: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* F94F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F94F3: mov dword ptr [esp + 0x104], edx */
    P_U32((esp + 0x104u), 0) = (uint32_t)(edx);
    /* F94FA: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* F9501: mov dword ptr [esp + 0x10c], ecx */
    P_U32((esp + 0x10Cu), 0) = (uint32_t)(ecx);
    /* F9508: lea ecx, [ebx + 0xfe0] */
    ecx = (ebx + 0xFE0u);
    /* F950E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F950F: mov dword ptr [esp + 0x114], edx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(edx);
    /* F9516: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* F951D: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* F9525: movaps xmm0, xmmword ptr [esp + 0x78] */
    lf_load_ps_p(&xm0, (esp + 0x78u));
    /* F952A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F952C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F952D: mov eax, ebx */
    eax = ebx;
    /* F952F: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* F9537: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F953C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F953F: cmp ebx, 0x49fe90 */
    (void)lf_sub(&fl, ebx, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* F9545: ja 0xf9356 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_F9356; }
    /* F954B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* F954F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F9550: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F9553: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* F9557: jl 0xf91d5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F91D5; }
    /* F955D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* F955F: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* F9564: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F9565: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F9566: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F9567: mov esp, ebp */
    esp = ebp;
    /* F9569: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F956A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
