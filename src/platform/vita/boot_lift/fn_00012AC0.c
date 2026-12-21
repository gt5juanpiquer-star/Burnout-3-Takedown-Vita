/* 0x00012AC0 — elevado automáticamente de 2565 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);

extern void fn_000114E0(void);
extern void fn_00011510(void);
extern void fn_00011640(void);
extern void fn_000116E0(void);
extern void fn_000117E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00011D90(void);
extern void fn_00011E50(void);
extern void fn_00011FB0(void);
extern void fn_00012040(void);
extern void fn_000120D0(void);
extern void fn_00012170(void);
extern void fn_00012280(void);
extern void fn_00012300(void);
extern void fn_00012380(void);
extern void fn_00012400(void);
extern void fn_00012480(void);
extern void fn_00012500(void);
extern void fn_00012580(void);
extern void fn_000125E0(void);
extern void fn_000126A0(void);
extern void fn_00012930(void);
extern void fn_0012FC20(void);
extern void fn_0012FE40(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_v)(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00012AC0(uint32_t ecx)
{
    XB_COV(1119);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 592 - 4;
    P_U32(esp, 0) = 0;
L_12AC0: ;
    /* 12AC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AC1: mov ebp, esp */
    ebp = esp;
    /* 12AC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AC6: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 12ACC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12ACD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12ACE: mov esi, ecx */
    esi = ecx;
    /* 12AD0: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 12AD6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12AD8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AD9: je 0x12ae0 */
    if (CC_E(fl)) goto L_12AE0;
    /* 12ADB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 12ADD: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x8u), 0))(ecx);
L_12AE0: ;
    /* 12AE0: mov ecx, dword ptr [esi + 0x1bc] */
    ecx = U32((esi + 0x1BCu), 0);
    /* 12AE6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12AE8: je 0x12aef */
    if (CC_E(fl)) goto L_12AEF;
    /* 12AEA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 12AEC: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x10u), 0))(ecx);
L_12AEF: ;
    /* 12AEF: mov edi, dword ptr [0x73a558] */
    edi = U32(0x0073A558u, 0);
    /* 12AF5: mov eax, dword ptr [edi + 0x50] */
    eax = U32((edi + 0x50u), 0);
    /* 12AF8: mov eax, dword ptr [eax + 0x16c0] */
    eax = U32((eax + 0x16C0u), 0);
    /* 12AFE: lea ebx, [edi + 0x10] */
    ebx = (edi + 0x10u);
    /* 12B01: add edi, 0x90 */
    edi = lf_add(&fl, edi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B09: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 12B0D: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 12B11: je 0x12b25 */
    if (CC_E(fl)) goto L_12B25;
    /* 12B13: mov ecx, dword ptr [esi + 0x238] */
    ecx = U32((esi + 0x238u), 0);
    /* 12B19: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 12B1C: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 12B1F: mov dword ptr [edi + 0x1024], edx */
    U32((edi + 0x1024u), 0) = (uint32_t)(edx);
L_12B25: ;
    /* 12B25: mov ecx, dword ptr [esi + 0x23c] */
    ecx = U32((esi + 0x23Cu), 0);
    /* 12B2B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12B2D: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 12B30: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 12B34: je 0x12ba1 */
    if (CC_E(fl)) goto L_12BA1;
    /* 12B36: movss xmm0, dword ptr [eax + 0xe88] */
    xm0.u[0] = U32((eax + 0xE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B3E: subss xmm0, dword ptr [eax + 0xe98] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xE98u), 0);
    /* 12B46: mulss xmm0, dword ptr [0x3b1ab0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AB0u, 0);
    /* 12B4E: mov eax, dword ptr [esi + 0x1d0] */
    eax = U32((esi + 0x1D0u), 0);
    /* 12B54: lea edi, [esi + 0x1d0] */
    edi = (esi + 0x1D0u);
    /* 12B5A: mov ecx, edi */
    ecx = edi;
    /* 12B5C: movss dword ptr [esi + 0x22c], xmm0 */
    U32((esi + 0x22Cu), 0) = xm0.u[0];
    /* 12B64: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
    /* 12B67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12B69: je 0x12b93 */
    if (CC_E(fl)) goto L_12B93;
    /* 12B6B: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B73: movss dword ptr [esi + 0x1e0], xmm0 */
    U32((esi + 0x1E0u), 0) = xm0.u[0];
    /* 12B7B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12B7E: movss dword ptr [esi + 0x1e4], xmm0 */
    U32((esi + 0x1E4u), 0) = xm0.u[0];
    /* 12B86: mov dword ptr [0x4d6628], edi */
    U32(0x004D6628u, 0) = (uint32_t)(edi);
    /* 12B8C: mov dword ptr [edi + 0x40], 0x4d65c0 */
    U32((edi + 0x40u), 0) = (uint32_t)(0x4D65C0u);
L_12B93: ;
    /* 12B93: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 12B97: mov dword ptr [esi + 0x23c], 0 */
    U32((esi + 0x23Cu), 0) = (uint32_t)(0x0u);
L_12BA1: ;
    /* 12BA1: add edi, 0x300 */
    edi = lf_add(&fl, edi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 12BA7: call 0x12fc20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012FC20)(edi);
    /* 12BAC: call 0x125e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_v)fn_000125E0)();
    /* 12BB1: movss xmm3, dword ptr [0x3a3110] */
    xm3.u[0] = U32(0x003A3110u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12BB9: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 12BBD: addss xmm0, dword ptr [esi + 0x224] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x224u), 0);
    /* 12BC5: movss dword ptr [esi + 0x224], xmm0 */
    U32((esi + 0x224u), 0) = xm0.u[0];
    /* 12BCD: call 0x126a0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_v)fn_000126A0)();
    /* 12BD2: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 12BD5: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 12BD9: addss xmm0, dword ptr [esi + 0x220] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x220u), 0);
    /* 12BE1: movss dword ptr [esi + 0x220], xmm0 */
    U32((esi + 0x220u), 0) = xm0.u[0];
    /* 12BE9: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 12BF0: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 12BF6: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12BFB: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 12BFE: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 12C01: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12C03: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 12C06: je 0x12c10 */
    if (CC_E(fl)) goto L_12C10;
    /* 12C08: movss xmm1, dword ptr [ecx + 0xb0] */
    xm1.u[0] = U32((ecx + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_12C10: ;
    /* 12C10: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 12C16: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 12C1A: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12C1C: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12C20: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12C26: movss xmm3, dword ptr [0x384e20] */
    xm3.u[0] = U32(0x00384E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12C2E: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 12C31: jbe 0x12c43 */
    if (CC_BE(fl)) goto L_12C43;
    /* 12C33: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12C3B: movss dword ptr [eax + 0x184], xmm0 */
    U32((eax + 0x184u), 0) = xm0.u[0];
L_12C43: ;
    /* 12C43: mulss xmm1, dword ptr [0x3a6d7c] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D7Cu, 0);
    /* 12C4B: movss xmm0, dword ptr [esi + 0x22c] */
    xm0.u[0] = U32((esi + 0x22Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12C53: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 12C57: movss xmm1, dword ptr [0x3a2cec] */
    xm1.u[0] = U32(0x003A2CECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12C5F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 12C65: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12C6D: movss dword ptr [esi + 0x22c], xmm0 */
    U32((esi + 0x22Cu), 0) = xm0.u[0];
    /* 12C75: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 12C7B: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 12C81: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12C87: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 12C8D: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 12C93: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 12C99: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12C9F: movss dword ptr [esi + 0x22c], xmm0 */
    U32((esi + 0x22Cu), 0) = xm0.u[0];
    /* 12CA7: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 12CAE: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 12CB4: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12CB9: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 12CBC: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 12CBF: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12CC1: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 12CC4: je 0x12cce */
    if (CC_E(fl)) goto L_12CCE;
    /* 12CC6: movss xmm0, dword ptr [ecx + 0xa0] */
    xm0.u[0] = U32((ecx + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_12CCE: ;
    /* 12CCE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12CD4: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 12CD8: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12CDA: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12CDE: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12CE4: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 12CE7: jbe 0x12cf9 */
    if (CC_BE(fl)) goto L_12CF9;
    /* 12CE9: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12CF1: movss dword ptr [eax + 0x184], xmm1 */
    U32((eax + 0x184u), 0) = xm1.u[0];
L_12CF9: ;
    /* 12CF9: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 12D01: mov ecx, esi */
    ecx = esi;
    /* 12D03: movss dword ptr [esi + 0x228], xmm0 */
    U32((esi + 0x228u), 0) = xm0.u[0];
    /* 12D0B: call 0x11fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00011FB0)(ecx);
    /* 12D10: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12D12: je 0x12d25 */
    if (CC_E(fl)) goto L_12D25;
    /* 12D14: mov al, byte ptr [esi + 0x24d] */
    SET_LO8(eax, U8((esi + 0x24Du), 0));
    /* 12D1A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12D1C: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 12D1F: mov byte ptr [esi + 0x24d], cl */
    U8((esi + 0x24Du), 0) = (uint8_t)(LO8(ecx));
L_12D25: ;
    /* 12D25: mov ecx, esi */
    ecx = esi;
    /* 12D27: call 0x12040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00012040)(ecx);
    /* 12D2C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12D2E: je 0x12e1a */
    if (CC_E(fl)) goto L_12E1A;
    /* 12D34: lea edx, [esi + 0x1f0] */
    edx = (esi + 0x1F0u);
    /* 12D3A: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 12D3E: call 0x11d90 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00011D90)(eax, edx);      /* EAXT: fn_00011D90 no escribe EAX en x86 (17-nov) */
    /* 12D43: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12D46: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12D4E: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 12D54: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 12D58: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12D5C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12D60: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 12D63: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 12D66: movss xmm1, dword ptr [0x39b618] */
    xm1.u[0] = U32(0x0039B618u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12D6E: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 12D74: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 12D78: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12D7C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12D80: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12D83: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12D88: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12D90: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 12D94: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 12D99: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 12D9F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 12DA4: movss xmm0, dword ptr [esi + 0x240] */
    xm0.u[0] = U32((esi + 0x240u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DAC: mulss xmm0, dword ptr [0x3b2300] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2300u, 0);
    /* 12DB4: mov eax, dword ptr [0x73bef4] */
    eax = U32(0x0073BEF4u, 0);
    /* 12DB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12DBB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DBC: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 12DC1: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 12DC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DC6: mov ecx, dword ptr [0x73bef0] */
    ecx = U32(0x0073BEF0u, 0);
    /* 12DCC: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 12DD0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DD1: mov edx, dword ptr [0x73c9c0] */
    edx = U32(0x0073C9C0u, 0);
    /* 12DD7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 12DD9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 12DDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DDC: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 12DE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DE2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12DE4: mov ecx, 0xc */
    ecx = 0xCu;
    /* 12DE9: call 0x12fe40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)fn_0012FE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_F32(esp, 36), P_U32(esp, 40));
    esp += 44;   /* ret 44 del llamado: stdcall limpia sus argumentos */
    /* 12DEE: movss xmm0, dword ptr [esi + 0x240] */
    xm0.u[0] = U32((esi + 0x240u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12DF6: ucomiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 12DFD: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 12DFE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 12E01: mov byte ptr [esi + 0x230], 1 */
    U8((esi + 0x230u), 0) = (uint8_t)(0x1u);
    /* 12E08: jp 0x12e1a */
    if (CC_P(fl)) goto L_12E1A;
    /* 12E0A: movss xmm0, dword ptr [0x3b22fc] */
    xm0.u[0] = U32(0x003B22FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E12: movss dword ptr [esi + 0x240], xmm0 */
    U32((esi + 0x240u), 0) = xm0.u[0];
L_12E1A: ;
    /* 12E1A: mov ecx, esi */
    ecx = esi;
    /* 12E1C: call 0x120d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000120D0)(ecx);
    /* 12E21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12E23: je 0x12efc */
    if (CC_E(fl)) goto L_12EFC;
    /* 12E29: lea edx, [esi + 0x1f0] */
    edx = (esi + 0x1F0u);
    /* 12E2F: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 12E33: call 0x11e50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011E50)(eax, edx);
    /* 12E38: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12E3B: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E43: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 12E49: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 12E4D: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E51: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12E55: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 12E58: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12E5A: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 12E5D: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E65: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 12E69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12E6A: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 12E70: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12E74: mov ecx, dword ptr [0x73bef4] */
    ecx = U32(0x0073BEF4u, 0);
    /* 12E7A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12E7E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12E81: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 12E86: movss xmm0, dword ptr [esi + 0x240] */
    xm0.u[0] = U32((esi + 0x240u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12E8E: mulss xmm0, dword ptr [0x3a37cc] */
    xm0.f[0] = xm0.f[0] * F32(0x003A37CCu, 0);
    /* 12E96: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 12E9B: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 12E9F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EA0: mov edx, dword ptr [0x73bef0] */
    edx = U32(0x0073BEF0u, 0);
    /* 12EA6: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 12EAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EAB: mov eax, dword ptr [0x73c9c0] */
    eax = U32(0x0073C9C0u, 0);
    /* 12EB0: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 12EB2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 12EB4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EB5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12EB9: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 12EBD: mov ecx, 0xc */
    ecx = 0xCu;
    /* 12EC2: mov eax, edi */
    eax = edi;
    /* 12EC4: movaps xmmword ptr [esp + 0x4c], xmm2 */
    lf_store_ps_p((esp + 0x4Cu), &xm2);
    /* 12EC9: call 0x12fe40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)fn_0012FE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_F32(esp, 36), P_U32(esp, 40));
    esp += 44;   /* ret 44 del llamado: stdcall limpia sus argumentos */
    /* 12ECE: movss xmm0, dword ptr [esi + 0x240] */
    xm0.u[0] = U32((esi + 0x240u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12ED6: ucomiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 12EDD: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 12EDE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 12EE1: mov byte ptr [esi + 0x231], 1 */
    U8((esi + 0x231u), 0) = (uint8_t)(0x1u);
    /* 12EE8: jp 0x12f00 */
    if (CC_P(fl)) goto L_12F00;
    /* 12EEA: movss xmm0, dword ptr [0x3b22fc] */
    xm0.u[0] = U32(0x003B22FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12EF2: movss dword ptr [esi + 0x240], xmm0 */
    U32((esi + 0x240u), 0) = xm0.u[0];
    /* 12EFA: jmp 0x12f00 */
    goto L_12F00;
L_12EFC: ;
    /* 12EFC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_12F00: ;
    /* 12F00: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 12F03: mov eax, dword ptr [ecx + 0x16c0] */
    eax = U32((ecx + 0x16C0u), 0);
    /* 12F09: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12F0B: je 0x12fd9 */
    if (CC_E(fl)) goto L_12FD9;
    /* 12F11: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 12F18: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12F1B: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 12F21: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12F26: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 12F29: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 12F2C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12F2E: je 0x12f38 */
    if (CC_E(fl)) goto L_12F38;
    /* 12F30: movss xmm0, dword ptr [ecx + 0xac] */
    xm0.u[0] = U32((ecx + 0xACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_12F38: ;
    /* 12F38: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12F3E: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 12F42: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12F44: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12F48: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12F4E: comiss xmm1, dword ptr [0x384e20] */
    lf_comiss(&fl, xm1.f[0], F32(0x00384E20u, 0));
    /* 12F55: jbe 0x12f67 */
    if (CC_BE(fl)) goto L_12F67;
    /* 12F57: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12F5F: movss dword ptr [eax + 0x184], xmm1 */
    U32((eax + 0x184u), 0) = xm1.u[0];
L_12F67: ;
    /* 12F67: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 12F6E: jbe 0x12fa5 */
    if (CC_BE(fl)) goto L_12FA5;
    /* 12F70: mov al, byte ptr [esi + 0x233] */
    SET_LO8(eax, U8((esi + 0x233u), 0));
    /* 12F76: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12F78: jne 0x12fd9 */
    if (CC_NE(fl)) goto L_12FD9;
    /* 12F7A: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* 12F7D: movsx eax, byte ptr [edx + 0x16c8] */
    eax = SX8(U8((edx + 0x16C8u), 0));
    /* 12F84: mov ecx, dword ptr [esi + 0x238] */
    ecx = U32((esi + 0x238u), 0);
    /* 12F8A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12F8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12F8C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12F8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12F8E: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
L_12F93: ;
    /* 12F93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12F96: mov dword ptr [esi + 0x238], eax */
    U32((esi + 0x238u), 0) = (uint32_t)(eax);
    /* 12F9C: mov byte ptr [esi + 0x233], 1 */
    U8((esi + 0x233u), 0) = (uint8_t)(0x1u);
    /* 12FA3: jmp 0x12fd9 */
    goto L_12FD9;
L_12FA5: ;
    /* 12FA5: call 0x12580 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(void))fn_00012580)(); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) devuelve el eje en XMM0 */
    /* 12FAA: movss xmm1, dword ptr [0x3b1a64] */
    xm1.u[0] = U32(0x003B1A64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12FB2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 12FB5: jbe 0x12fd2 */
    if (CC_BE(fl)) goto L_12FD2;
    /* 12FB7: mov al, byte ptr [esi + 0x233] */
    SET_LO8(eax, U8((esi + 0x233u), 0));
    /* 12FBD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12FBF: jne 0x12fd9 */
    if (CC_NE(fl)) goto L_12FD9;
    /* 12FC1: mov edx, dword ptr [esi + 0x238] */
    edx = U32((esi + 0x238u), 0);
    /* 12FC7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12FC8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12FCA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12FCB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 12FD0: jmp 0x12f93 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_12F93; }
L_12FD2: ;
    /* 12FD2: mov byte ptr [esi + 0x233], 0 */
    U8((esi + 0x233u), 0) = (uint8_t)(0x0u);
L_12FD9: ;
    /* 12FD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12FDA: mov eax, ebx */
    eax = ebx;
    /* 12FDC: call 0x12930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00012930)(eax, esi, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 12FE1: call 0x12380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012380)();
    /* 12FE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12FE8: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 12FED: mov cl, byte ptr [eax + 0x68] */
    SET_LO8(ecx, U8((eax + 0x68u), 0));
    /* 12FF0: je 0x12ff7 */
    if (CC_E(fl)) goto L_12FF7;
    /* 12FF2: or cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x4u, 0xFFu, 0x80u));
    /* 12FF5: jmp 0x12ffa */
    goto L_12FFA;
L_12FF7: ;
    /* 12FF7: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
L_12FFA: ;
    /* 12FFA: mov byte ptr [eax + 0x68], cl */
    U8((eax + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 12FFD: call 0x12400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012400)();
    /* 13002: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13004: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 13009: mov cl, byte ptr [eax + 0x68] */
    SET_LO8(ecx, U8((eax + 0x68u), 0));
    /* 1300C: je 0x13013 */
    if (CC_E(fl)) goto L_13013;
    /* 1300E: or cl, 8 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x8u, 0xFFu, 0x80u));
    /* 13011: jmp 0x13016 */
    goto L_13016;
L_13013: ;
    /* 13013: and cl, 0xf7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF7u, 0xFFu, 0x80u));
L_13016: ;
    /* 13016: mov byte ptr [eax + 0x68], cl */
    U8((eax + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 13019: call 0x12480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012480)();
    /* 1301E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13020: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 13025: mov cl, byte ptr [eax + 0x68] */
    SET_LO8(ecx, U8((eax + 0x68u), 0));
    /* 13028: je 0x1302f */
    if (CC_E(fl)) goto L_1302F;
    /* 1302A: or cl, 0x10 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x10u, 0xFFu, 0x80u));
    /* 1302D: jmp 0x13032 */
    goto L_13032;
L_1302F: ;
    /* 1302F: and cl, 0xef */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xEFu, 0xFFu, 0x80u));
L_13032: ;
    /* 13032: mov byte ptr [eax + 0x68], cl */
    U8((eax + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 13035: call 0x12280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012280)();
    /* 1303A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1303C: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 13041: mov cl, byte ptr [eax + 0x68] */
    SET_LO8(ecx, U8((eax + 0x68u), 0));
    /* 13044: je 0x1304b */
    if (CC_E(fl)) goto L_1304B;
    /* 13046: or cl, 0x20 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x20u, 0xFFu, 0x80u));
    /* 13049: jmp 0x1304e */
    goto L_1304E;
L_1304B: ;
    /* 1304B: and cl, 0xdf */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xDFu, 0xFFu, 0x80u));
L_1304E: ;
    /* 1304E: mov byte ptr [eax + 0x68], cl */
    U8((eax + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 13051: call 0x12300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012300)();
    /* 13056: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13058: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 1305D: mov cl, byte ptr [eax + 0x68] */
    SET_LO8(ecx, U8((eax + 0x68u), 0));
    /* 13060: je 0x13067 */
    if (CC_E(fl)) goto L_13067;
    /* 13062: or cl, 0x40 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x40u, 0xFFu, 0x80u));
    /* 13065: jmp 0x1306a */
    goto L_1306A;
L_13067: ;
    /* 13067: and cl, 0xbf */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xBFu, 0xFFu, 0x80u));
L_1306A: ;
    /* 1306A: mov byte ptr [eax + 0x68], cl */
    U8((eax + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 1306D: call 0x12500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012500)();
    /* 13072: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13074: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 13079: mov cl, byte ptr [eax + 0x68] */
    SET_LO8(ecx, U8((eax + 0x68u), 0));
    /* 1307C: je 0x13083 */
    if (CC_E(fl)) goto L_13083;
    /* 1307E: or cl, 0x80 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x80u, 0xFFu, 0x80u));
    /* 13081: jmp 0x13086 */
    goto L_13086;
L_13083: ;
    /* 13083: and cl, 0x7f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7Fu, 0xFFu, 0x80u));
L_13086: ;
    /* 13086: mov byte ptr [eax + 0x68], cl */
    U8((eax + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 13089: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 1308C: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 1308F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 13091: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 13099: jle 0x131a2 */
    if (CC_LE(fl)) goto L_131A2;
    /* 1309F: lea ecx, [edi + 0x4e8] */
    ecx = (edi + 0x4E8u);
    /* 130A5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 130A9: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 130AC: lea esp, [esp] */
    esp = (esp);
L_130B0: ;
    /* 130B0: test byte ptr [esp + 0xc], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 130B5: je 0x130c1 */
    if (CC_E(fl)) goto L_130C1;
    /* 130B7: movss xmm0, dword ptr [esi + 0x228] */
    xm0.u[0] = U32((esi + 0x228u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 130BF: jmp 0x130cc */
    goto L_130CC;
L_130C1: ;
    /* 130C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 130C4: subss xmm0, dword ptr [esi + 0x228] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x228u), 0);
L_130CC: ;
    /* 130CC: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 130D3: lea ebx, [edi - 0x30] */
    ebx = (edi + 0xFFFFFFD0u);
    /* 130D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 130D7: mov eax, ebx */
    eax = ebx;
    /* 130D9: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 130DE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 130E1: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 130E6: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 130EA: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 130EF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 130F3: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 130FB: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 130FF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13102: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 13106: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13107: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 1310E: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 13116: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 13119: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1311A: mov ecx, ebx */
    ecx = ebx;
    /* 1311C: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 13121: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 13126: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 1312E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 13132: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 13136: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1313A: movaps xmmword ptr [ebx], xmm0 */
    lf_store_ps((ebx), &xm0);
    /* 1313D: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 13145: movaps xmmword ptr [edi - 0x20], xmm0 */
    lf_store_ps((edi + 0xFFFFFFE0u), &xm0);
    /* 13149: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 13151: movaps xmmword ptr [edi - 0x10], xmm0 */
    lf_store_ps((edi + 0xFFFFFFF0u), &xm0);
    /* 13155: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 1315D: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 13160: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 13165: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 13168: movss xmm0, dword ptr [esi + 0x228] */
    xm0.u[0] = U32((esi + 0x228u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13170: mulss xmm0, dword ptr [0x3b1be4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BE4u, 0);
    /* 13178: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1317C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1317F: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 13183: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* 13186: movsx edx, byte ptr [ecx + 0xd] */
    edx = SX8(U8((ecx + 0xDu), 0));
    /* 1318A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1318B: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1318E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13190: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 13194: jl 0x130b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_130B0; }
    /* 1319A: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1319E: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_131A2: ;
    /* 131A2: movss xmm0, dword ptr [esi + 0x220] */
    xm0.u[0] = U32((esi + 0x220u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 131AA: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 131B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131B2: mov eax, 0x3f8340 */
    eax = 0x3F8340u;
    /* 131B7: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 131BC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 131BF: movaps xmmword ptr [esp + 0x124], xmm0 */
    lf_store_ps_p((esp + 0x124u), &xm0);
    /* 131C7: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 131CB: movaps xmmword ptr [esp + 0x134], xmm0 */
    lf_store_ps_p((esp + 0x134u), &xm0);
    /* 131D3: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 131D7: movaps xmmword ptr [esp + 0x144], xmm0 */
    lf_store_ps_p((esp + 0x144u), &xm0);
    /* 131DF: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 131E3: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 131E7: movaps xmmword ptr [esp + 0x154], xmm0 */
    lf_store_ps_p((esp + 0x154u), &xm0);
    /* 131EF: movss xmm0, dword ptr [esi + 0x224] */
    xm0.u[0] = U32((esi + 0x224u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 131F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131F8: mov eax, 0x3f8350 */
    eax = 0x3F8350u;
    /* 131FD: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 13202: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 13205: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 1320D: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 13211: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* 13219: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1321D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13220: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 13228: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1322C: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 13233: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13234: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 13238: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13239: lea ecx, [esp + 0x128] */
    ecx = (esp + 0x128u);
    /* 13240: movaps xmmword ptr [esp + 0x118], xmm0 */
    lf_store_ps_p((esp + 0x118u), &xm0);
    /* 13248: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1324D: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 13252: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 1325A: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 1325F: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 13267: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 1326F: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 13277: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 1327F: lea ecx, [esi + 0x1f0] */
    ecx = (esi + 0x1F0u);
    /* 13285: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1328C: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 13294: call 0x11b10 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 13299: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1329C: subss xmm0, dword ptr [esi + 0x22c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x22Cu), 0);
    /* 132A4: movaps xmm1, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm1, (esp + 0x80u));
    /* 132AC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 132B2: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 132B6: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132BA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 132BE: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 132C1: movaps xmmword ptr [esi + 0x200], xmm1 */
    lf_store_ps((esi + 0x200u), &xm1);
    /* 132C8: mov eax, dword ptr [0x60edcc] */
    eax = U32(0x0060EDCCu, 0);
    /* 132CD: mov edx, dword ptr [esi + 0x1d0] */
    edx = U32((esi + 0x1D0u), 0);
    /* 132D3: lea ecx, [esi + 0x1d0] */
    ecx = (esi + 0x1D0u);
    /* 132D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132DA: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 132DD: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 132E0: mov al, byte ptr [ecx + 0xc] */
    SET_LO8(eax, U8((ecx + 0xCu), 0));
    /* 132E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 132E5: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 132ED: jle 0x133db */
    if (CC_LE(fl)) goto L_133DB;
    /* 132F3: lea ebx, [edi + 0xf60] */
    ebx = (edi + 0xF60u);
    /* 132F9: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 132FD: lea edx, [esi + 0x320] */
    edx = (esi + 0x320u);
    /* 13303: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 13307: add edi, 0x1b0 */
    edi = lf_add(&fl, edi, 0x1B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1330D: lea ecx, [ecx] */
    ecx = (ecx);
L_13310: ;
    /* 13310: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 13314: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 13318: movzx edx, byte ptr [eax + ecx + 0xadc] */
    edx = U8((eax + ecx + 0xADCu), 0);
    /* 13320: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 13324: add edx, 0x26 */
    edx = lf_add(&fl, edx, 0x26u, 0xFFFFFFFFu, 0x80000000u);
    /* 13327: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1332A: movaps xmm0, xmmword ptr [edx + esi] */
    lf_load_ps(&xm0, (edx + esi));
    /* 1332E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 13333: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 13336: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1333B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1333F: subss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] - F32((ebx), 0);
    /* 13343: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 1334A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1334F: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 13354: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 13357: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 1335F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 13363: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 1336B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1336F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13372: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 1337A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1337E: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 13385: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13386: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* 1338D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338E: lea ecx, [edi - 0x30] */
    ecx = (edi + 0xFFFFFFD0u);
    /* 13391: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 13399: call 0x117e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000117E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1339E: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 133A3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 133A7: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 133AB: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 133AE: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 133B0: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 133B2: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 133B5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 133B9: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 133BD: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 133C0: movsx ecx, byte ptr [edx + 0xc] */
    ecx = SX8(U8((edx + 0xCu), 0));
    /* 133C4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 133C5: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 133C8: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 133CB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 133CD: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 133D1: jl 0x13310 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_13310; }
    /* 133D7: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
L_133DB: ;
    /* 133DB: mov ecx, esi */
    ecx = esi;
    /* 133DD: call 0x12170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00012170)(ecx);
    /* 133E2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 133E4: je 0x13408 */
    if (CC_E(fl)) goto L_13408;
    /* 133E6: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 133E9: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 133EC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 133EE: je 0x13408 */
    if (CC_E(fl)) goto L_13408;
    /* 133F0: mov cl, byte ptr [ebx + 0x59] */
    SET_LO8(ecx, U8((ebx + 0x59u), 0));
    /* 133F3: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 133F5: mov byte ptr [ebx + 0x59], cl */
    U8((ebx + 0x59u), 0) = (uint8_t)(LO8(ecx));
    /* 133F8: mov edx, dword ptr [eax + 0x60] */
    edx = U32((eax + 0x60u), 0);
    /* 133FB: movzx edi, byte ptr [edx + 0x69] */
    edi = U8((edx + 0x69u), 0);
    /* 133FF: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 13402: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 13403: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 13405: mov byte ptr [ebx + 0x59], dl */
    U8((ebx + 0x59u), 0) = (uint8_t)(LO8(edx));
L_13408: ;
    /* 13408: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 1340F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13412: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 13418: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1341D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 13420: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 13423: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 13425: je 0x1342c */
    if (CC_E(fl)) goto L_1342C;
    /* 13427: movss xmm0, dword ptr [ecx + 0x78] */
    xm0.u[0] = U32((ecx + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1342C: ;
    /* 1342C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13432: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 13436: fabs  */
    fp[0] = fabs(fp[0]);
    /* 13438: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1343C: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13442: comiss xmm1, dword ptr [0x384e20] */
    lf_comiss(&fl, xm1.f[0], F32(0x00384E20u, 0));
    /* 13449: jbe 0x1345b */
    if (CC_BE(fl)) goto L_1345B;
    /* 1344B: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13453: movss dword ptr [eax + 0x184], xmm1 */
    U32((eax + 0x184u), 0) = xm1.u[0];
L_1345B: ;
    /* 1345B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13461: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 13465: fabs  */
    fp[0] = fabs(fp[0]);
    /* 13467: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1346B: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13473: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 13478: ja 0x134be */
    if (CC_A(fl)) goto L_134BE;
    /* 1347A: cmp dword ptr [esi + 0x248], 2 */
    (void)lf_sub(&fl, U32((esi + 0x248u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 13481: je 0x134a1 */
    if (CC_E(fl)) goto L_134A1;
    /* 13483: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 13488: add eax, 0x90 */
    eax = lf_add(&fl, eax, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1348D: mov byte ptr [eax + 0x101b], 0 */
    U8((eax + 0x101Bu), 0) = (uint8_t)(0x0u);
    /* 13494: add eax, 0x101c */
    eax = lf_add(&fl, eax, 0x101Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 13499: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1349B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1349D: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
L_134A1: ;
    /* 134A1: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 134A8: jne 0x134be */
    if (CC_NE(fl)) goto L_134BE;
    /* 134AA: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 134B4: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_134BE: ;
    /* 134BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 134BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 134C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 134C1: mov esp, ebp */
    esp = ebp;
    /* 134C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 134C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
