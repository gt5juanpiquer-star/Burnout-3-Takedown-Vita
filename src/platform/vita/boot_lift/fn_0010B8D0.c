/* 0x0010B8D0 — elevado automáticamente de 1980 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000115C0(void);
extern void fn_00011640(void);
extern void fn_00013CD0(void);
extern void fn_00031540(void);
extern void fn_0003B270(void);
extern void fn_000FF560(void);
extern void fn_0010B7D0(void);
extern void fn_0010C090(void);
extern void fn_001B2E30(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0010B8D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3038);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1360), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 1360 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_10B8D0: ;
    /* 10B8D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B8D1: mov ebx, esp */
    ebx = esp;
    /* 10B8D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B8D4: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B8D7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B8DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B8DB: mov ebp, esp */
    ebp = esp;
    /* 10B8DD: sub esp, 0x3e8 */
    esp = lf_sub(&fl, esp, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B8E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B8E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B8E5: movaps xmm0, xmmword ptr [0x40ab20] */
    lf_load_ps(&xm0, 0x0040AB20u);
    /* 10B8EC: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 10B8EF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10B8F1: movaps xmmword ptr [ebp - 0x60], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFA0u), &xm0);
    /* 10B8F5: movaps xmm0, xmmword ptr [0x40ab10] */
    lf_load_ps(&xm0, 0x0040AB10u);
    /* 10B8FC: movaps xmmword ptr [ebp - 0x50], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFB0u), &xm0);
    /* 10B900: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 10B903: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 10B906: mov dword ptr [eax + 0x1384], 0xffffffff */
    U32((eax + 0x1384u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 10B910: mov dword ptr [eax + 0x1370], ecx */
    U32((eax + 0x1370u), 0) = (uint32_t)(ecx);
    /* 10B916: mov dword ptr [ebp - 0x104], edx */
    U32((ebp + 0xFFFFFEFCu), 0) = (uint32_t)(edx);
    /* 10B91C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B91E: mov dword ptr [eax + 0x1360], edx */
    U32((eax + 0x1360u), 0) = (uint32_t)(edx);
    /* 10B924: mov dword ptr [eax + 0x1364], edx */
    U32((eax + 0x1364u), 0) = (uint32_t)(edx);
    /* 10B92A: mov dword ptr [eax + 0x1380], edx */
    U32((eax + 0x1380u), 0) = (uint32_t)(edx);
    /* 10B930: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 10B932: mov dword ptr [eax + 0x1378], esi */
    U32((eax + 0x1378u), 0) = (uint32_t)(esi);
    /* 10B938: mov dword ptr [eax + 0x1368], ecx */
    U32((eax + 0x1368u), 0) = (uint32_t)(ecx);
    /* 10B93E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10B941: movaps xmmword ptr [ecx + 0xd0], xmm0 */
    lf_store_ps((ecx + 0xD0u), &xm0);
    /* 10B948: mov esi, dword ptr [eax + 0x1368] */
    esi = U32((eax + 0x1368u), 0);
    /* 10B94E: mov esi, dword ptr [esi + 0xf0] */
    esi = U32((esi + 0xF0u), 0);
    /* 10B954: mov eax, dword ptr [eax + 0x1370] */
    eax = U32((eax + 0x1370u), 0);
    /* 10B95A: movaps xmm1, xmmword ptr [eax + 0x70] */
    lf_load_ps(&xm1, (eax + 0x70u));
    /* 10B95E: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B961: movaps xmmword ptr [ebp - 0x150], xmm1 */
    lf_store_ps((ebp + 0xFFFFFEB0u), &xm1);
    /* 10B968: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 10B96C: movaps xmmword ptr [ebp - 0x140], xmm1 */
    lf_store_ps((ebp + 0xFFFFFEC0u), &xm1);
    /* 10B973: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 10B977: movaps xmmword ptr [ebp - 0x130], xmm1 */
    lf_store_ps((ebp + 0xFFFFFED0u), &xm1);
    /* 10B97E: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 10B982: movaps xmmword ptr [ebp - 0x120], xmm1 */
    lf_store_ps((ebp + 0xFFFFFEE0u), &xm1);
    /* 10B989: movaps xmmword ptr [ebp - 0x70], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm0);
    /* 10B98D: movaps xmmword ptr [ebp - 0x30], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFD0u), &xm0);
    /* 10B991: cmp dword ptr [esi], edx */
    (void)lf_sub(&fl, U32((esi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B993: mov dword ptr [ebp - 0x74], esi */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(esi);
    /* 10B996: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 10B999: movaps xmmword ptr [ebp - 0xd0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF30u), &xm0);
    /* 10B9A0: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 10B9A3: jle 0x10c07e */
    if (CC_LE(fl)) goto L_10C07E;
    /* 10B9A9: lea eax, [ebp - 0x1c0] */
    eax = (ebp + 0xFFFFFE40u);
    /* 10B9AF: mov dword ptr [ebp - 0x108], eax */
    U32((ebp + 0xFFFFFEF8u), 0) = (uint32_t)(eax);
    /* 10B9B5: lea eax, [ebp - 0x150] */
    eax = (ebp + 0xFFFFFEB0u);
    /* 10B9BB: mov dword ptr [ebp - 0x78], eax */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(eax);
    /* 10B9BE: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* 10B9C1: jmp 0x10b9d0 */
    goto L_10B9D0;
L_10B9C3: ;
    /* 10B9C3: mov esi, dword ptr [ebp - 0x74] */
    esi = U32((ebp + 0xFFFFFF8Cu), 0);
    /* 10B9C6: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 10B9C9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B9CB: jmp 0x10b9d0 */
    goto L_10B9D0;
L_10B9D0: ;
    /* 10B9D0: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 10B9D2: movzx eax, byte ptr [ecx + 0x19] */
    eax = U8((ecx + 0x19u), 0);
    /* 10B9D6: mov ecx, dword ptr [ebp - 0x104] */
    ecx = U32((ebp + 0xFFFFFEFCu), 0);
    /* 10B9DC: mov dword ptr [ebp - 0x1e0], eax */
    U32((ebp + 0xFFFFFE20u), 0) = (uint32_t)(eax);
    /* 10B9E2: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 10B9E5: mov dword ptr [ebp - 0x1dc], ecx */
    U32((ebp + 0xFFFFFE24u), 0) = (uint32_t)(ecx);
    /* 10B9EB: add eax, dword ptr [ebp - 0x38] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 10B9EE: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 10B9F1: mov esi, dword ptr [ebp - 0x78] */
    esi = U32((ebp + 0xFFFFFF88u), 0);
    /* 10B9F4: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 10B9F7: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 10B9FB: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 10B9FF: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 10BA03: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10BA06: mov edi, dword ptr [ebp - 0x108] */
    edi = U32((ebp + 0xFFFFFEF8u), 0);
    /* 10BA0C: mov ecx, 3 */
    ecx = 0x3u;
L_10BA11: ;
    /* 10BA11: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BA15: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BA19: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 10BA1C: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 10BA1F: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BA24: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BA28: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 10BA2B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BA2E: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BA33: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BA37: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 10BA3A: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BA3D: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 10BA40: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BA43: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BA46: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10BA47: jne 0x10ba11 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10BA11; }
    /* 10BA49: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BA4A: lea ecx, [ebp - 0x1e0] */
    ecx = (ebp + 0xFFFFFE20u);
    /* 10BA50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BA51: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 10BA53: lea eax, [ebp - 0x3e0] */
    eax = (ebp + 0xFFFFFC20u);
    /* 10BA59: lea edx, [ebp - 0x1c0] */
    edx = (ebp + 0xFFFFFE40u);
    /* 10BA5F: call 0x1b2e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001B2E30)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 10BA64: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10BA67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10BA69: jbe 0x10bc8c */
    if (CC_BE(fl)) goto L_10BC8C;
    /* 10BA6F: mov edx, dword ptr [ebp - 0x74] */
    edx = U32((ebp + 0xFFFFFF8Cu), 0);
    /* 10BA72: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 10BA75: mov edx, dword ptr [ebp - 0x38] */
    edx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 10BA78: lea ecx, [edx + ecx + 0x30] */
    ecx = (edx + ecx + 0x30u);
    /* 10BA7C: lea edx, [ebp - 0x150] */
    edx = (ebp + 0xFFFFFEB0u);
    /* 10BA82: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 10BA85: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 10BA88: mov esi, dword ptr [ebp - 0x34] */
    esi = U32((ebp + 0xFFFFFFCCu), 0);
    /* 10BA8B: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10BA8E: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BA92: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BA96: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 10BA99: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BA9E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BAA2: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 10BAA6: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BAA9: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BAAE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BAB2: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 10BAB6: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BAB9: movaps xmmword ptr [ebp - 0x190], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE70u), &xm0);
    /* 10BAC0: mov ecx, dword ptr [ebp - 0x190] */
    ecx = U32((ebp + 0xFFFFFE70u), 0);
    /* 10BAC6: mov edx, dword ptr [ebp - 0x18c] */
    edx = U32((ebp + 0xFFFFFE74u), 0);
    /* 10BACC: mov dword ptr [ebp - 0xe0], ecx */
    U32((ebp + 0xFFFFFF20u), 0) = (uint32_t)(ecx);
    /* 10BAD2: mov ecx, dword ptr [ebp - 0x188] */
    ecx = U32((ebp + 0xFFFFFE78u), 0);
    /* 10BAD8: mov dword ptr [ebp - 0xdc], edx */
    U32((ebp + 0xFFFFFF24u), 0) = (uint32_t)(edx);
    /* 10BADE: mov edx, dword ptr [ebp - 0x184] */
    edx = U32((ebp + 0xFFFFFE7Cu), 0);
    /* 10BAE4: mov dword ptr [ebp - 0xd8], ecx */
    U32((ebp + 0xFFFFFF28u), 0) = (uint32_t)(ecx);
    /* 10BAEA: lea ecx, [ebp - 0xa0] */
    ecx = (ebp + 0xFFFFFF60u);
    /* 10BAF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BAF1: mov dword ptr [ebp - 0xd4], edx */
    U32((ebp + 0xFFFFFF2Cu), 0) = (uint32_t)(edx);
    /* 10BAF7: lea edx, [ebp - 0x90] */
    edx = (ebp + 0xFFFFFF70u);
    /* 10BAFD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BAFE: lea ecx, [ebp - 0xf0] */
    ecx = (ebp + 0xFFFFFF10u);
    /* 10BB04: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BB05: mov ecx, eax */
    ecx = eax;
    /* 10BB07: lea eax, [ebp - 0x3e0] */
    eax = (ebp + 0xFFFFFC20u);
    /* 10BB0D: call 0x10b7d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0010B7D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 10BB12: movaps xmm0, xmmword ptr [ebp - 0xf0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF10u));
    /* 10BB19: movaps xmm1, xmmword ptr [ebp - 0x70] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF90u));
    /* 10BB1D: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 10BB20: movaps xmm0, xmmword ptr [ebp - 0xe0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF20u));
    /* 10BB27: movaps xmmword ptr [ebp - 0x70], xmm1 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm1);
    /* 10BB2B: movaps xmm1, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFD0u));
    /* 10BB2F: lea edx, [ebp - 0xe0] */
    edx = (ebp + 0xFFFFFF20u);
    /* 10BB35: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 10BB38: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10BB3B: movaps xmmword ptr [ebp - 0x30], xmm1 */
    lf_store_ps((ebp + 0xFFFFFFD0u), &xm1);
    /* 10BB3F: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 10BB42: mov dword ptr [ebp - 0xc], 0x80000000 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x80000000u);
    /* 10BB49: mov esi, dword ptr [ebp - 0x34] */
    esi = U32((ebp + 0xFFFFFFCCu), 0);
    /* 10BB4C: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BB51: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BB55: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 10BB58: movaps xmmword ptr [ebp - 0x180], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE80u), &xm0);
    /* 10BB5F: mov eax, dword ptr [ebp - 0x180] */
    eax = U32((ebp + 0xFFFFFE80u), 0);
    /* 10BB65: mov ecx, dword ptr [ebp - 0x17c] */
    ecx = U32((ebp + 0xFFFFFE84u), 0);
    /* 10BB6B: mov edx, dword ptr [ebp - 0x178] */
    edx = U32((ebp + 0xFFFFFE88u), 0);
    /* 10BB71: mov dword ptr [ebp - 0x170], eax */
    U32((ebp + 0xFFFFFE90u), 0) = (uint32_t)(eax);
    /* 10BB77: mov eax, dword ptr [ebp - 0x174] */
    eax = U32((ebp + 0xFFFFFE8Cu), 0);
    /* 10BB7D: mov dword ptr [ebp - 0x16c], ecx */
    U32((ebp + 0xFFFFFE94u), 0) = (uint32_t)(ecx);
    /* 10BB83: mov dword ptr [ebp - 0x168], edx */
    U32((ebp + 0xFFFFFE98u), 0) = (uint32_t)(edx);
    /* 10BB89: lea ecx, [ebp - 0x170] */
    ecx = (ebp + 0xFFFFFE90u);
    /* 10BB8F: mov dword ptr [ebp - 0x164], eax */
    U32((ebp + 0xFFFFFE9Cu), 0) = (uint32_t)(eax);
    /* 10BB95: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 10BB98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BB99: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 10BB9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BB9D: mov edx, dword ptr [eax + 0x1378] */
    edx = U32((eax + 0x1378u), 0);
    /* 10BBA3: lea edi, [ebp - 0xf0] */
    edi = (ebp + 0xFFFFFF10u);
    /* 10BBA9: call 0x10c090 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u)fn_0010C090)(edx, edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 10BBAE: mov eax, dword ptr [ebp - 0x74] */
    eax = U32((ebp + 0xFFFFFF8Cu), 0);
    /* 10BBB1: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 10BBB4: movss dword ptr [ebp - 0xa4], xmm0 */
    U32((ebp + 0xFFFFFF5Cu), 0) = xm0.u[0];
    /* 10BBBC: lea ecx, [ebp - 0xa4] */
    ecx = (ebp + 0xFFFFFF5Cu);
    /* 10BBC2: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BBC6: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 10BBC9: movaps xmm1, xmmword ptr [ecx + edx + 0x30] */
    lf_load_ps(&xm1, (ecx + edx + 0x30u));
    /* 10BBCE: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 10BBD1: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 10BBD4: mov dx, word ptr [edx + ecx*2] */
    SET_LO16(edx, U16((edx + ecx * 2), 0));
    /* 10BBD8: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 10BBDB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BBDE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BBE2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10BBE3: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10BBE6: movaps xmm0, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF30u));
    /* 10BBED: mov word ptr [ebp - 0x32], dx */
    U16((ebp + 0xFFFFFFCEu), 0) = (uint16_t)(LO16(edx));
    /* 10BBF1: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 10BBF4: lea ecx, [ebp - 0x90] */
    ecx = (ebp + 0xFFFFFF70u);
    /* 10BBFA: lea edx, [ebp - 0x60] */
    edx = (ebp + 0xFFFFFFA0u);
    /* 10BBFD: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BC00: movaps xmmword ptr [ebp - 0xd0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF30u), &xm0);
    /* 10BC07: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 10BC0A: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 10BC0D: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 10BC10: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10BC13: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10BC16: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 10BC19: movaps xmmword ptr [ebp - 0x160], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEA0u), &xm0);
    /* 10BC20: mov ecx, dword ptr [ebp - 0x160] */
    ecx = U32((ebp + 0xFFFFFEA0u), 0);
    /* 10BC26: mov dword ptr [ebp - 0x60], ecx */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(ecx);
    /* 10BC29: mov edx, dword ptr [ebp - 0x15c] */
    edx = U32((ebp + 0xFFFFFEA4u), 0);
    /* 10BC2F: mov ecx, dword ptr [ebp - 0x158] */
    ecx = U32((ebp + 0xFFFFFEA8u), 0);
    /* 10BC35: mov dword ptr [ebp - 0x5c], edx */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(edx);
    /* 10BC38: mov edx, dword ptr [ebp - 0x154] */
    edx = U32((ebp + 0xFFFFFEACu), 0);
    /* 10BC3E: mov dword ptr [ebp - 0x58], ecx */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(ecx);
    /* 10BC41: mov dword ptr [ebp - 0x54], edx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edx);
    /* 10BC44: lea ecx, [ebp - 0xa0] */
    ecx = (ebp + 0xFFFFFF60u);
    /* 10BC4A: lea edx, [ebp - 0x50] */
    edx = (ebp + 0xFFFFFFB0u);
    /* 10BC4D: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 10BC50: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 10BC53: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10BC56: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 10BC59: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10BC5C: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 10BC5F: movaps xmmword ptr [ebp - 0x100], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF00u), &xm0);
    /* 10BC66: mov ecx, dword ptr [ebp - 0x100] */
    ecx = U32((ebp + 0xFFFFFF00u), 0);
    /* 10BC6C: mov edx, dword ptr [ebp - 0xfc] */
    edx = U32((ebp + 0xFFFFFF04u), 0);
    /* 10BC72: mov dword ptr [ebp - 0x50], ecx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(ecx);
    /* 10BC75: mov ecx, dword ptr [ebp - 0xf8] */
    ecx = U32((ebp + 0xFFFFFF08u), 0);
    /* 10BC7B: mov dword ptr [ebp - 0x4c], edx */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(edx);
    /* 10BC7E: mov edx, dword ptr [ebp - 0xf4] */
    edx = U32((ebp + 0xFFFFFF0Cu), 0);
    /* 10BC84: mov dword ptr [ebp - 0x48], ecx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 10BC87: mov dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* 10BC8A: jmp 0x10bc8f */
    goto L_10BC8F;
L_10BC8C: ;
    /* 10BC8C: mov eax, dword ptr [ebp - 0x74] */
    eax = U32((ebp + 0xFFFFFF8Cu), 0);
L_10BC8F: ;
    /* 10BC8F: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 10BC92: mov esi, dword ptr [ebp - 0x38] */
    esi = U32((ebp + 0xFFFFFFC8u), 0);
    /* 10BC95: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 10BC97: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10BC98: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BC9B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10BC9D: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 10BCA0: mov dword ptr [ebp - 0x38], esi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(esi);
    /* 10BCA3: jl 0x10b9c3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10B9C3; }
    /* 10BCA9: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 10BCAC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10BCAE: je 0x10c079 */
    if (CC_E(fl)) goto L_10C079;
    /* 10BCB4: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 10BCB7: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 10BCBA: jge 0x10bcc2 */
    if (CC_GE(fl)) goto L_10BCC2;
    /* 10BCBC: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10BCC2: ;
    /* 10BCC2: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 10BCCA: fstp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10BCCD: divss xmm7, dword ptr [ebp - 0x14] */
    xm7.f[0] = xm7.f[0] / F32((ebp + 0xFFFFFFECu), 0);
    /* 10BCD2: movaps xmm1, xmmword ptr [ebp - 0x70] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF90u));
    /* 10BCD6: movss dword ptr [ebp - 4], xmm7 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm7.u[0];
    /* 10BCDB: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 10BCDE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BCE2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BCE6: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10BCE9: movaps xmm0, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFD0u));
    /* 10BCED: movaps xmmword ptr [ebp - 0x70], xmm1 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm1);
    /* 10BCF1: movss dword ptr [ebp - 4], xmm7 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm7.u[0];
    /* 10BCF6: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 10BCF9: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BCFD: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BD01: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10BD04: movaps xmmword ptr [ebp - 0x30], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFD0u), &xm0);
    /* 10BD08: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10BD0B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10BD0E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10BD12: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10BD15: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10BD19: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10BD1D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10BD21: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* 10BD24: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10BD28: movss xmm0, dword ptr [0x39af10] */
    xm0.u[0] = U32(0x0039AF10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BD30: comiss xmm0, dword ptr [ebp - 4] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 10BD34: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* 10BD39: jbe 0x10be28 */
    if (CC_BE(fl)) goto L_10BE28;
    /* 10BD3F: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 10BD42: movaps xmm0, xmmword ptr [eax + 0x100] */
    lf_load_ps(&xm0, (eax + 0x100u));
    /* 10BD49: lea ecx, [ebp - 0x30] */
    ecx = (ebp + 0xFFFFFFD0u);
    /* 10BD4C: mov dword ptr [ebp - 0xa4], ecx */
    U32((ebp + 0xFFFFFF5Cu), 0) = (uint32_t)(ecx);
    /* 10BD52: lea edx, [ebp - 0xc0] */
    edx = (ebp + 0xFFFFFF40u);
    /* 10BD58: lea ecx, [ebp - 0x150] */
    ecx = (ebp + 0xFFFFFEB0u);
    /* 10BD5E: movaps xmmword ptr [ebp - 0x30], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFD0u), &xm0);
    /* 10BD62: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 10BD65: mov dword ptr [ebp - 0x78], ecx */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(ecx);
    /* 10BD68: mov esi, dword ptr [ebp - 0x78] */
    esi = U32((ebp + 0xFFFFFF88u), 0);
    /* 10BD6B: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 10BD6E: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 10BD72: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 10BD76: mov esi, dword ptr [ebp - 0xa4] */
    esi = U32((ebp + 0xFFFFFF5Cu), 0);
    /* 10BD7C: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 10BD7F: mov ecx, 1 */
    ecx = 0x1u;
L_10BD84: ;
    /* 10BD84: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BD88: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BD8C: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 10BD8F: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BD94: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BD98: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 10BD9B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BD9E: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BDA3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BDA7: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 10BDAA: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BDAD: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 10BDB0: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BDB3: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BDB6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10BDB7: jne 0x10bd84 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10BD84; }
    /* 10BDB9: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 10BDBC: movaps xmm0, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFD0u));
    /* 10BDC0: mov byte ptr [eax + 0x111], 1 */
    U8((eax + 0x111u), 0) = (uint8_t)(0x1u);
    /* 10BDC7: mov edx, dword ptr [esi + 0x1370] */
    edx = U32((esi + 0x1370u), 0);
    /* 10BDCD: lea eax, [ebp - 0xc0] */
    eax = (ebp + 0xFFFFFF40u);
    /* 10BDD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BDD4: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 10BDD7: movaps xmmword ptr [edx + 0xc0], xmm0 */
    lf_store_ps((edx + 0xC0u), &xm0);
    /* 10BDDE: mov edx, dword ptr [esi + 0x1378] */
    edx = U32((esi + 0x1378u), 0);
    /* 10BDE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BDE5: lea edi, [ebp - 0x70] */
    edi = (ebp + 0xFFFFFF90u);
    /* 10BDE8: call 0x10c090 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u)fn_0010C090)(edx, edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 10BDED: movaps xmm3, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm3, (ebp + 0xFFFFFFD0u));
    /* 10BDF1: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 10BDF6: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BDFB: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 10BDFE: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BE02: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 10BE07: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 10BE0A: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BE0E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BE12: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 10BE15: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BE19: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 10BE1C: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10BE1F: movaps xmmword ptr [ebp - 0xd0], xmm2 */
    lf_store_ps((ebp + 0xFFFFFF30u), &xm2);
    /* 10BE26: jmp 0x10be76 */
    goto L_10BE76;
L_10BE28: ;
    /* 10BE28: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 10BE2B: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 10BE2E: mov byte ptr [ecx + 0x111], 0 */
    U8((ecx + 0x111u), 0) = (uint8_t)(0x0u);
    /* 10BE35: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10BE3A: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 10BE3D: mov eax, dword ptr [esi + 0x1370] */
    eax = U32((esi + 0x1370u), 0);
    /* 10BE43: lea edx, [ebp - 0x30] */
    edx = (ebp + 0xFFFFFFD0u);
    /* 10BE46: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BE49: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BE4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BE4B: lea eax, [ebp - 0xf0] */
    eax = (ebp + 0xFFFFFF10u);
    /* 10BE51: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10BE56: mov ecx, dword ptr [esi + 0x1370] */
    ecx = U32((esi + 0x1370u), 0);
    /* 10BE5C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10BE5F: movss xmm7, dword ptr [ebp - 0x10] */
    xm7.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 10BE64: movaps xmm2, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFF30u));
    /* 10BE6B: movaps xmmword ptr [ecx + 0xc0], xmm0 */
    lf_store_ps((ecx + 0xC0u), &xm0);
    /* 10BE72: movaps xmm3, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm3, (ebp + 0xFFFFFFD0u));
L_10BE76: ;
    /* 10BE76: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10BE79: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 10BE7C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10BE7F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10BE83: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10BE87: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 10BE8A: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 10BE8E: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 10BE92: movaps xmmword ptr [ebp - 0xf0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF10u), &xm0);
    /* 10BE99: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 10BE9D: movss dword ptr [ebp - 0xf0], xmm0 */
    U32((ebp + 0xFFFFFF10u), 0) = xm0.u[0];
    /* 10BEA5: movaps xmm0, xmmword ptr [ebp - 0xf0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF10u));
    /* 10BEAC: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 10BEAF: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10BEB3: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BEB8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BEBB: comiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* 10BEC2: jbe 0x10bfbf */
    if (CC_BE(fl)) goto L_10BFBF;
    /* 10BEC8: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10BECB: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 10BECE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10BED1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10BED5: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 10BED8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10BEDC: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 10BEE0: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10BEE4: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 10BEE7: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10BEEB: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BEF3: comiss xmm0, dword ptr [ebp - 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xFFFFFFF8u), 0));
    /* 10BEF7: ja 0x10bfbf */
    if (CC_A(fl)) goto L_10BFBF;
    /* 10BEFD: mov edx, dword ptr [esi + 0x1370] */
    edx = U32((esi + 0x1370u), 0);
    /* 10BF03: lea ecx, [ebp - 0x30] */
    ecx = (ebp + 0xFFFFFFD0u);
    /* 10BF06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BF07: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BF0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10BF0B: lea eax, [ebp - 0xf0] */
    eax = (ebp + 0xFFFFFF10u);
    /* 10BF11: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10BF16: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10BF19: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BF1C: lea ecx, [ebp - 0x100] */
    ecx = (ebp + 0xFFFFFF00u);
    /* 10BF22: lea eax, [ebp - 0xd0] */
    eax = (ebp + 0xFFFFFF30u);
    /* 10BF28: movaps xmmword ptr [ebp - 0x100], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF00u), &xm0);
    /* 10BF2F: call 0xff560 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF560)(eax, ecx);
    /* 10BF34: comiss xmm0, dword ptr [0x3b1ba8] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1BA8u, 0));
    /* 10BF3B: jbe 0x10bfb3 */
    if (CC_BE(fl)) goto L_10BFB3;
    /* 10BF3D: lea eax, [ebp - 0xd0] */
    eax = (ebp + 0xFFFFFF30u);
    /* 10BF43: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 10BF48: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 10BF4E: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 10BF53: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10BF58: lea eax, [ebp - 0xd0] */
    eax = (ebp + 0xFFFFFF30u);
    /* 10BF5E: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10BF63: movaps xmm1, xmmword ptr [ebp - 0x100] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF00u));
    /* 10BF6A: movaps xmm0, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF30u));
    /* 10BF71: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BF74: lea eax, [ebp - 0xd0] */
    eax = (ebp + 0xFFFFFF30u);
    /* 10BF7A: movaps xmmword ptr [ebp - 0xd0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF30u), &xm0);
    /* 10BF81: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 10BF86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10BF88: jne 0x10bfb3 */
    if (CC_NE(fl)) goto L_10BFB3;
    /* 10BF8A: lea eax, [ebp - 0xd0] */
    eax = (ebp + 0xFFFFFF30u);
    /* 10BF90: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10BF95: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BF9A: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 10BFA2: lea eax, [ebp - 0xf0] */
    eax = (ebp + 0xFFFFFF10u);
    /* 10BFA8: lea ecx, [ebp - 0xd0] */
    ecx = (ebp + 0xFFFFFF30u);
    /* 10BFAE: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
L_10BFB3: ;
    /* 10BFB3: movss xmm7, dword ptr [ebp - 0x10] */
    xm7.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 10BFB8: movaps xmm2, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFF30u));
L_10BFBF: ;
    /* 10BFBF: mov ecx, dword ptr [esi + 0x1370] */
    ecx = U32((esi + 0x1370u), 0);
    /* 10BFC5: lea eax, [ebp - 0x70] */
    eax = (ebp + 0xFFFFFF90u);
    /* 10BFC8: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10BFCB: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 10BFCE: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 10BFD1: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 10BFD4: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 10BFD7: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10BFDB: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10BFDF: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 10BFE2: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 10BFE6: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BFEB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BFEF: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 10BFF3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10BFF6: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10BFFB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10BFFF: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 10C003: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10C006: movaps xmmword ptr [ebp - 0xf0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF10u), &xm0);
    /* 10C00D: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 10C010: mov edx, dword ptr [eax + 0x1370] */
    edx = U32((eax + 0x1370u), 0);
    /* 10C016: movaps xmm0, xmmword ptr [ebp - 0xf0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF10u));
    /* 10C01D: movaps xmmword ptr [edx + 0xb0], xmm0 */
    lf_store_ps((edx + 0xB0u), &xm0);
    /* 10C024: mov ecx, dword ptr [eax + 0x1370] */
    ecx = U32((eax + 0x1370u), 0);
    /* 10C02A: mov dx, word ptr [ebp - 0x32] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFCEu), 0));
    /* 10C02E: mov word ptr [ecx + 0xe0], dx */
    U16((ecx + 0xE0u), 0) = (uint16_t)(LO16(edx));
    /* 10C035: mov edx, dword ptr [eax + 0x1370] */
    edx = U32((eax + 0x1370u), 0);
    /* 10C03B: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 10C03E: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 10C041: movss dword ptr [ebp - 8], xmm7 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm7.u[0];
    /* 10C046: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C04A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10C04E: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10C051: movaps xmmword ptr [edx + 0xd0], xmm2 */
    lf_store_ps((edx + 0xD0u), &xm2);
    /* 10C058: movaps xmm0, xmmword ptr [ebp - 0x60] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFA0u));
    /* 10C05C: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 10C063: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 10C067: movaps xmmword ptr [eax + 0x130], xmm0 */
    lf_store_ps((eax + 0x130u), &xm0);
    /* 10C06E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10C070: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10C071: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C072: mov esp, ebp */
    esp = ebp;
    /* 10C074: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C075: mov esp, ebx */
    esp = ebx;
    /* 10C077: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C078: ret  */
    goto Lret;
L_10C079: ;
    /* 10C079: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 10C07C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_10C07E: ;
    /* 10C07E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10C07F: mov byte ptr [ecx + 0x111], dl */
    U8((ecx + 0x111u), 0) = (uint8_t)(LO8(edx));
    /* 10C085: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10C087: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C088: mov esp, ebp */
    esp = ebp;
    /* 10C08A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C08B: mov esp, ebx */
    esp = ebx;
    /* 10C08D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C08E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
