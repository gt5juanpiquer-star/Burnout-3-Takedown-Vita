/* 0x00355C40 — elevado automáticamente de 511 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros;
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_00355B10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_00355C40_nat(uint32_t eax, uint32_t esi);
uint32_t fn_00355C40(uint32_t eax, uint32_t esi)
{
    d3d_kgen++; d3d_k_otros = 1u;      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x00355C40U), 0)) return fn_00355C40_nat(eax, esi);
    XB_COV(8584);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_355C40: ;
    /* 355C40: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 355C43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355C44: mov edi, eax */
    edi = eax;
    /* 355C46: mov eax, dword ptr [esi + 0x794] */
    eax = U32((esi + 0x794u), 0);
    /* 355C4C: test byte ptr [eax + 4], 0x12 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x12u, 0xFFu, 0x80u);
    /* 355C50: je 0x355d46 */
    if (CC_E(fl)) goto L_355D46;
    /* 355C56: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 355C5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355C5B: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 355C5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 355C60: call 0x355b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355B10)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 355C65: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 355C68: test ah, 2 */
    (void)lf_logic(&fl, HI8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 355C6B: jne 0x355cb5 */
    if (CC_NE(fl)) goto L_355CB5;
    /* 355C6D: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 355C71: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 355C75: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 355C79: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 355C7C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 355C80: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 355C83: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 355C87: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 355C8A: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 355C8E: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 355C91: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 355C95: mov dword ptr [edi], 0x100a20 */
    U32((edi), 0) = (uint32_t)(0x100A20u);
    /* 355C9B: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* 355C9E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 355CA2: mov dword ptr [edi + 0x14], 0x100af0 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x100AF0u);
    /* 355CA9: mov dword ptr [edi + 0x1c], edx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 355CAC: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 355CAF: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* 355CB2: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_355CB5: ;
    /* 355CB5: mov cl, byte ptr [esi + 0x1c18] */
    SET_LO8(ecx, U8((esi + 0x1C18u), 0));
    /* 355CBB: mov eax, 2 */
    eax = 0x2u;
    /* 355CC0: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 355CC2: jne 0x355d26 */
    if (CC_NE(fl)) goto L_355D26;
    /* 355CC4: cmp dword ptr [0x360134], eax */
    (void)lf_sub(&fl, U32(0x00360134u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 355CCA: jne 0x355d10 */
    if (CC_NE(fl)) goto L_355D10;
    /* 355CCC: fld dword ptr [esi + 0x944] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x944u), 0)));
    /* 355CD2: mov edx, dword ptr [esi + 0x948] */
    edx = U32((esi + 0x948u), 0);
    /* 355CD8: fmul dword ptr [esi + 0x93c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x93Cu), 0))));
    /* 355CDE: mov dword ptr [esi + 0x1c14], edx */
    U32((esi + 0x1C14u), 0) = (uint32_t)(edx);
    /* 355CE4: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 355CE7: fmul dword ptr [esi + 0x948] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x948u), 0))));
    /* 355CED: fstp dword ptr [esi + 0x1c10] */
    U32((esi + 0x1C10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 355CF3: fld dword ptr [esi + 0x1c14] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x1C14u), 0)));
    /* 355CF9: fld dword ptr [esi + 0x1c10] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x1C10u), 0)));
    /* 355CFF: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 355D02: mov dword ptr [edi], 0x80394 */
    U32((edi), 0) = (uint32_t)(0x80394u);
    /* 355D08: fstp dword ptr [edi + 8] */
    U32((edi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    d3d_r[0xE5u] = U32((edi + 0x4u), 0); D3R_SUCIO(0xE5u); d3d_r[0xE6u] = U32((edi + 0x8u), 0); D3R_SUCIO(0xE6u); /* d3d_r: estado propio (TODO: de dev+0x1C08..) */
    /* 355D0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 355D0C: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 355D0F: ret  */
    goto Lret;
L_355D10: ;
    /* 355D10: mov eax, dword ptr [esi + 0x948] */
    eax = U32((esi + 0x948u), 0);
    /* 355D16: mov dword ptr [esi + 0x1c10], 0 */
    U32((esi + 0x1C10u), 0) = (uint32_t)(0x0u);
    /* 355D20: mov dword ptr [esi + 0x1c14], eax */
    U32((esi + 0x1C14u), 0) = (uint32_t)(eax);
L_355D26: ;
    /* 355D26: fld dword ptr [esi + 0x1c14] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x1C14u), 0)));
    /* 355D2C: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 355D2F: fld dword ptr [esi + 0x1c10] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x1C10u), 0)));
    /* 355D35: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 355D38: mov dword ptr [edi], 0x80394 */
    U32((edi), 0) = (uint32_t)(0x80394u);
    /* 355D3E: fstp dword ptr [edi + 8] */
    U32((edi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    d3d_r[0xE5u] = U32((edi + 0x4u), 0); D3R_SUCIO(0xE5u); d3d_r[0xE6u] = U32((edi + 0x8u), 0); D3R_SUCIO(0xE6u); /* d3d_r: estado propio (TODO: de dev+0x1C08..) */
    /* 355D41: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 355D42: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 355D45: ret  */
    goto Lret;
L_355D46: ;
    /* 355D46: mov ecx, dword ptr [esi + 0xee0] */
    ecx = U32((esi + 0xEE0u), 0);
    /* 355D4C: fild dword ptr [esi + 0xee0] */
    fp[0] = x87_ild((int32_t)U32((esi + 0xEE0u), 0));
    /* 355D52: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 355D54: jge 0x355d5c */
    if (CC_GE(fl)) goto L_355D5C;
    /* 355D56: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_355D5C: ;
    /* 355D5C: fmul dword ptr [esi + 0x95c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x95Cu), 0))));
    /* 355D62: mov edx, dword ptr [esi + 0xee4] */
    edx = U32((esi + 0xEE4u), 0);
    /* 355D68: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 355D6A: fadd dword ptr [esi + 0xef8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0xEF8u), 0))));
    /* 355D70: fild dword ptr [esi + 0xee4] */
    fp[1] = x87_ild((int32_t)U32((esi + 0xEE4u), 0));
    /* 355D76: jge 0x355d7e */
    if (CC_GE(fl)) goto L_355D7E;
    /* 355D78: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_355D7E: ;
    /* 355D7E: fmul dword ptr [esi + 0x960] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x960u), 0))));
    /* 355D84: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 355D87: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 355D89: test ch, ch */
    (void)lf_logic(&fl, HI8(ecx) & HI8(ecx), 0xFFu, 0x80u);
    /* 355D8B: fadd dword ptr [esi + 0xefc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + 0xEFCu), 0))));
    /* 355D91: jns 0x355dab */
    if (CC_NS(fl)) goto L_355DAB;
    /* 355D93: cmp dword ptr [0x360158], eax */
    (void)lf_sub(&fl, U32(0x00360158u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 355D99: je 0x355dab */
    if (CC_E(fl)) goto L_355DAB;
    /* 355D9B: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 355D9D: fsub dword ptr [0x3b1a44] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 355DA3: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 355DA5: fsub dword ptr [0x3b1a44] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
L_355DAB: ;
    /* 355DAB: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 355DAD: mov dword ptr [edi], 0x100a20 */
    U32((edi), 0) = (uint32_t)(0x100A20u);
    /* 355DB3: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 355DB6: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 355DB9: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 355DBC: fstp dword ptr [edi + 8] */
    U32((edi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 355DBF: mov al, byte ptr [esi + 0x1c18] */
    SET_LO8(eax, U8((esi + 0x1C18u), 0));
    /* 355DC5: add edi, 0x14 */
    edi = lf_add(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 355DC8: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 355DCA: jne 0x355e1f */
    if (CC_NE(fl)) goto L_355E1F;
    /* 355DCC: cmp dword ptr [0x360134], 2 */
    (void)lf_sub(&fl, U32(0x00360134u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 355DD3: jne 0x355dfb */
    if (CC_NE(fl)) goto L_355DFB;
    /* 355DD5: fld dword ptr [esi + 0x944] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x944u), 0)));
    /* 355DDB: mov eax, dword ptr [esi + 0x948] */
    eax = U32((esi + 0x948u), 0);
    /* 355DE1: fmul dword ptr [esi + 0x93c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x93Cu), 0))));
    /* 355DE7: mov dword ptr [esi + 0x1c0c], eax */
    U32((esi + 0x1C0Cu), 0) = (uint32_t)(eax);
    /* 355DED: fmul dword ptr [esi + 0x948] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x948u), 0))));
    /* 355DF3: fstp dword ptr [esi + 0x1c08] */
    U32((esi + 0x1C08u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 355DF9: jmp 0x355e1f */
    goto L_355E1F;
L_355DFB: ;
    /* 355DFB: fld dword ptr [esi + 0xef0] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xEF0u), 0)));
    /* 355E01: fmul dword ptr [esi + 0x948] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x948u), 0))));
    /* 355E07: fstp dword ptr [esi + 0x1c08] */
    U32((esi + 0x1C08u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 355E0D: fld dword ptr [esi + 0xef4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xEF4u), 0)));
    /* 355E13: fmul dword ptr [esi + 0x948] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x948u), 0))));
    /* 355E19: fstp dword ptr [esi + 0x1c0c] */
    U32((esi + 0x1C0Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_355E1F: ;
    /* 355E1F: fld dword ptr [esi + 0x1c0c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x1C0Cu), 0)));
    /* 355E25: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 355E28: fld dword ptr [esi + 0x1c08] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x1C08u), 0)));
    /* 355E2E: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 355E31: mov dword ptr [edi], 0x80394 */
    U32((edi), 0) = (uint32_t)(0x80394u);
    /* 355E37: fstp dword ptr [edi + 8] */
    U32((edi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    d3d_r[0xE5u] = U32((edi + 0x4u), 0); D3R_SUCIO(0xE5u); d3d_r[0xE6u] = U32((edi + 0x8u), 0); D3R_SUCIO(0xE6u); /* d3d_r: estado propio (TODO: de dev+0x1C08..) */
    /* 355E3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 355E3B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 355E3E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
