/* 0x001C7980 — elevado automáticamente de 326 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C7980(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4093);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C7980: ;
    /* 1C7980: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7981: mov ebp, esp */
    ebp = esp;
    /* 1C7983: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7986: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7987: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7988: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7989: mov edi, eax */
    edi = eax;
    /* 1C798B: cmp dword ptr [0x4a1f20], 2 */
    (void)lf_sub(&fl, U32(0x004A1F20u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7992: je 0x1c7abf */
    if (CC_E(fl)) goto L_1C7ABF;
    /* 1C7998: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C799D: mov esi, 1 */
    esi = 0x1u;
    /* 1C79A2: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1C79A5: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6DE0)(esi);
    /* 1C79AA: mov edx, dword ptr [0x4a1f5c] */
    edx = U32(0x004A1F5Cu, 0);
    /* 1C79B0: mov eax, 0x100 */
    eax = 0x100u;
    /* 1C79B5: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C79B7: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C79BA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C79BD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C79C0: mov ebx, eax */
    ebx = eax;
    /* 1C79C2: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C79C5: cmova ebx, dword ptr [ebp - 4] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFFCu), 0); }
    /* 1C79C9: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1C79CC: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C79CF: jmp 0x1c79d7 */
    goto L_1C79D7;
L_1C79D1: ;
    /* 1C79D1: mov edx, dword ptr [0x4a1f5c] */
    edx = U32(0x004A1F5Cu, 0);
L_1C79D7: ;
    /* 1C79D7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C79D9: jg 0x1c79ff */
    if (CC_G(fl)) goto L_1C79FF;
    /* 1C79DB: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C79E0: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 1C79E7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C79EA: mov ebx, eax */
    ebx = eax;
    /* 1C79EC: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C79EF: cmova ebx, dword ptr [ebp - 8] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF8u), 0); }
    /* 1C79F3: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1C79F6: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C79F9: mov edx, dword ptr [0x4a1f5c] */
    edx = U32(0x004A1F5Cu, 0);
L_1C79FF: ;
    /* 1C79FF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7A02: lea ecx, [edx + edx*2] */
    ecx = (edx + edx * 2);
    /* 1C7A05: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7A07: lea ecx, [ecx*8 + 0x753328] */
    ecx = (ecx * 8 + 0x753328u);
    /* 1C7A0E: lea edx, [edx + esi*4] */
    edx = (edx + esi * 4);
    /* 1C7A11: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C7A14: mov dword ptr [0x4a1f5c], edx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(edx);
    /* 1C7A1A: lea eax, [ecx + 0x34] */
    eax = (ecx + 0x34u);
    /* 1C7A1D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C7A20: ;
    /* 1C7A20: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C7A23: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7A27: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C7A2B: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C7A30: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7A35: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* 1C7A3A: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C7A3D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1C7A3F: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C7A44: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C7A47: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1C7A4A: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C7A4D: mov dword ptr [eax - 0x24], edx */
    U32((eax + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 1C7A50: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7A54: addss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x8u), 0);
    /* 1C7A59: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7A5C: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C7A61: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7A66: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* 1C7A6B: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C7A6E: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1C7A71: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1C7A74: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C7A79: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C7A7C: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C7A7E: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 1C7A80: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7A84: mov dword ptr [eax - 0x1c], ebx */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 1C7A87: movss dword ptr [eax - 0x18], xmm0 */
    U32((eax + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C7A8C: mov dword ptr [eax - 0xc], edx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1C7A8F: mov ebx, dword ptr [eax - 4] */
    ebx = U32((eax + 0xFFFFFFFCu), 0);
    /* 1C7A92: movss xmm0, dword ptr [eax - 0x30] */
    xm0.u[0] = U32((eax + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7A97: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7A9A: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 1C7A9D: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1C7AA2: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 1C7AA5: add ecx, 0x60 */
    ecx = lf_add(&fl, ecx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7AA8: add eax, 0x60 */
    eax = lf_add(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7AAB: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C7AAC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7AAE: jg 0x1c7a20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C7A20; }
    /* 1C7AB4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7AB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7AB9: jg 0x1c79d1 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C79D1; }
L_1C7ABF: ;
    /* 1C7ABF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C7AC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C7AC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C7AC2: mov esp, ebp */
    esp = ebp;
    /* 1C7AC4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C7AC5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
