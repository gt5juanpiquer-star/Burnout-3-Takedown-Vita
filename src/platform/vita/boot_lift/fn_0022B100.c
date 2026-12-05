/* 0x0022B100 — elevado automáticamente de 409 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022B020(void);
extern void fn_002313B0(void);
extern void fn_00231550(void);
extern void fn_002319C0(void);
extern void fn_00231B80(void);
extern void fn_00232040(void);
extern void fn_00232194(void);
extern void fn_00232490(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022B100(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6135);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(896), esp;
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
    esp = lf_base + 896 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_22B100: ;
    /* 22B100: sub esp, 0x29c */
    esp = lf_sub(&fl, esp, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B106: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B107: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B108: mov ebp, dword ptr [esp + 0x2a8] */
    ebp = P_U32((esp + 0x2A8u), 0);
    /* 22B10F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B110: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B111: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 22B115: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B116: push 0x66 */
    esp -= 4;
    P_U32(esp, 0) = 0x66u;
    /* 22B118: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B119: call 0x232490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00232490)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22B11E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B121: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 22B125: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B126: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 22B12A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B12B: push 0x66 */
    esp -= 4;
    P_U32(esp, 0) = 0x66u;
    /* 22B12D: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 22B131: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B132: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22B137: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 22B13C: lea ebx, [esp + 0x48] */
    ebx = (esp + 0x48u);
    /* 22B140: call 0x22b020 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u)fn_0022B020)(eax, ecx, ebx);
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 22B145: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22B149: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B14A: mov edi, eax */
    edi = eax;
    /* 22B14C: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 22B150: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B151: lea eax, [esp + 0x1e8] */
    eax = (esp + 0x1E8u);
    /* 22B158: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B159: mov ecx, ebx */
    ecx = ebx;
    /* 22B15B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B15C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B15D: call 0x232040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_f)fn_00232040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    /* 22B162: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B166: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22B16C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B16F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B171: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22B174: jne 0x22b184 */
    if (CC_NE(fl)) goto L_22B184;
    /* 22B176: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 22B17C: fdiv dword ptr [esp + 0x14] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 22B180: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
L_22B184: ;
    /* 22B184: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 22B187: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22B189: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B18D: jl 0x22b1bc */
    if (CC_L(fl)) goto L_22B1BC;
    /* 22B18F: nop  */
L_22B190: ;
    /* 22B190: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22B194: lea eax, [esp + eax*4 + 0x48] */
    eax = (esp + eax * 4 + 0x48u);
    /* 22B198: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22B19A: fst dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B19E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 22B1A2: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B1A4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1A5: call 0x231b80 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00231B80)(P_U32(esp, 0)));
    /* 22B1AA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 22B1AE: fstp dword ptr [esp + eax*4 + 0x4c] */
    U32((esp + eax * 4 + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B1B2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B1B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B1B6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B1BA: jns 0x22b190 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_22B190; }
L_22B1BC: ;
    /* 22B1BC: mov ebx, dword ptr [esp + 0x2b4] */
    ebx = P_U32((esp + 0x2B4u), 0);
    /* 22B1C3: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 22B1C6: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 22B1C8: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 22B1CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1CF: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 22B1D3: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 22B1D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1D8: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 22B1DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1DE: lea eax, [esp + 0x1f8] */
    eax = (esp + 0x1F8u);
    /* 22B1E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1E6: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 22B1EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1EC: call 0x2319c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002319C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 22B1F1: mov esi, eax */
    esi = eax;
    /* 22B1F3: mov edx, dword ptr [esp + esi*4 + 0x50] */
    edx = U32((esp + esi * 4 + 0x50u), 0);
    /* 22B1F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B1F9: call 0x231550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22B1FE: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B201: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B202: mov edi, eax */
    edi = eax;
    /* 22B204: mov eax, esi */
    eax = esi;
    /* 22B206: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22B208: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B20C: jl 0x22b22e */
    if (CC_L(fl)) goto L_22B22E;
    /* 22B20E: mov edi, edi */
    edi = edi;
L_22B210: ;
    /* 22B210: mov eax, dword ptr [esp + eax*4 + 0x30] */
    eax = U32((esp + eax * 4 + 0x30u), 0);
    /* 22B214: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B215: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B216: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B217: call 0x2313b0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_002313B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22B21C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 22B220: fstp dword ptr [esp + eax*4 + 0x24] */
    U32((esp + eax * 4 + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B224: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B227: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B228: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B22C: jns 0x22b210 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_22B210; }
L_22B22E: ;
    /* 22B22E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 22B232: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B234: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22B236: jge 0x22b26a */
    if (CC_GE(fl)) goto L_22B26A;
    /* 22B238: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B23A: je 0x22b251 */
    if (CC_E(fl)) goto L_22B251;
    /* 22B23C: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22B240: fmul dword ptr [0x36c698] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 22B246: fcomp dword ptr [esp + edx*4 + 0x18] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + edx * 4 + 0x18u), 0))));
    /* 22B24A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B24C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22B24F: jp 0x22b281 */
    if (CC_P(fl)) goto L_22B281;
L_22B251: ;
    /* 22B251: fld dword ptr [esp + edx*4 + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esp + edx * 4 + 0x18u), 0)));
    /* 22B255: fmul dword ptr [0x3b1d90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1D90u, 0))));
    /* 22B25B: fcomp dword ptr [esp + esi*4 + 0x18] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x18u), 0))));
    /* 22B25F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B261: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22B264: jnp 0x22b27f */
    if (CC_NP(fl)) goto L_22B27F;
    /* 22B266: mov ecx, edx */
    ecx = edx;
    /* 22B268: jmp 0x22b281 */
    goto L_22B281;
L_22B26A: ;
    /* 22B26A: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22B26E: fmul dword ptr [0x373038] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373038u, 0))));
    /* 22B274: fcomp dword ptr [esp + esi*4 + 0x18] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x18u), 0))));
    /* 22B278: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B27A: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22B27D: jp 0x22b281 */
    if (CC_P(fl)) goto L_22B281;
L_22B27F: ;
    /* 22B27F: mov ecx, esi */
    ecx = esi;
L_22B281: ;
    /* 22B281: fld dword ptr [esp + ecx*4 + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((esp + ecx * 4 + 0x30u), 0)));
    /* 22B285: mov ecx, dword ptr [esp + ecx*4 + 0x3c] */
    ecx = U32((esp + ecx * 4 + 0x3Cu), 0);
    /* 22B289: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B28A: fst dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B28C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B28D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22B28E: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 22B291: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B292: add esp, 0x29c */
    esp = lf_add(&fl, esp, 0x29Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B298: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
