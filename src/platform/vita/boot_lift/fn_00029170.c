// @difftest args=ecx:ptr,s0:k00500000 ret=u32 calls=fn_00197BE0:esi campos=a1+0x13F4:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00029170 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_00197BE0(uint32_t esi);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00029170(uint32_t ecx, uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_29170: ;
    /* 29170: mov edx, dword ptr [esp + 4] */
    edx = U32((esp + 0x4u), 0);
    /* 29174: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 2917A: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2917B: mov esi, dword ptr [eax + 0x1920] */
    esi = U32((eax + 0x1920u), 0);
    /* 29181: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 29183: jne 0x2919f */
    if (CC_NE(fl)) goto L_2919F;
    /* 29185: mov eax, dword ptr [eax + 0x27d0] */
    eax = U32((eax + 0x27D0u), 0);
    /* 2918B: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29193: movss dword ptr [ecx + eax*4 + 0x10], xmm0 */
    U32((ecx + eax * 4 + 0x10u), 0) = xm0.u[0];
    /* 29199: movss dword ptr [ecx + eax*4 + 0x18], xmm0 */
    U32((ecx + eax * 4 + 0x18u), 0) = xm0.u[0];
L_2919F: ;
    /* 2919F: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 291A5: mov cl, byte ptr [eax + 0x1170] */
    SET_LO8(ecx, U8((eax + 0x1170u), 0));
    /* 291AB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 291AD: jne 0x29214 */
    if (CC_NE(fl)) goto L_29214;
    /* 291AF: mov byte ptr [eax + 0x11ec], 0 */
    U8((eax + 0x11ECu), 0) = (uint8_t)(0x0u);
    /* 291B6: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 291BC: mov ecx, dword ptr [eax + 0x11cc] */
    ecx = U32((eax + 0x11CCu), 0);
    /* 291C2: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 291C7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 291C9: jle 0x29214 */
    if (CC_LE(fl)) goto L_29214;
    /* 291CB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 291CC: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 291CF: mov esi, dword ptr [ecx*4 + 0x3f76b4] */
    esi = U32((ecx * 4 + 0x3F76B4u), 0);
    /* 291D6: mov dword ptr [eax + 0x34], esi */
    U32((eax + 0x34u), 0) = (uint32_t)(esi);
    /* 291D9: mov esi, dword ptr [ecx*4 + 0x3f76d4] */
    esi = U32((ecx * 4 + 0x3F76D4u), 0);
    /* 291E0: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
    /* 291E3: mov ecx, dword ptr [ecx*4 + 0x3f76c4] */
    ecx = U32((ecx * 4 + 0x3F76C4u), 0);
    /* 291EA: movss xmm0, dword ptr [eax + 0x40] */
    xm0.u[0] = U32((eax + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 291EF: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 291F2: mulss xmm0, dword ptr [0x3f76ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003F76ACu, 0);
    /* 291FA: movss dword ptr [eax + 0x44], xmm0 */
    U32((eax + 0x44u), 0) = xm0.u[0];
    /* 291FF: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29204: comiss xmm0, dword ptr [eax + 0x34] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x34u), 0));
    /* 29208: jbe 0x29210 */
    if (CC_BE(fl)) goto L_29210;
    /* 2920A: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 2920D: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
L_29210: ;
    /* 29210: mov byte ptr [eax + 0x50], 0 */
    U8((eax + 0x50u), 0) = (uint8_t)(0x0u);
L_29214: ;
    /* 29214: mov esi, dword ptr [edx + 0x13f4] */
    esi = U32((edx + 0x13F4u), 0);
    /* 2921A: add esi, 0x10d0 */
    esi = lf_add(&fl, esi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 29220: call 0x197be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00197BE0)(esi);
    /* 29225: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29226: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
