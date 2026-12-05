/* 0x000A84E0 — elevado automáticamente de 561 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C2590(void);
extern void fn_000CE1C0(void);
extern void fn_000CF170(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000F21B0(void);
extern void fn_000FB130(void);
extern void fn_001C3680(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A84E0(uint32_t eax)
{
    XB_COV(2363);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_A84E0: ;
    /* A84E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A84E1: mov ebp, esp */
    ebp = esp;
    /* A84E3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* A84E6: mov cl, byte ptr [eax + 0x45d] */
    SET_LO8(ecx, U8((eax + 0x45Du), 0));
    /* A84EC: mov byte ptr [eax + 0x45c], cl */
    U8((eax + 0x45Cu), 0) = (uint8_t)(LO8(ecx));
    /* A84F2: mov byte ptr [eax + 0x45d], 1 */
    U8((eax + 0x45Du), 0) = (uint8_t)(0x1u);
    /* A84F9: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A84FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A8500: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8501: je 0xa850d */
    if (CC_E(fl)) goto L_A850D;
    /* A8503: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A8508: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A850D: ;
    /* A850D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A850F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A8511: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A8516: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A851B: mov cl, byte ptr [0x551249] */
    SET_LO8(ecx, U8(0x00551249u, 0));
    /* A8521: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A8523: mov dl, byte ptr [0x55124b] */
    SET_LO8(edx, U8(0x0055124Bu, 0));
    /* A8529: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A852B: mov al, byte ptr [0x55124a] */
    SET_LO8(eax, U8(0x0055124Au, 0));
    /* A8530: mov dword ptr [0x554438], 0x27e */
    U32(0x00554438u, 0) = (uint32_t)(0x27Eu);
    /* A853A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A853B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A853C: mov al, byte ptr [0x551248] */
    SET_LO8(eax, U8(0x00551248u, 0));
    /* A8541: xor al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A8543: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* A8548: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A854D: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A8552: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A8557: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A8559: push 0x40000144 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000144u;
    /* A855E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A855F: mov edx, 0xf */
    edx = 0xFu;
    /* A8564: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A8569: mov ecx, dword ptr [0x407030] */
    ecx = U32(0x00407030u, 0);
    /* A856F: mov eax, dword ptr [0x407038] */
    eax = U32(0x00407038u, 0);
    /* A8574: mov edx, dword ptr [0x407034] */
    edx = U32(0x00407034u, 0);
    /* A857A: movss xmm0, dword ptr [0x3984b8] */
    xm0.u[0] = U32(0x003984B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8582: mov dword ptr [0x554c90], ecx */
    U32(0x00554C90u, 0) = (uint32_t)(ecx);
    /* A8588: mov ecx, dword ptr [0x40703c] */
    ecx = U32(0x0040703Cu, 0);
    /* A858E: mov dword ptr [0x554c9c], ecx */
    U32(0x00554C9Cu, 0) = (uint32_t)(ecx);
    /* A8594: mov ecx, dword ptr [0x40704c] */
    ecx = U32(0x0040704Cu, 0);
    /* A859A: mov dword ptr [0x554c98], eax */
    U32(0x00554C98u, 0) = (uint32_t)(eax);
    /* A859F: mov eax, dword ptr [0x407044] */
    eax = U32(0x00407044u, 0);
    /* A85A4: mov dword ptr [0x554c94], edx */
    U32(0x00554C94u, 0) = (uint32_t)(edx);
    /* A85AA: mov edx, dword ptr [0x407040] */
    edx = U32(0x00407040u, 0);
    /* A85B0: mov dword ptr [0x554cac], ecx */
    U32(0x00554CACu, 0) = (uint32_t)(ecx);
    /* A85B6: mov dword ptr [0x554464], ecx */
    U32(0x00554464u, 0) = (uint32_t)(ecx);
    /* A85BC: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* A85C1: movss dword ptr [0x5544f8], xmm0 */
    U32(0x005544F8u, 0) = xm0.u[0];
    /* A85C9: movss xmm0, dword ptr [0x554c90] */
    xm0.u[0] = U32(0x00554C90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A85D1: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* A85D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A85D5: mov dword ptr [0x554ca4], eax */
    U32(0x00554CA4u, 0) = (uint32_t)(eax);
    /* A85DA: mov eax, dword ptr [0x407048] */
    eax = U32(0x00407048u, 0);
    /* A85DF: mov dword ptr [0x554ca0], edx */
    U32(0x00554CA0u, 0) = (uint32_t)(edx);
    /* A85E5: mov edx, dword ptr [0x554cb0] */
    edx = U32(0x00554CB0u, 0);
    /* A85EB: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* A85F0: movss xmm0, dword ptr [0x554c94] */
    xm0.u[0] = U32(0x00554C94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A85F8: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* A8600: push 0x554460 */
    esp -= 4;
    P_U32(esp, 0) = 0x554460u;
    /* A8605: mov dword ptr [0x554ca8], eax */
    U32(0x00554CA8u, 0) = (uint32_t)(eax);
    /* A860A: mov dword ptr [0x554460], eax */
    U32(0x00554460u, 0) = (uint32_t)(eax);
    /* A860F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8610: mov eax, 0x554ca8 */
    eax = 0x554CA8u;
    /* A8615: mov ecx, 0x554c98 */
    ecx = 0x554C98u;
    /* A861A: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* A861F: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* A8624: movss xmm0, dword ptr [0x554c98] */
    xm0.u[0] = U32(0x00554C98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A862C: mulss xmm0, dword ptr [0x554ca0] */
    xm0.f[0] = xm0.f[0] * F32(0x00554CA0u, 0);
    /* A8634: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* A8639: movss xmm0, dword ptr [0x554c9c] */
    xm0.u[0] = U32(0x00554C9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8641: mulss xmm0, dword ptr [0x554ca4] */
    xm0.f[0] = xm0.f[0] * F32(0x00554CA4u, 0);
    /* A8649: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* A864C: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* A8651: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* A8654: movss xmm0, dword ptr [0x554c90] */
    xm0.u[0] = U32(0x00554C90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A865C: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* A865F: subss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFF0u), 0);
    /* A8664: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* A8669: movss xmm0, dword ptr [0x554c94] */
    xm0.u[0] = U32(0x00554C94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8671: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* A8674: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* A8677: subss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFF4u), 0);
    /* A867C: mov ecx, dword ptr [0x554cb8] */
    ecx = U32(0x00554CB8u, 0);
    /* A8682: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* A8687: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* A868A: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* A868D: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8692: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* A869A: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* A869F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* A86A1: mov eax, dword ptr [0x554cb8] */
    eax = U32(0x00554CB8u, 0);
    /* A86A6: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* A86A9: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* A86AC: movss xmm0, dword ptr [0x554ca0] */
    xm0.u[0] = U32(0x00554CA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A86B4: mov edx, dword ptr [0x554cb8] */
    edx = U32(0x00554CB8u, 0);
    /* A86BA: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* A86BF: movss xmm0, dword ptr [0x554ca4] */
    xm0.u[0] = U32(0x00554CA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A86C7: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* A86CA: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* A86CD: mov ecx, dword ptr [0x554cb8] */
    ecx = U32(0x00554CB8u, 0);
    /* A86D3: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* A86D8: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* A86DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A86DD: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* A86E0: mov edx, dword ptr [0x554cb4] */
    edx = U32(0x00554CB4u, 0);
    /* A86E6: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* A86E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A86E9: mov ecx, 0x554ca0 */
    ecx = 0x554CA0u;
    /* A86EE: mov edx, 0x554c98 */
    edx = 0x554C98u;
    /* A86F3: mov esi, 0x554c90 */
    esi = 0x554C90u;
    /* A86F8: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A86FD: push 0x554450 */
    esp -= 4;
    P_U32(esp, 0) = 0x554450u;
    /* A8702: mov eax, 9 */
    eax = 0x9u;
    /* A8707: call 0xc2590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C2590)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* A870C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A870D: mov esp, ebp */
    esp = ebp;
    /* A870F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A8710: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
