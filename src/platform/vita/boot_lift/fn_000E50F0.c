/* 0x000E50F0 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4FD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_f_u_u)(uint32_t, uint32_t, float, float, uint32_t, uint32_t);

uint32_t fn_000E50F0(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, float a_xm0, float a_xm1)
{
    XB_COV(2808);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    xm0.f[0] = a_xm0;      /* (5-dic) parámetro oculto en XMM0: el elevador no lo pasaba */
    XMM xm1 = {{0}};
    xm1.f[0] = a_xm1;      /* (5-dic) parámetro oculto en XMM1: el elevador no lo pasaba */
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E50F0: ;
    /* E50F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E50F1: mov ebp, esp */
    ebp = esp;
    /* E50F3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E50F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E50F7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* E50FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E50FB: mov esi, eax */
    esi = eax;
    /* E50FD: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E50FF: je 0xe5201 */
    if (CC_E(fl)) goto L_E5201;
    /* E5105: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* E5108: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5109: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E510A: mov eax, esi */
    eax = esi;
    /* E510C: mov edx, edi */
    edx = edi;
    /* E510E: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E5113: mov eax, esi */
    eax = esi;
    /* E5115: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E5117: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E511A: je 0xe5201 */
    if (CC_E(fl)) goto L_E5201;
    /* E5120: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E5123: lea edx, [esi + esi*8] */
    edx = (esi + esi * 8);
    /* E5126: mov esi, dword ptr [0x4087a8] */
    esi = U32(0x004087A8u, 0);
    /* E512C: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* E512F: mov esi, dword ptr [0x4087ac] */
    esi = U32(0x004087ACu, 0);
    /* E5135: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E513A: lea ecx, [edi + edi*8] */
    ecx = (edi + edi * 8);
    /* E513D: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* E5140: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E5145: lea ecx, [ebx + ecx*4 + 0xc] */
    ecx = (ebx + ecx * 4 + 0xCu);
    /* E5149: lea edx, [ebx + edx*4 - 0x18] */
    edx = (ebx + edx * 4 + 0xFFFFFFE8u);
    /* E514D: jne 0xe515f */
    if (CC_NE(fl)) goto L_E515F;
    /* E514F: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E5157: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E515B: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
L_E515F: ;
    /* E515F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E5161: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E5165: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E5169: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E516E: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E5173: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* E5176: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* E5178: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* E517C: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* E5181: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* E5184: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* E5187: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* E518A: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E518E: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E5192: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E5197: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E519C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E519F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E51A1: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* E51A5: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* E51AA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E51AD: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* E51B0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E51B2: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E51B6: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* E51BA: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E51BF: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E51C4: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E51C7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E51C9: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* E51CD: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* E51D2: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E51D5: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* E51D8: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* E51DB: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E51DF: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* E51E3: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E51E8: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E51EC: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E51F1: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E51F4: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* E51F9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E51FC: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E51FE: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_E5201: ;
    /* E5201: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E5202: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E5203: mov esp, ebp */
    esp = ebp;
    /* E5205: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E5206: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
