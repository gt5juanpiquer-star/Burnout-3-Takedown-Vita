/* 0x0015DD50 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_00011B10(void);
extern void fn_00167220(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015DD50(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3348);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15DD50: ;
    /* 15DD50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DD51: mov ebp, esp */
    ebp = esp;
    /* 15DD53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DD56: sub esp, 0x148 */
    esp = lf_sub(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DD5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DD5D: mov esi, ecx */
    esi = ecx;
    /* 15DD5F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DD62: movzx ecx, byte ptr [eax + 0x18] */
    ecx = U8((eax + 0x18u), 0);
    /* 15DD66: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 15DD69: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 15DD6C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DD6F: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 15DD72: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DD75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DD76: mov edi, dword ptr [ecx + 0x64b73c] */
    edi = U32((ecx + 0x64B73Cu), 0);
    /* 15DD7C: je 0x15de14 */
    if (CC_E(fl)) goto L_15DE14;
    /* 15DD82: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DD83: je 0x15ddd7 */
    if (CC_E(fl)) goto L_15DDD7;
    /* 15DD85: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DD86: jne 0x15de47 */
    if (CC_NE(fl)) goto L_15DE47;
    /* 15DD8C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DD8F: mov edi, dword ptr [edi + 0x204] */
    edi = U32((edi + 0x204u), 0);
    /* 15DD95: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 15DD9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DD9D: call 0x167220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00167220)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15DDA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DDA3: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 15DDA7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DDA8: mov ecx, eax */
    ecx = eax;
    /* 15DDAA: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15DDAF: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15DDB4: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15DDB9: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15DDBE: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15DDC3: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15DDC8: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15DDCD: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15DDD5: jmp 0x15de42 */
    goto L_15DE42;
L_15DDD7: ;
    /* 15DDD7: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DDDA: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 15DDE1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DDE2: call 0x167220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00167220)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15DDE7: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15DDEA: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15DDEF: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15DDF3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15DDF8: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15DDFC: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15DE01: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15DE05: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 15DE0B: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 15DE0F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15DE12: jmp 0x15de42 */
    goto L_15DE42;
L_15DE14: ;
    /* 15DE14: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15DE17: lea ecx, [esp + 0x110] */
    ecx = (esp + 0x110u);
    /* 15DE1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DE1F: call 0x167220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00167220)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15DE24: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15DE27: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15DE2C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15DE30: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15DE35: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15DE39: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15DE3E: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
L_15DE42: ;
    /* 15DE42: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
L_15DE47: ;
    /* 15DE47: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 15DE4A: movzx eax, byte ptr [edx + 0x19] */
    eax = U8((edx + 0x19u), 0);
    /* 15DE4E: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 15DE52: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 15DE55: mulss xmm0, dword ptr [0x3a1dc0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1DC0u, 0);
    /* 15DE5D: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 15DE65: lea esi, [eax + 0x20] */
    esi = (eax + 0x20u);
    /* 15DE68: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 15DE6D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15DE71: mov ecx, esi */
    ecx = esi;
    /* 15DE73: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15DE78: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 15DE7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15DE7E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15DE82: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15DE84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15DE85: mov esp, ebp */
    esp = ebp;
    /* 15DE87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15DE88: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
