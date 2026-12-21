/* 0x0015DE90 — elevado automáticamente de 265 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_00011B10(void);
extern void fn_00167220(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_0015DE90(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3349);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_15DE90: ;
    /* 15DE90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DE91: mov ebp, esp */
    ebp = esp;
    /* 15DE93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DE96: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DE9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DE9D: mov esi, ecx */
    esi = ecx;
    /* 15DE9F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DEA2: movzx ecx, byte ptr [eax + 0x18] */
    ecx = U8((eax + 0x18u), 0);
    /* 15DEA6: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 15DEA9: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 15DEAC: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DEAF: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 15DEB2: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DEB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DEB6: mov edi, dword ptr [ecx + 0x64b73c] */
    edi = U32((ecx + 0x64B73Cu), 0);
    /* 15DEBC: je 0x15df91 */
    if (CC_E(fl)) goto L_15DF91;
    /* 15DEC2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DEC3: je 0x15df17 */
    if (CC_E(fl)) goto L_15DF17;
    /* 15DEC5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DEC6: jne 0x15df57 */
    if (CC_NE(fl)) goto L_15DF57;
    /* 15DECC: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DECF: mov edi, dword ptr [edi + 0x204] */
    edi = U32((edi + 0x204u), 0);
    /* 15DED5: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 15DEDC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DEDD: call 0x167220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00167220)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15DEE2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DEE3: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 15DEE7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DEE8: mov ecx, eax */
    ecx = eax;
    /* 15DEEA: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15DEEF: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15DEF4: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15DEF9: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15DEFE: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15DF03: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15DF08: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15DF0D: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15DF15: jmp 0x15df52 */
    goto L_15DF52;
L_15DF17: ;
    /* 15DF17: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DF1A: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 15DF21: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DF22: call 0x167220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00167220)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15DF27: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15DF2A: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15DF2F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15DF33: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15DF38: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15DF3C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15DF41: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15DF45: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 15DF4B: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 15DF4F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
L_15DF52: ;
    /* 15DF52: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
L_15DF57: ;
    /* 15DF57: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 15DF5A: movzx edx, byte ptr [ecx + 0x19] */
    edx = U8((ecx + 0x19u), 0);
    /* 15DF5E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 15DF61: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 15DF65: mulss xmm0, dword ptr [0x3a1dc0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1DC0u, 0);
    /* 15DF6D: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 15DF75: lea esi, [eax + 0x20] */
    esi = (eax + 0x20u);
    /* 15DF78: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 15DF7D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15DF81: mov ecx, esi */
    ecx = esi;
    /* 15DF83: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15DF88: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 15DF8D: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
L_15DF91: ;
    /* 15DF91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15DF92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15DF93: mov esp, ebp */
    esp = ebp;
    /* 15DF95: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15DF96: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
