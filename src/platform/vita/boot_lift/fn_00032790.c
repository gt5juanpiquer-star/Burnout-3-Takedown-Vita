#include "platform/vita/efectos_carrera.h"
/* 0x00032790 — elevado automáticamente de 644 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 0x001AE3EA FUN_00189040 SKY PASS -> FUN_00032580 with mode 6 <-- before the world || 0x001AE46A FUN_00188E10 SKY PASS -> FUN_00032580 with modes 0, 1 <-- after opaque */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_001CF513(void);
extern void fn_001D80D0(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034ED40(void);
extern void fn_0034F150(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00032790(uint32_t ebx)
{
    XB_COV(1499);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_32790: ;
    /* 32790: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32791: mov ebp, esp */
    ebp = esp;
    /* 32793: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32796: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3279C: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3279F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 327A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 327A1: je 0x32a0e */
    if (CC_E(fl)) goto L_32A0E;
    /* 327A7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 327AA: mov eax, dword ptr [0x45bfd0] */
    eax = U32(0x0045BFD0u, 0);
    /* 327AF: mov ecx, dword ptr [0x4a20c4] */
    ecx = U32(0x004A20C4u, 0);
    /* 327B5: mov edx, dword ptr [0x4d6b94] */
    edx = U32(0x004D6B94u, 0);
    /* 327BB: movss xmm1, dword ptr [0x4d6ba0] */
    xm1.u[0] = U32(0x004D6BA0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 327C3: subss xmm1, dword ptr [0x3b1a8c] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A8Cu, 0);
    /* 327CB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 327CD: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 327CF: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 327D1: mov ecx, dword ptr [0x4d6b90] */
    ecx = U32(0x004D6B90u, 0);
    /* 327D7: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 327DD: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 327E3: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 327E9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 327EF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 327F5: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 327FB: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 32801: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 32807: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 3280D: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 32811: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32817: mov ecx, dword ptr [0x4d6b9c] */
    ecx = U32(0x004D6B9Cu, 0);
    /* 3281D: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 32823: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 32828: mov eax, dword ptr [0x4d6b98] */
    eax = U32(0x004D6B98u, 0);
    /* 3282D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 32831: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32837: mov edx, dword ptr [0x4a20b8] */
    edx = U32(0x004A20B8u, 0);
    /* 3283D: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 32843: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 32845: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 32849: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3284F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 32853: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 32859: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32861: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32862: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 32868: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 3286E: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 32874: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 3287A: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3287F: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 32883: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* 32887: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32889: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3288B: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32890: mov esi, 1 */
    esi = 0x1u;
    /* 32895: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32897: jne 0x328f0 */
    if (CC_NE(fl)) goto L_328F0;
    /* 32899: mov eax, dword ptr [0x4d6974] */
    eax = U32(0x004D6974u, 0);
    /* 3289E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3289F: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 328A4: mov ecx, dword ptr [0x4d697c] */
    ecx = U32(0x004D697Cu, 0);
    /* 328AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 328AB: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 328B0: mov eax, dword ptr [0x75dd34] */
    eax = U32(0x0075DD34u, 0);
    /* 328B5: mov edx, dword ptr [0x45d4dc] */
    edx = U32(0x0045D4DCu, 0);
    /* 328BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 328BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 328C0: mov dword ptr [0x75df34], edx */
    U32(0x0075DF34u, 0) = (uint32_t)(edx);
    /* 328C6: jne 0x328e4 */
    if (CC_NE(fl)) goto L_328E4;
    /* 328C8: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 328CD: mov ecx, eax */
    ecx = eax;
    /* 328CF: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 328D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 328D3: mov dword ptr [0x75dd34], esi */
    U32(0x0075DD34u, 0) = (uint32_t)(esi);
    /* 328D9: mov dword ptr [ecx + 0x75d664], esi */
    U32((ecx + 0x75D664u), 0) = (uint32_t)(esi);
    /* 328DF: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_328E4: ;
    /* 328E4: mov dword ptr [0x75db14], 3 */
    U32(0x0075DB14u, 0) = (uint32_t)(0x3u);
    /* 328EE: jmp 0x32943 */
    goto L_32943;
L_328F0: ;
    /* 328F0: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 328F3: jne 0x32914 */
    if (CC_NE(fl)) goto L_32914;
    /* 328F5: mov edx, dword ptr [0x4d6978] */
    edx = U32(0x004D6978u, 0);
    /* 328FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 328FC: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 32901: mov eax, dword ptr [0x4d697c] */
    eax = U32(0x004D697Cu, 0);
    /* 32906: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32907: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3290C: mov ecx, dword ptr [0x45d4d8] */
    ecx = U32(0x0045D4D8u, 0);
    /* 32912: jmp 0x3293a */
    goto L_3293A;
L_32914: ;
    /* 32914: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 32917: jne 0x32a0e */
    if (CC_NE(fl)) goto L_32A0E;
    /* 3291D: mov edx, dword ptr [0x4d6974] */
    edx = U32(0x004D6974u, 0);
    /* 32923: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32924: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 32929: mov eax, dword ptr [0x4d697c] */
    eax = U32(0x004D697Cu, 0);
    /* 3292E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3292F: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 32934: mov ecx, dword ptr [0x45d4dc] */
    ecx = U32(0x0045D4DCu, 0);
L_3293A: ;
    /* 3293A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3293D: mov dword ptr [0x75df34], ecx */
    U32(0x0075DF34u, 0) = (uint32_t)(ecx);
L_32943: ;
    /* 32943: push 0x4d6ab0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6AB0u;
    /* 32948: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 3294C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3294D: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 32951: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32952: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32957: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 3295B: mov edx, ecx */
    edx = ecx;
    /* 3295D: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 32961: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 32965: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 32969: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 3296D: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 32970: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 32974: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 32978: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 3297C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3297F: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 32982: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 32985: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 32988: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 3298B: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 3298E: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 32991: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 32995: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 32999: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 3299D: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 329A1: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 329A5: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 329A9: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 329AD: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 329B2: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 329B7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 329BF: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 329C3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 329C9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 329CF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 329D5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 329DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329DE: mov eax, esi */
    eax = esi;
    /* 329E0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 329E2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 329E8: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 329ED: mov ecx, dword ptr [0x4a20bc] */
    ecx = U32(0x004A20BCu, 0);
    /* 329F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329F4: push 0x540 */
    esp -= 4;
    P_U32(esp, 0) = 0x540u;
    /* 329F9: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 329FB: call 0x1d80d0 */
    { extern int nat_sonda(uint32_t); if (__builtin_expect(xk_diagp, 0)) nat_sonda(0x329FBU); }      /* SONDA renderizador propio */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "329FB"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
    { extern int nativo_env(uint32_t, uint32_t, uint32_t);      /* (18-nov) reflejo del entorno con el renderizador propio */
      if (!xb_sub(INT_REFLEJO, 2) || nativo_env(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8))) ; else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 32A00: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32A05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32A07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32A09: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_32A0E: ;
    /* 32A0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32A0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A10: mov esp, ebp */
    esp = ebp;
    /* 32A12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32A13: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
