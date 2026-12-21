extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00034340 — elevado automáticamente de 5623 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (`FUN_00035740`/`FUN_00035C00`); particle vertex path `FUN_00034130` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_00011570(void);
extern void fn_00011640(void);
extern void fn_000116A0(void);
extern void fn_00013D20(void);
extern void fn_00013D60(void);
extern void fn_00031540(void);
extern void fn_00032AC0(void);
extern void fn_000342F0(void);
extern void fn_00035F10(void);
extern void fn_000360B0(void);
extern void fn_001D7400(void);
extern void fn_001D8110(void);
extern void fn_0034FBE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00034340_elev(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1507);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1776), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 1776 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34340: ;
    /* 34340: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34341: mov ebp, esp */
    ebp = esp;
    /* 34343: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34346: sub esp, 0x598 */
    esp = lf_sub(&fl, esp, 0x598u, 0xFFFFFFFFu, 0x80000000u);
    /* 3434C: movss xmm0, dword ptr [0x3a3878] */
    xm0.u[0] = U32(0x003A3878u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34354: movss xmm2, dword ptr [0x3b1ec8] */
    xm2.u[0] = U32(0x003B1EC8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3435C: movss dword ptr [esp + 0x368], xmm0 */
    P_U32((esp + 0x368u), 0) = xm0.u[0];
    /* 34365: movss dword ptr [esp + 0x36c], xmm0 */
    P_U32((esp + 0x36Cu), 0) = xm0.u[0];
    /* 3436E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 34371: movss dword ptr [esp + 0x370], xmm0 */
    P_U32((esp + 0x370u), 0) = xm0.u[0];
    /* 3437A: movaps xmm1, xmmword ptr [esp + 0x368] */
    lf_load_ps(&xm1, (esp + 0x368u));
    /* 34382: movaps xmmword ptr [esp + 0x538], xmm1 */
    lf_store_ps((esp + 0x538u), &xm1);
    /* 3438A: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 34392: movss dword ptr [esp + 0x1c8], xmm1 */
    P_U32((esp + 0x1C8u), 0) = xm1.u[0];
    /* 3439B: movss dword ptr [esp + 0x1cc], xmm1 */
    P_U32((esp + 0x1CCu), 0) = xm1.u[0];
    /* 343A4: movss dword ptr [esp + 0x1d4], xmm1 */
    P_U32((esp + 0x1D4u), 0) = xm1.u[0];
    /* 343AD: movss dword ptr [esp + 0x1d0], xmm2 */
    P_U32((esp + 0x1D0u), 0) = xm2.u[0];
    /* 343B6: movaps xmm1, xmmword ptr [esp + 0x1c8] */
    lf_load_ps(&xm1, (esp + 0x1C8u));
    /* 343BE: movaps xmmword ptr [esp + 0x38], xmm1 */
    lf_store_ps((esp + 0x38u), &xm1);
    /* 343C3: movss xmm1, dword ptr [0x35c280] */
    xm1.u[0] = U32(0x0035C280u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 343CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343CC: movss dword ptr [esp + 0x1cc], xmm1 */
    P_U32((esp + 0x1CCu), 0) = xm1.u[0];
    /* 343D5: movss dword ptr [esp + 0x1d0], xmm1 */
    P_U32((esp + 0x1D0u), 0) = xm1.u[0];
    /* 343DE: movss dword ptr [esp + 0x1d4], xmm0 */
    P_U32((esp + 0x1D4u), 0) = xm0.u[0];
    /* 343E7: movss dword ptr [esp + 0x1d8], xmm0 */
    P_U32((esp + 0x1D8u), 0) = xm0.u[0];
    /* 343F0: movaps xmm0, xmmword ptr [esp + 0x1cc] */
    lf_load_ps(&xm0, (esp + 0x1CCu));
    /* 343F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343F9: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 343FD: mov ecx, 0x61 */
    ecx = 0x61u;
    /* 34402: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 34407: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3440C: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 34410: mov ecx, 0x62 */
    ecx = 0x62u;
    /* 34415: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3441A: mov eax, edi */
    eax = edi;
    /* 3441C: call 0x35f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00035F10)(eax);
    /* 34421: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 34426: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 3442B: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 3442E: movaps xmm0, xmmword ptr [0x4d6b50] */
    lf_load_ps(&xm0, 0x004D6B50u);
    /* 34435: mov edx, dword ptr [0x4d6ed0] */
    edx = U32(0x004D6ED0u, 0);
    /* 3443B: movaps xmmword ptr [esp + 0x330], xmm0 */
    lf_store_ps((esp + 0x330u), &xm0);
    /* 34443: movaps xmm0, xmmword ptr [0x4d6b60] */
    lf_load_ps(&xm0, 0x004D6B60u);
    /* 3444A: movaps xmmword ptr [esp + 0x340], xmm0 */
    lf_store_ps((esp + 0x340u), &xm0);
    /* 34452: movaps xmm0, xmmword ptr [0x4d6b70] */
    lf_load_ps(&xm0, 0x004D6B70u);
    /* 34459: movaps xmmword ptr [esp + 0x350], xmm0 */
    lf_store_ps((esp + 0x350u), &xm0);
    /* 34461: movaps xmm0, xmmword ptr [0x4d6b80] */
    lf_load_ps(&xm0, 0x004D6B80u);
    /* 34468: movaps xmmword ptr [esp + 0x360], xmm0 */
    lf_store_ps((esp + 0x360u), &xm0);
    /* 34470: movss xmm0, dword ptr [edi + 0xc8] */
    xm0.u[0] = U32((edi + 0xC8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34478: mov dword ptr [esp + 0x2e8], edx */
    P_U32((esp + 0x2E8u), 0) = (uint32_t)(edx);
    /* 3447F: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 34482: mov dword ptr [esp + 0x240], ecx */
    P_U32((esp + 0x240u), 0) = (uint32_t)(ecx);
    /* 34489: mov ecx, dword ptr [0x4d6ed4] */
    ecx = U32(0x004D6ED4u, 0);
    /* 3448F: mov dword ptr [esp + 0x268], edx */
    P_U32((esp + 0x268u), 0) = (uint32_t)(edx);
    /* 34496: movss xmm1, dword ptr [esp + 0x268] */
    xm1.u[0] = P_U32((esp + 0x268u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3449F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 344A3: mulss xmm0, dword ptr [0x38997c] */
    xm0.f[0] = xm0.f[0] * F32(0x0038997Cu, 0);
    /* 344AB: mov dword ptr [esp + 0x2ec], ecx */
    P_U32((esp + 0x2ECu), 0) = (uint32_t)(ecx);
    /* 344B2: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 344B5: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 344BB: movss xmm0, dword ptr [eax + 0x84] */
    xm0.u[0] = U32((eax + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 344C3: mov dword ptr [esp + 0x39c], eax */
    P_U32((esp + 0x39Cu), 0) = (uint32_t)(eax);
    /* 344CA: mov dword ptr [esp + 0x26c], ecx */
    P_U32((esp + 0x26Cu), 0) = (uint32_t)(ecx);
    /* 344D1: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 344D7: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 344DD: maxss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 344E3: movss dword ptr [esp + 0x2e0], xmm0 */
    P_U32((esp + 0x2E0u), 0) = xm0.u[0];
    /* 344EC: movss xmm0, dword ptr [edi + 0xcc] */
    xm0.u[0] = U32((edi + 0xCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 344F4: mov edx, dword ptr [0x4d68e0] */
    edx = U32(0x004D68E0u, 0);
    /* 344FA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 344FE: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 34504: movss xmm0, dword ptr [edx + 0x88] */
    xm0.u[0] = U32((edx + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3450C: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 34512: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34518: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 3451E: movss dword ptr [esp + 0x2c8], xmm0 */
    P_U32((esp + 0x2C8u), 0) = xm0.u[0];
    /* 34527: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3452F: movss xmm3, dword ptr [edi + 0xc0] */
    xm3.u[0] = U32((edi + 0xC0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 34537: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 3453B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 3453E: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 34542: movss xmm3, dword ptr [edi + 0xc4] */
    xm3.u[0] = U32((edi + 0xC4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 3454A: movss dword ptr [esp + 0x3c4], xmm0 */
    P_U32((esp + 0x3C4u), 0) = xm0.u[0];
    /* 34553: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 34557: cvtsi2ss xmm1, dword ptr [0x4d6ec8] */
    xm1.f[0] = (float)(int32_t)U32(0x004D6EC8u, 0);
    /* 3455F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 34562: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 34566: movss dword ptr [esp + 0x3e8], xmm0 */
    P_U32((esp + 0x3E8u), 0) = xm0.u[0];
    /* 3456F: movss dword ptr [esp + 0x2c0], xmm1 */
    P_U32((esp + 0x2C0u), 0) = xm1.u[0];
    /* 34578: movss xmm3, dword ptr [esp + 0x2e8] */
    xm3.u[0] = P_U32((esp + 0x2E8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 34581: movss xmm0, dword ptr [edi + 0xd0] */
    xm0.u[0] = U32((edi + 0xD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34589: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 34591: cvtsi2ss xmm2, dword ptr [0x4d6ecc] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6ECCu, 0);
    /* 34599: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3459C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 3459F: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 345A2: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 345A5: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 345A9: divss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] / xm5.f[0];
    /* 345AD: movss dword ptr [esp + 0x2d4], xmm4 */
    P_U32((esp + 0x2D4u), 0) = xm4.u[0];
    /* 345B6: movss xmm4, dword ptr [esp + 0x2ec] */
    xm4.u[0] = P_U32((esp + 0x2ECu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 345BF: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 345C2: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 345C6: divss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] / xm5.f[0];
    /* 345CA: movss dword ptr [esp + 0x2e4], xmm0 */
    P_U32((esp + 0x2E4u), 0) = xm0.u[0];
    /* 345D3: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 345DB: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 345DF: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 345E3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345E5: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345E7: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 345EA: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 345EE: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 345F1: movss dword ptr [esp + 0x494], xmm0 */
    P_U32((esp + 0x494u), 0) = xm0.u[0];
    /* 345FA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 345FD: divss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] / xm3.f[0];
    /* 34601: movss dword ptr [esp + 0x2bc], xmm2 */
    P_U32((esp + 0x2BCu), 0) = xm2.u[0];
    /* 3460A: movss dword ptr [esp + 0x490], xmm5 */
    P_U32((esp + 0x490u), 0) = xm5.u[0];
    /* 34613: movss dword ptr [esp + 0x498], xmm0 */
    P_U32((esp + 0x498u), 0) = xm0.u[0];
    /* 3461C: movss dword ptr [esp + 0x420], xmm1 */
    P_U32((esp + 0x420u), 0) = xm1.u[0];
    /* 34625: movss dword ptr [esp + 0x424], xmm2 */
    P_U32((esp + 0x424u), 0) = xm2.u[0];
    /* 3462E: movss dword ptr [esp + 0x428], xmm0 */
    P_U32((esp + 0x428u), 0) = xm0.u[0];
    /* 34637: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 3463B: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 3463F: jbe 0x35928 */
    if (CC_BE(fl)) goto L_35928;
    /* 34645: mov dword ptr [esp + 0x24c], ecx */
    P_U32((esp + 0x24Cu), 0) = (uint32_t)(ecx);
    /* 3464C: mov dword ptr [esp + 0x68], 0x4d9804 */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0x4D9804u);
    /* 34654: mov ebx, 0x4d97f0 */
    ebx = 0x4D97F0u;
    /* 34659: mov dword ptr [esp + 0x3c], 0x4d9860 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x4D9860u);
    /* 34661: mov dword ptr [esp + 0x38], 0x4d9840 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x4D9840u);
    /* 34669: mov dword ptr [esp + 0x244], 0x4d9820 */
    P_U32((esp + 0x244u), 0) = (uint32_t)(0x4D9820u);
    /* 34674: mov dword ptr [esp + 0x1ec], 0x4d9800 */
    P_U32((esp + 0x1ECu), 0) = (uint32_t)(0x4D9800u);
    /* 3467F: jmp 0x34684 */
    goto L_34684;
L_34681: ;
    /* 34681: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_34684: ;
    /* 34684: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 34686: mov eax, dword ptr [esp + 0x24c] */
    eax = P_U32((esp + 0x24Cu), 0);
    /* 3468D: movss xmm2, dword ptr [edi + 0xbc] */
    xm2.u[0] = U32((edi + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34695: subss xmm2, dword ptr [esi + eax + 0xc] */
    xm2.f[0] = xm2.f[0] - F32((esi + eax + 0xCu), 0);
    /* 3469B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3469D: comiss xmm2, dword ptr [edi + 0xb4] */
    lf_comiss(&fl, xm2.f[0], F32((edi + 0xB4u), 0));
    /* 346A4: movss dword ptr [esp + 0x1cc], xmm2 */
    P_U32((esp + 0x1CCu), 0) = xm2.u[0];
    /* 346AD: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 346B3: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 346B6: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 346BC: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 346C0: movss dword ptr [esp + 0x3b4], xmm2 */
    P_U32((esp + 0x3B4u), 0) = xm2.u[0];
    /* 346C9: lea eax, [esp + 0x3b4] */
    eax = (esp + 0x3B4u);
    /* 346D0: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 346D4: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 346D8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 346DB: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 346DE: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 346E2: movaps xmm2, xmmword ptr [edi + 0xa0] */
    lf_load_ps(&xm2, (edi + 0xA0u));
    /* 346E9: movss dword ptr [esp + 0x3fc], xmm1 */
    P_U32((esp + 0x3FCu), 0) = xm1.u[0];
    /* 346F2: lea ecx, [esp + 0x3fc] */
    ecx = (esp + 0x3FCu);
    /* 346F9: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 346FD: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 34702: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 34706: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 3470A: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 3470D: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 34710: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34711: lea eax, [esp + 0x334] */
    eax = (esp + 0x334u);
    /* 34718: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 3471B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3471C: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 3471F: lea eax, [esp + 0x578] */
    eax = (esp + 0x578u);
    /* 34726: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps((esp + 0x18u), &xm0);
    /* 3472B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 34730: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 34733: movss xmm1, dword ptr [esp + 0x2e8] */
    xm1.u[0] = P_U32((esp + 0x2E8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3473C: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps((esp + 0x18u), &xm0);
    /* 34741: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34747: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3474A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 3474D: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 34753: comiss xmm0, dword ptr [esp + 0x2c8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x2C8u), 0));
    /* 3475B: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 34761: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 34764: subss xmm1, dword ptr [esp + 0x2d4] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x2D4u), 0);
    /* 3476D: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34773: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 34776: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 3477C: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 3477F: subss xmm3, dword ptr [esp + 0x2e4] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x2E4u), 0);
    /* 34788: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3478E: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 34791: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 34797: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 3479A: addss xmm3, dword ptr [esp + 0x2d4] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x2D4u), 0);
    /* 347A3: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 347A6: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 347AC: addss xmm0, dword ptr [esp + 0x2e4] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x2E4u), 0);
    /* 347B5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 347B8: jae 0x358e6 */
    if (CC_AE(fl)) goto L_358E6;
    /* 347BE: movss xmm0, dword ptr [edi + 0xb8] */
    xm0.u[0] = U32((edi + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 347C6: mulss xmm0, dword ptr [edi + 0xb4] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0xB4u), 0);
    /* 347CE: movss xmm1, dword ptr [esp + 0x1cc] */
    xm1.u[0] = P_U32((esp + 0x1CCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 347D7: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 347DA: jbe 0x3480c */
    if (CC_BE(fl)) goto L_3480C;
    /* 347DC: movss xmm2, dword ptr [edi + 0xd4] */
    xm2.u[0] = U32((edi + 0xD4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 347E4: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 347E8: movss xmm0, dword ptr [edi + 0xd8] */
    xm0.u[0] = U32((edi + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 347F0: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 347F6: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 347FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347FB: lea edx, [edi + 0x50] */
    edx = (edi + 0x50u);
    /* 347FE: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* 34801: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34802: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34803: lea eax, [esp + 0x58c] */
    eax = (esp + 0x58Cu);
    /* 3480A: jmp 0x3484a */
    goto L_3484A;
L_3480C: ;
    /* 3480C: movss xmm2, dword ptr [edi + 0xb4] */
    xm2.u[0] = U32((edi + 0xB4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34814: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 34818: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 3481C: movss xmm0, dword ptr [edi + 0xdc] */
    xm0.u[0] = U32((edi + 0xDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34824: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 34828: movss xmm2, dword ptr [edi + 0xd8] */
    xm2.u[0] = U32((edi + 0xD8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34830: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 34836: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 3483A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3483B: lea edx, [edi + 0x60] */
    edx = (edi + 0x60u);
    /* 3483E: lea eax, [edi + 0x50] */
    eax = (edi + 0x50u);
    /* 34841: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34842: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34843: lea eax, [esp + 0x59c] */
    eax = (esp + 0x59Cu);
L_3484A: ;
    /* 3484A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 3484E: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 34852: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 34856: mulss xmm0, dword ptr [esi + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x28u), 0);
    /* 3485B: mulss xmm0, dword ptr [0x3a6d80] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D80u, 0);
    /* 34863: movss dword ptr [esp + 0x2e8], xmm0 */
    P_U32((esp + 0x2E8u), 0) = xm0.u[0];
    /* 3486C: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 34871: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34874: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34875: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 3487C: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 34883: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34888: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 34890: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34896: movaps xmm3, xmmword ptr [esp + 0x490] */
    lf_load_ps(&xm3, (esp + 0x490u));
    /* 3489E: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 348A2: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 348A5: mulss xmm0, dword ptr [esp + 0x2dc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2DCu), 0);
    /* 348AE: movss dword ptr [esp + 0x3bc], xmm0 */
    P_U32((esp + 0x3BCu), 0) = xm0.u[0];
    /* 348B7: lea ecx, [esp + 0x3bc] */
    ecx = (esp + 0x3BCu);
    /* 348BE: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 348C2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 348C6: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 348C9: movss xmm0, dword ptr [edi + 0xd0] */
    xm0.u[0] = U32((edi + 0xD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 348D1: mulss xmm0, dword ptr [0x3b222c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B222Cu, 0);
    /* 348D9: movaps xmmword ptr [esp + 0x1d0], xmm3 */
    lf_store_ps((esp + 0x1D0u), &xm3);
    /* 348E1: movss xmm3, dword ptr [esp + 0x1d0] */
    xm3.u[0] = P_U32((esp + 0x1D0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 348EA: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 348ED: jbe 0x34901 */
    if (CC_BE(fl)) goto L_34901;
    /* 348EF: movss dword ptr [esp + 0x1d0], xmm0 */
    P_U32((esp + 0x1D0u), 0) = xm0.u[0];
    /* 348F8: movss dword ptr [esp + 0x1d4], xmm0 */
    P_U32((esp + 0x1D4u), 0) = xm0.u[0];
L_34901: ;
    /* 34901: movss xmm0, dword ptr [edi + 0x9c] */
    xm0.u[0] = U32((edi + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34909: comiss xmm0, dword ptr [esp + 0x1d0] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1D0u), 0));
    /* 34911: ja 0x358e6 */
    if (CC_A(fl)) goto L_358E6;
    /* 34917: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3491F: movss dword ptr [esp + 0x400], xmm0 */
    P_U32((esp + 0x400u), 0) = xm0.u[0];
    /* 34928: movss xmm0, dword ptr [esp + 0x2c8] */
    xm0.u[0] = P_U32((esp + 0x2C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34931: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 34935: subss xmm2, dword ptr [esp + 0x2e0] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x2E0u), 0);
    /* 3493E: mulss xmm0, dword ptr [esp + 0x3e8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x3E8u), 0);
    /* 34947: mulss xmm2, dword ptr [esp + 0x3c4] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x3C4u), 0);
    /* 34950: movss dword ptr [esp + 0x3cc], xmm0 */
    P_U32((esp + 0x3CCu), 0) = xm0.u[0];
    /* 34959: movss dword ptr [esp + 0x390], xmm2 */
    P_U32((esp + 0x390u), 0) = xm2.u[0];
    /* 34962: movss xmm0, dword ptr [esp + 0x390] */
    xm0.u[0] = P_U32((esp + 0x390u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3496B: minss xmm0, dword ptr [esp + 0x3cc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x3CCu), 0));
    /* 34974: minss xmm0, dword ptr [esp + 0x400] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x400u), 0));
    /* 3497D: movss dword ptr [esp + 0x248], xmm0 */
    P_U32((esp + 0x248u), 0) = xm0.u[0];
    /* 34986: movss xmm0, dword ptr [esp + 0x248] */
    xm0.u[0] = P_U32((esp + 0x248u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3498F: comiss xmm0, dword ptr [0x3b1d0c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1D0Cu, 0));
    /* 34996: jbe 0x358e6 */
    if (CC_BE(fl)) goto L_358E6;
    /* 3499C: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm2, (esp + 0x10u));
    /* 349A1: mov eax, dword ptr [esp + 0x39c] */
    eax = P_U32((esp + 0x39Cu), 0);
    /* 349A8: lea edx, [esp + 0x394] */
    edx = (esp + 0x394u);
    /* 349AF: movss dword ptr [esp + 0x394], xmm1 */
    P_U32((esp + 0x394u), 0) = xm1.u[0];
    /* 349B8: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 349BC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 349C0: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 349C3: mulps xmm2, xmmword ptr [esp + 0x420] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x420u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 349CB: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps((esp + 0x10u), &xm2);
    /* 349D0: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 349D3: movsx edx, word ptr [ecx + 0x1e] */
    edx = SX16(U16((ecx + 0x1Eu), 0));
    /* 349D7: mov eax, dword ptr [esp + 0x240] */
    eax = P_U32((esp + 0x240u), 0);
    /* 349DE: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 349E2: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 349E8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 349EE: movss xmm0, dword ptr [eax + 0x8c] */
    xm0.u[0] = U32((eax + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 349F6: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 349FB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 349FD: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 34A01: addss xmm0, dword ptr [eax + 0x90] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x90u), 0);
    /* 34A09: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34A0B: lea eax, [esp + 0x1fc] */
    eax = (esp + 0x1FCu);
    /* 34A12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A13: movss dword ptr [esp + 0x2f8], xmm0 */
    P_U32((esp + 0x2F8u), 0) = xm0.u[0];
    /* 34A1C: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34A21: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 34A24: movss xmm4, dword ptr [esp + 0x1d0] */
    xm4.u[0] = P_U32((esp + 0x1D0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 34A2D: movss xmm3, dword ptr [esp + 0x1d4] */
    xm3.u[0] = P_U32((esp + 0x1D4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 34A36: mov eax, dword ptr [edi + 0xb0] */
    eax = U32((edi + 0xB0u), 0);
    /* 34A3C: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A3F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 34A42: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 34A46: movss dword ptr [esp + 0x1f0], xmm0 */
    P_U32((esp + 0x1F0u), 0) = xm0.u[0];
    /* 34A4F: movss dword ptr [esp + 0x200], xmm0 */
    P_U32((esp + 0x200u), 0) = xm0.u[0];
    /* 34A58: movaps xmm0, xmmword ptr [0x4d6a30] */
    lf_load_ps(&xm0, 0x004D6A30u);
    /* 34A5F: movaps xmmword ptr [esp + 0x2f0], xmm0 */
    lf_store_ps((esp + 0x2F0u), &xm0);
    /* 34A67: movaps xmm0, xmmword ptr [0x4d6a40] */
    lf_load_ps(&xm0, 0x004D6A40u);
    /* 34A6E: movaps xmmword ptr [esp + 0x300], xmm0 */
    lf_store_ps((esp + 0x300u), &xm0);
    /* 34A76: movaps xmm0, xmmword ptr [0x4d6a50] */
    lf_load_ps(&xm0, 0x004D6A50u);
    /* 34A7D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 34A80: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 34A84: movaps xmmword ptr [esp + 0x310], xmm0 */
    lf_store_ps((esp + 0x310u), &xm0);
    /* 34A8C: movaps xmm0, xmmword ptr [0x4d6a60] */
    lf_load_ps(&xm0, 0x004D6A60u);
    /* 34A93: movss dword ptr [esp + 0x1f4], xmm2 */
    P_U32((esp + 0x1F4u), 0) = xm2.u[0];
    /* 34A9C: movss dword ptr [esp + 0x204], xmm3 */
    P_U32((esp + 0x204u), 0) = xm3.u[0];
    /* 34AA5: movss dword ptr [esp + 0x210], xmm4 */
    P_U32((esp + 0x210u), 0) = xm4.u[0];
    /* 34AAE: movss dword ptr [esp + 0x214], xmm3 */
    P_U32((esp + 0x214u), 0) = xm3.u[0];
    /* 34AB7: movss dword ptr [esp + 0x220], xmm4 */
    P_U32((esp + 0x220u), 0) = xm4.u[0];
    /* 34AC0: movss dword ptr [esp + 0x224], xmm2 */
    P_U32((esp + 0x224u), 0) = xm2.u[0];
    /* 34AC9: movaps xmmword ptr [esp + 0x320], xmm0 */
    lf_store_ps((esp + 0x320u), &xm0);
    /* 34AD1: ja 0x35606 */
    if (CC_A(fl)) goto L_35606;
    /* 34AD7: jmp dword ptr [eax*4 + 0x35938] */
    switch (eax) {
    case 0: goto L_34ADE;
    case 1: goto L_34B2A;
    case 2: goto L_34E4D;
    case 3: goto L_34F99;
    case 4: goto L_351F5;
    case 5: goto L_34C7F;
    default: goto Lret;
    }
L_34ADE: ;
    /* 34ADE: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34AE3: movaps xmm2, xmmword ptr [esp + 0xe0] */
    lf_load_ps(&xm2, (esp + 0xE0u));
    /* 34AEB: movss dword ptr [esp + 0x3a4], xmm0 */
    P_U32((esp + 0x3A4u), 0) = xm0.u[0];
    /* 34AF4: lea ecx, [esp + 0x3a4] */
    ecx = (esp + 0x3A4u);
    /* 34AFB: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34AFF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 34B03: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 34B06: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34B0B: movaps xmmword ptr [esp + 0xe0], xmm2 */
    lf_store_ps((esp + 0xE0u), &xm2);
    /* 34B13: mulss xmm0, dword ptr [esp + 0xec] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xECu), 0);
    /* 34B1C: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 34B25: jmp 0x3560f */
    goto L_3560F;
L_34B2A: ;
    /* 34B2A: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34B2F: mulss xmm0, dword ptr [esp + 0x1cc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1CCu), 0);
    /* 34B38: mulss xmm0, dword ptr [0x3b1af8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF8u, 0);
    /* 34B40: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 34B46: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 34B4A: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 34B4C: fstp dword ptr [esp + 0x38c] */
    P_U32((esp + 0x38Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34B53: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 34B57: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 34B59: fstp dword ptr [esp + 0x3b8] */
    P_U32((esp + 0x3B8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34B60: movss xmm2, dword ptr [esp + 0x38c] */
    xm2.u[0] = P_U32((esp + 0x38Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34B69: movss xmm3, dword ptr [esp + 0x3b8] */
    xm3.u[0] = P_U32((esp + 0x3B8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 34B72: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 34B75: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 34B79: movss dword ptr [esp + 0x510], xmm0 */
    P_U32((esp + 0x510u), 0) = xm0.u[0];
    /* 34B82: movaps xmm0, xmmword ptr [esp + 0x1d0] */
    lf_load_ps(&xm0, (esp + 0x1D0u));
    /* 34B8A: movss dword ptr [esp + 0x518], xmm1 */
    P_U32((esp + 0x518u), 0) = xm1.u[0];
    /* 34B93: movss dword ptr [esp + 0x514], xmm3 */
    P_U32((esp + 0x514u), 0) = xm3.u[0];
    /* 34B9C: movaps xmm4, xmmword ptr [esp + 0x510] */
    lf_load_ps(&xm4, (esp + 0x510u));
    /* 34BA4: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 34BA7: movss dword ptr [esp + 0x530], xmm3 */
    P_U32((esp + 0x530u), 0) = xm3.u[0];
    /* 34BB0: movss dword ptr [esp + 0x534], xmm2 */
    P_U32((esp + 0x534u), 0) = xm2.u[0];
    /* 34BB9: movss dword ptr [esp + 0x538], xmm1 */
    P_U32((esp + 0x538u), 0) = xm1.u[0];
    /* 34BC2: movaps xmm1, xmmword ptr [esp + 0x530] */
    lf_load_ps(&xm1, (esp + 0x530u));
    /* 34BCA: lea edx, [esp + 0x1f0] */
    edx = (esp + 0x1F0u);
    /* 34BD1: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 34BD4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 34BD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BD8: lea eax, [esp + 0x194] */
    eax = (esp + 0x194u);
    /* 34BDF: movaps xmmword ptr [esp + 0x1f4], xmm5 */
    lf_store_ps((esp + 0x1F4u), &xm5);
    /* 34BE7: movaps xmmword ptr [esp + 0x204], xmm0 */
    lf_store_ps((esp + 0x204u), &xm0);
    /* 34BEF: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 34BF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF5: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 34BFC: lea ecx, [esp + 0x214] */
    ecx = (esp + 0x214u);
    /* 34C03: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34C08: lea eax, [esp + 0x200] */
    eax = (esp + 0x200u);
    /* 34C0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C10: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 34C17: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 34C1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C1D: lea eax, [esp + 0x4b4] */
    eax = (esp + 0x4B4u);
    /* 34C24: lea ecx, [esp + 0x224] */
    ecx = (esp + 0x224u);
    /* 34C2B: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34C30: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34C35: movaps xmm1, xmmword ptr [esp + 0xe0] */
    lf_load_ps(&xm1, (esp + 0xE0u));
    /* 34C3D: movss dword ptr [esp + 0x3c0], xmm0 */
    P_U32((esp + 0x3C0u), 0) = xm0.u[0];
    /* 34C46: lea ecx, [esp + 0x3c0] */
    ecx = (esp + 0x3C0u);
    /* 34C4D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34C51: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 34C55: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 34C58: movaps xmmword ptr [esp + 0xe0], xmm1 */
    lf_store_ps((esp + 0xE0u), &xm1);
L_34C60: ;
    /* 34C60: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34C65: mulss xmm0, dword ptr [esp + 0xec] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xECu), 0);
    /* 34C6E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 34C71: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 34C7A: jmp 0x3560f */
    goto L_3560F;
L_34C7F: ;
    /* 34C7F: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34C84: mulss xmm0, dword ptr [esp + 0x1cc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1CCu), 0);
    /* 34C8D: mulss xmm0, dword ptr [0x3b1af8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF8u, 0);
    /* 34C95: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 34C9B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 34C9F: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 34CA1: fstp dword ptr [esp + 0x2d8] */
    P_U32((esp + 0x2D8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34CA8: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 34CAC: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 34CAE: fstp dword ptr [esp + 0x2d0] */
    P_U32((esp + 0x2D0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34CB5: movss xmm0, dword ptr [esp + 0x2d8] */
    xm0.u[0] = P_U32((esp + 0x2D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34CBE: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34CC6: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 34CCA: movss dword ptr [esp + 0x440], xmm1 */
    P_U32((esp + 0x440u), 0) = xm1.u[0];
    /* 34CD3: movss xmm1, dword ptr [esp + 0x2d0] */
    xm1.u[0] = P_U32((esp + 0x2D0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 34CDC: movss dword ptr [esp + 0x444], xmm1 */
    P_U32((esp + 0x444u), 0) = xm1.u[0];
    /* 34CE5: movss dword ptr [esp + 0x448], xmm2 */
    P_U32((esp + 0x448u), 0) = xm2.u[0];
    /* 34CEE: movaps xmm3, xmmword ptr [esp + 0x440] */
    lf_load_ps(&xm3, (esp + 0x440u));
    /* 34CF6: movaps xmmword ptr [esp + 0x270], xmm3 */
    lf_store_ps((esp + 0x270u), &xm3);
    /* 34CFE: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 34D01: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 34D05: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 34D09: mulss xmm3, dword ptr [0x3b1a48] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A48u, 0);
    /* 34D11: lea edx, [esp + 0x270] */
    edx = (esp + 0x270u);
    /* 34D18: movss dword ptr [esp + 0x450], xmm1 */
    P_U32((esp + 0x450u), 0) = xm1.u[0];
    /* 34D21: movss dword ptr [esp + 0x454], xmm3 */
    P_U32((esp + 0x454u), 0) = xm3.u[0];
    /* 34D2A: movss dword ptr [esp + 0x458], xmm2 */
    P_U32((esp + 0x458u), 0) = xm2.u[0];
    /* 34D33: movaps xmm0, xmmword ptr [esp + 0x450] */
    lf_load_ps(&xm0, (esp + 0x450u));
    /* 34D3B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D3C: lea eax, [esp + 0x174] */
    eax = (esp + 0x174u);
    /* 34D43: movaps xmmword ptr [esp + 0x284], xmm0 */
    lf_store_ps((esp + 0x284u), &xm0);
    /* 34D4B: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 34D50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D51: lea eax, [esp + 0x4b4] */
    eax = (esp + 0x4B4u);
    /* 34D58: lea ecx, [esp + 0x294] */
    ecx = (esp + 0x294u);
    /* 34D5F: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34D64: lea eax, [esp + 0x280] */
    eax = (esp + 0x280u);
    /* 34D6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D6C: lea eax, [esp + 0x134] */
    eax = (esp + 0x134u);
    /* 34D73: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 34D78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D79: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 34D80: lea ecx, [esp + 0x2a4] */
    ecx = (esp + 0x2A4u);
    /* 34D87: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34D8C: lea ecx, [esp + 0x540] */
    ecx = (esp + 0x540u);
    /* 34D93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D94: lea eax, [esp + 0x4d4] */
    eax = (esp + 0x4D4u);
    /* 34D9B: lea ecx, [esp + 0x1d4] */
    ecx = (esp + 0x1D4u);
    /* 34DA2: call 0x32ac0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032AC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 34DA7: fld dword ptr [esp + 0x2d0] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2D0u), 0)));
    /* 34DAE: fmul dword ptr [esi + 0x24] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x24u), 0))));
    /* 34DB1: movaps xmm0, xmmword ptr [esp + 0x1d0] */
    lf_load_ps(&xm0, (esp + 0x1D0u));
    /* 34DB9: movaps xmm1, xmmword ptr [esp + 0x270] */
    lf_load_ps(&xm1, (esp + 0x270u));
    /* 34DC1: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 34DC4: fmul dword ptr [esp + 0x2d8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x2D8u), 0))));
    /* 34DCB: movaps xmmword ptr [esp + 0x1f0], xmm1 */
    lf_store_ps((esp + 0x1F0u), &xm1);
    /* 34DD3: movaps xmm1, xmmword ptr [esp + 0x280] */
    lf_load_ps(&xm1, (esp + 0x280u));
    /* 34DDB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 34DDE: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 34DE0: movaps xmmword ptr [esp + 0x200], xmm1 */
    lf_store_ps((esp + 0x200u), &xm1);
    /* 34DE8: movaps xmm1, xmmword ptr [esp + 0x290] */
    lf_load_ps(&xm1, (esp + 0x290u));
    /* 34DF0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 34DF3: fadd dword ptr [esi + 0x20] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x20u), 0))));
    /* 34DF6: lea eax, [edi + 0x80] */
    eax = (edi + 0x80u);
    /* 34DFC: movaps xmmword ptr [esp + 0x210], xmm1 */
    lf_store_ps((esp + 0x210u), &xm1);
    /* 34E04: movaps xmm1, xmmword ptr [esp + 0x2a0] */
    lf_load_ps(&xm1, (esp + 0x2A0u));
    /* 34E0C: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E10: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 34E14: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E16: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* 34E19: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 34E1C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E1D: lea eax, [esp + 0xac] */
    eax = (esp + 0xACu);
    /* 34E24: movaps xmmword ptr [esp + 0x22c], xmm1 */
    lf_store_ps((esp + 0x22Cu), &xm1);
    /* 34E2C: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 34E31: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E34: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E35: lea eax, [esp + 0x4f4] */
    eax = (esp + 0x4F4u);
    /* 34E3C: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 34E43: call 0x32ac0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032AC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 34E48: jmp 0x34c60 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34C60; }
L_34E4D: ;
    /* 34E4D: mov eax, dword ptr [esp + 0x240] */
    eax = P_U32((esp + 0x240u), 0);
    /* 34E54: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34E5A: divss xmm0, dword ptr [esp + 0x2bc] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x2BCu), 0);
    /* 34E63: mulss xmm0, dword ptr [eax + 0x6c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x6Cu), 0);
    /* 34E68: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 34E6E: divss xmm3, dword ptr [esp + 0x2c0] */
    xm3.f[0] = xm3.f[0] / P_F32((esp + 0x2C0u), 0);
    /* 34E77: mulss xmm3, dword ptr [eax + 0x68] */
    xm3.f[0] = xm3.f[0] * F32((eax + 0x68u), 0);
    /* 34E7C: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34E84: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 34E8C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 34E90: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 34E94: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 34E98: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 34E9C: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 34EA0: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 34EA6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 34EAC: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 34EB2: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 34EB7: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 34EBB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EBC: lea eax, [esp + 0x154] */
    eax = (esp + 0x154u);
    /* 34EC3: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 34EC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EC9: lea eax, [esp + 0x4f4] */
    eax = (esp + 0x4F4u);
    /* 34ED0: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 34ED4: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34ED9: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 34EE0: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 34EE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EE8: lea ecx, [esp + 0x2f4] */
    ecx = (esp + 0x2F4u);
    /* 34EEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EF0: lea eax, [esp + 0xb8] */
    eax = (esp + 0xB8u);
    /* 34EF7: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps((esp + 0x98u), &xm0);
    /* 34EFF: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 34F04: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F08: lea eax, [esp + 0x4d4] */
    eax = (esp + 0x4D4u);
    /* 34F0F: lea ecx, [esp + 0x254] */
    ecx = (esp + 0x254u);
    /* 34F16: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 34F1B: movss xmm0, dword ptr [edi + 0xe8] */
    xm0.u[0] = U32((edi + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34F23: mulss xmm0, dword ptr [esp + 0x254] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x254u), 0);
    /* 34F2C: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 34F33: movss dword ptr [esp + 0x254], xmm0 */
    P_U32((esp + 0x254u), 0) = xm0.u[0];
    /* 34F3C: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 34F41: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 34F48: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 34F4C: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 34F51: mulss xmm0, dword ptr [esi + 0x24] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x24u), 0);
    /* 34F56: addss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x20u), 0);
    /* 34F5B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 34F61: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 34F65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F66: lea eax, [edi + 0x80] */
    eax = (edi + 0x80u);
    /* 34F6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F6D: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* 34F70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F71: lea eax, [esp + 0xcc] */
    eax = (esp + 0xCCu);
    /* 34F78: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 34F7D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F81: lea eax, [esp + 0x4b4] */
    eax = (esp + 0x4B4u);
    /* 34F88: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 34F8F: call 0x32ac0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032AC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 34F94: jmp 0x34c60 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34C60; }
L_34F99: ;
    /* 34F99: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34F9E: mulss xmm0, dword ptr [esp + 0x1cc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1CCu), 0);
    /* 34FA7: mulss xmm0, dword ptr [0x3b1af8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF8u, 0);
    /* 34FAF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 34FB5: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 34FB9: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 34FBB: fstp dword ptr [esp + 0x3c8] */
    P_U32((esp + 0x3C8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34FC2: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 34FC6: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 34FC8: fstp dword ptr [esp + 0x3d0] */
    P_U32((esp + 0x3D0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34FCF: movss xmm3, dword ptr [0x3a3878] */
    xm3.u[0] = U32(0x003A3878u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 34FD7: movss xmm0, dword ptr [esp + 0x3c8] */
    xm0.u[0] = P_U32((esp + 0x3C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 34FE0: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 34FE4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 34FE7: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 34FEB: movss dword ptr [esp + 0x470], xmm2 */
    P_U32((esp + 0x470u), 0) = xm2.u[0];
    /* 34FF4: movss xmm2, dword ptr [esp + 0x3d0] */
    xm2.u[0] = P_U32((esp + 0x3D0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 34FFD: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 35001: movaps xmm3, xmmword ptr [esp + 0x1d0] */
    lf_load_ps(&xm3, (esp + 0x1D0u));
    /* 35009: movss dword ptr [esp + 0x474], xmm2 */
    P_U32((esp + 0x474u), 0) = xm2.u[0];
    /* 35012: movss dword ptr [esp + 0x478], xmm1 */
    P_U32((esp + 0x478u), 0) = xm1.u[0];
    /* 3501B: movaps xmm4, xmmword ptr [esp + 0x470] */
    lf_load_ps(&xm4, (esp + 0x470u));
    /* 35023: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 35026: movss dword ptr [esp + 0x4c0], xmm2 */
    P_U32((esp + 0x4C0u), 0) = xm2.u[0];
    /* 3502F: movss dword ptr [esp + 0x4c4], xmm0 */
    P_U32((esp + 0x4C4u), 0) = xm0.u[0];
    /* 35038: movss dword ptr [esp + 0x4c8], xmm1 */
    P_U32((esp + 0x4C8u), 0) = xm1.u[0];
    /* 35041: movaps xmm0, xmmword ptr [esp + 0x4c0] */
    lf_load_ps(&xm0, (esp + 0x4C0u));
    /* 35049: lea edx, [esp + 0x1f0] */
    edx = (esp + 0x1F0u);
    /* 35050: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 35053: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 35056: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35057: lea eax, [esp + 0xd4] */
    eax = (esp + 0xD4u);
    /* 3505E: movaps xmmword ptr [esp + 0x1f4], xmm5 */
    lf_store_ps((esp + 0x1F4u), &xm5);
    /* 35066: movaps xmmword ptr [esp + 0x204], xmm3 */
    lf_store_ps((esp + 0x204u), &xm3);
    /* 3506E: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 35073: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35074: lea eax, [esp + 0x4f4] */
    eax = (esp + 0x4F4u);
    /* 3507B: lea ecx, [esp + 0x214] */
    ecx = (esp + 0x214u);
    /* 35082: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 35087: lea eax, [esp + 0x200] */
    eax = (esp + 0x200u);
    /* 3508E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3508F: lea eax, [esp + 0x104] */
    eax = (esp + 0x104u);
    /* 35096: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 3509B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3509C: lea eax, [esp + 0x4d4] */
    eax = (esp + 0x4D4u);
    /* 350A3: lea ecx, [esp + 0x224] */
    ecx = (esp + 0x224u);
    /* 350AA: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 350AF: mov eax, dword ptr [esp + 0x240] */
    eax = P_U32((esp + 0x240u), 0);
    /* 350B6: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 350BC: divss xmm0, dword ptr [esp + 0x2bc] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x2BCu), 0);
    /* 350C5: mulss xmm0, dword ptr [eax + 0x6c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x6Cu), 0);
    /* 350CA: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 350D0: divss xmm3, dword ptr [esp + 0x2c0] */
    xm3.f[0] = xm3.f[0] / P_F32((esp + 0x2C0u), 0);
    /* 350D9: mulss xmm3, dword ptr [eax + 0x68] */
    xm3.f[0] = xm3.f[0] * F32((eax + 0x68u), 0);
    /* 350DE: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 350E6: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 350EE: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 350F2: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 350F6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 350FA: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 350FE: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 35102: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 35108: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3510E: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 35114: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 35119: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 3511D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3511E: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 35125: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 3512A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512B: lea eax, [esp + 0x4b4] */
    eax = (esp + 0x4B4u);
    /* 35132: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 35136: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 3513B: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 35142: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 35146: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35147: lea eax, [esp + 0x2f4] */
    eax = (esp + 0x2F4u);
    /* 3514E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3514F: lea eax, [esp + 0x148] */
    eax = (esp + 0x148u);
    /* 35156: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps((esp + 0x78u), &xm0);
    /* 3515B: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 35160: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35163: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35164: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 3516B: lea ecx, [esp + 0x254] */
    ecx = (esp + 0x254u);
    /* 35172: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 35177: movss xmm0, dword ptr [edi + 0xe8] */
    xm0.u[0] = U32((edi + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3517F: mulss xmm0, dword ptr [esp + 0x254] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x254u), 0);
    /* 35188: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 3518F: movss dword ptr [esp + 0x254], xmm0 */
    P_U32((esp + 0x254u), 0) = xm0.u[0];
    /* 35198: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3519D: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 351A4: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 351A8: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 351AD: mulss xmm0, dword ptr [esi + 0x24] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x24u), 0);
    /* 351B2: addss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x20u), 0);
    /* 351B7: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 351BD: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 351C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C2: lea edx, [edi + 0x80] */
    edx = (edi + 0x80u);
    /* 351C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C9: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* 351CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351CD: lea eax, [esp + 0x16c] */
    eax = (esp + 0x16Cu);
    /* 351D4: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 351D9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 351DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351DD: lea eax, [esp + 0x554] */
    eax = (esp + 0x554u);
    /* 351E4: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 351EB: call 0x32ac0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032AC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 351F0: jmp 0x34c60 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34C60; }
L_351F5: ;
    /* 351F5: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 351FC: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 35203: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35204: lea edx, [esp + 0x2f4] */
    edx = (esp + 0x2F4u);
    /* 3520B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3520C: lea eax, [esp + 0x188] */
    eax = (esp + 0x188u);
    /* 35213: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps((esp + 0x88u), &xm0);
    /* 3521B: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 35220: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35223: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35224: lea eax, [esp + 0x554] */
    eax = (esp + 0x554u);
    /* 3522B: lea ecx, [esp + 0x254] */
    ecx = (esp + 0x254u);
    /* 35232: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 35237: movss xmm0, dword ptr [edi + 0xe8] */
    xm0.u[0] = U32((edi + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3523F: mulss xmm0, dword ptr [esp + 0x254] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x254u), 0);
    /* 35248: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 3524F: movss dword ptr [esp + 0x254], xmm0 */
    P_U32((esp + 0x254u), 0) = xm0.u[0];
    /* 35258: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3525D: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35262: mulss xmm0, dword ptr [esp + 0x1cc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1CCu), 0);
    /* 3526B: mulss xmm0, dword ptr [0x3b1af8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF8u, 0);
    /* 35273: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 35279: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 3527D: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 3527F: fstp dword ptr [esp + 0x3d8] */
    P_U32((esp + 0x3D8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35286: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 3528A: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 3528C: fstp dword ptr [esp + 0x404] */
    P_U32((esp + 0x404u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35293: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 35296: movss xmm0, dword ptr [esp + 0x3d8] */
    xm0.u[0] = P_U32((esp + 0x3D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3529F: movss xmm1, dword ptr [esp + 0x404] */
    xm1.u[0] = P_U32((esp + 0x404u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 352A8: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 352B0: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 352B3: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 352B7: movss dword ptr [esp + 0x460], xmm2 */
    P_U32((esp + 0x460u), 0) = xm2.u[0];
    /* 352C0: movss dword ptr [esp + 0x468], xmm5 */
    P_U32((esp + 0x468u), 0) = xm5.u[0];
    /* 352C9: movss dword ptr [esp + 0x464], xmm1 */
    P_U32((esp + 0x464u), 0) = xm1.u[0];
    /* 352D2: movaps xmm3, xmmword ptr [esp + 0x460] */
    lf_load_ps(&xm3, (esp + 0x460u));
    /* 352DA: movaps xmmword ptr [esp + 0x270], xmm3 */
    lf_store_ps((esp + 0x270u), &xm3);
    /* 352E2: movss dword ptr [esp + 0x504], xmm0 */
    P_U32((esp + 0x504u), 0) = xm0.u[0];
    /* 352EB: movss dword ptr [esp + 0x508], xmm5 */
    P_U32((esp + 0x508u), 0) = xm5.u[0];
    /* 352F4: movss dword ptr [esp + 0x500], xmm1 */
    P_U32((esp + 0x500u), 0) = xm1.u[0];
    /* 352FD: movaps xmm3, xmmword ptr [esp + 0x500] */
    lf_load_ps(&xm3, (esp + 0x500u));
    /* 35305: movaps xmmword ptr [esp + 0x280], xmm3 */
    lf_store_ps((esp + 0x280u), &xm3);
    /* 3530D: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 35310: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 35314: movss dword ptr [esp + 0x4e0], xmm3 */
    P_U32((esp + 0x4E0u), 0) = xm3.u[0];
    /* 3531D: movss dword ptr [esp + 0x4e4], xmm2 */
    P_U32((esp + 0x4E4u), 0) = xm2.u[0];
    /* 35326: movss dword ptr [esp + 0x4e8], xmm5 */
    P_U32((esp + 0x4E8u), 0) = xm5.u[0];
    /* 3532F: movaps xmm2, xmmword ptr [esp + 0x4e0] */
    lf_load_ps(&xm2, (esp + 0x4E0u));
    /* 35337: movss dword ptr [esp + 0x484], xmm3 */
    P_U32((esp + 0x484u), 0) = xm3.u[0];
    /* 35340: movaps xmmword ptr [esp + 0x2a0], xmm2 */
    lf_store_ps((esp + 0x2A0u), &xm2);
    /* 35348: movss xmm2, dword ptr [0x3a3878] */
    xm2.u[0] = U32(0x003A3878u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 35350: movss dword ptr [esp + 0x480], xmm0 */
    P_U32((esp + 0x480u), 0) = xm0.u[0];
    /* 35359: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 3535D: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 35361: movaps xmm2, xmmword ptr [esp + 0x1d0] */
    lf_load_ps(&xm2, (esp + 0x1D0u));
    /* 35369: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 3536C: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 35370: movss dword ptr [esp + 0x488], xmm5 */
    P_U32((esp + 0x488u), 0) = xm5.u[0];
    /* 35379: movaps xmm6, xmmword ptr [esp + 0x480] */
    lf_load_ps(&xm6, (esp + 0x480u));
    /* 35381: lea eax, [esp + 0x1f0] */
    eax = (esp + 0x1F0u);
    /* 35388: movss dword ptr [esp + 0x4a0], xmm3 */
    P_U32((esp + 0x4A0u), 0) = xm3.u[0];
    /* 35391: movss dword ptr [esp + 0x4a4], xmm1 */
    P_U32((esp + 0x4A4u), 0) = xm1.u[0];
    /* 3539A: movss dword ptr [esp + 0x4a8], xmm4 */
    P_U32((esp + 0x4A8u), 0) = xm4.u[0];
    /* 353A3: movaps xmm3, xmmword ptr [esp + 0x4a0] */
    lf_load_ps(&xm3, (esp + 0x4A0u));
    /* 353AB: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 353AE: movss dword ptr [esp + 0x520], xmm1 */
    P_U32((esp + 0x520u), 0) = xm1.u[0];
    /* 353B7: movss dword ptr [esp + 0x524], xmm0 */
    P_U32((esp + 0x524u), 0) = xm0.u[0];
    /* 353C0: movss dword ptr [esp + 0x528], xmm4 */
    P_U32((esp + 0x528u), 0) = xm4.u[0];
    /* 353C9: movaps xmm0, xmmword ptr [esp + 0x520] */
    lf_load_ps(&xm0, (esp + 0x520u));
    /* 353D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353D2: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 353D5: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 353D8: lea eax, [esp + 0x1a4] */
    eax = (esp + 0x1A4u);
    /* 353DF: movaps xmmword ptr [esp + 0x294], xmm6 */
    lf_store_ps((esp + 0x294u), &xm6);
    /* 353E7: movaps xmmword ptr [esp + 0x1f4], xmm5 */
    lf_store_ps((esp + 0x1F4u), &xm5);
    /* 353EF: movaps xmmword ptr [esp + 0x204], xmm2 */
    lf_store_ps((esp + 0x204u), &xm2);
    /* 353F7: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 353FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353FD: lea eax, [esp + 0x4f4] */
    eax = (esp + 0x4F4u);
    /* 35404: lea ecx, [esp + 0x214] */
    ecx = (esp + 0x214u);
    /* 3540B: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 35410: lea ecx, [esp + 0x200] */
    ecx = (esp + 0x200u);
    /* 35417: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35418: lea eax, [esp + 0x1b4] */
    eax = (esp + 0x1B4u);
    /* 3541F: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 35424: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35425: lea eax, [esp + 0x4d4] */
    eax = (esp + 0x4D4u);
    /* 3542C: lea ecx, [esp + 0x224] */
    ecx = (esp + 0x224u);
    /* 35433: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 35438: movss xmm0, dword ptr [edi + 0xe4] */
    xm0.u[0] = U32((edi + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35440: mov eax, dword ptr [esp + 0x1ec] */
    eax = P_U32((esp + 0x1ECu), 0);
    /* 35447: movss dword ptr [esp + 0x430], xmm0 */
    P_U32((esp + 0x430u), 0) = xm0.u[0];
    /* 35450: movss dword ptr [esp + 0x434], xmm0 */
    P_U32((esp + 0x434u), 0) = xm0.u[0];
    /* 35459: movss xmm0, dword ptr [edi + 0xe0] */
    xm0.u[0] = U32((edi + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35461: lea edx, [esp + 0x270] */
    edx = (esp + 0x270u);
    /* 35468: movss dword ptr [esp + 0x438], xmm0 */
    P_U32((esp + 0x438u), 0) = xm0.u[0];
    /* 35471: mov dword ptr [esp + 0x23c], edx */
    P_U32((esp + 0x23Cu), 0) = (uint32_t)(edx);
    /* 35478: mov dword ptr [esp + 0x2c4], eax */
    P_U32((esp + 0x2C4u), 0) = (uint32_t)(eax);
    /* 3547F: mov dword ptr [esp + 0x2cc], 4 */
    P_U32((esp + 0x2CCu), 0) = (uint32_t)(0x4u);
    /* 3548A: lea ebx, [ebx] */
    ebx = (ebx);
L_35490: ;
    /* 35490: mov ecx, dword ptr [esp + 0x23c] */
    ecx = P_U32((esp + 0x23Cu), 0);
    /* 35497: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 3549A: mulps xmm0, xmmword ptr [esp + 0x430] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x430u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 354A2: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 354A9: lea ecx, [esp + 0x560] */
    ecx = (esp + 0x560u);
    /* 354B0: movaps xmmword ptr [esp + 0x560], xmm0 */
    lf_store_ps((esp + 0x560u), &xm0);
    /* 354B8: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 354BD: mulss xmm0, dword ptr [esi + 0x24] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x24u), 0);
    /* 354C2: addss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x20u), 0);
    /* 354C7: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 354CD: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 354D1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354D2: lea eax, [edi + 0x80] */
    eax = (edi + 0x80u);
    /* 354D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354D9: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* 354DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354DD: lea eax, [esp + 0xfc] */
    eax = (esp + 0xFCu);
    /* 354E4: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 354E9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 354EC: movaps xmm1, xmmword ptr [esp + 0xec] */
    lf_load_ps(&xm1, (esp + 0xECu));
    /* 354F4: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 354F7: movaps xmmword ptr [esp + 0x37c], xmm1 */
    lf_store_ps((esp + 0x37Cu), &xm1);
    /* 354FF: movss xmm0, dword ptr [esp + 0x388] */
    xm0.u[0] = P_U32((esp + 0x388u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35508: mulss xmm0, dword ptr [esi + 0x2c] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x2Cu), 0);
    /* 3550D: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 35515: mulss xmm0, dword ptr [esp + 0x254] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x254u), 0);
    /* 3551E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35521: movss dword ptr [esp + 0x3b0], xmm0 */
    P_U32((esp + 0x3B0u), 0) = xm0.u[0];
    /* 3552A: cvttss2si eax, dword ptr [esp + 0x3b0] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3B0u), 0));
    /* 35533: movss xmm0, dword ptr [esp + 0x370] */
    xm0.u[0] = P_U32((esp + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3553C: mov edx, eax */
    edx = eax;
    /* 3553E: movss dword ptr [esp + 0x3a0], xmm0 */
    P_U32((esp + 0x3A0u), 0) = xm0.u[0];
    /* 35547: cvttss2si eax, dword ptr [esp + 0x3a0] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3A0u), 0));
    /* 35550: movss xmm0, dword ptr [esp + 0x374] */
    xm0.u[0] = P_U32((esp + 0x374u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35559: mov ecx, eax */
    ecx = eax;
    /* 3555B: movss dword ptr [esp + 0x3e4], xmm0 */
    P_U32((esp + 0x3E4u), 0) = xm0.u[0];
    /* 35564: cvttss2si eax, dword ptr [esp + 0x3e4] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3E4u), 0));
    /* 3556D: movss xmm0, dword ptr [esp + 0x378] */
    xm0.u[0] = P_U32((esp + 0x378u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35576: mov dword ptr [esp + 0x408], eax */
    P_U32((esp + 0x408u), 0) = (uint32_t)(eax);
    /* 3557D: movss dword ptr [esp + 0x40c], xmm0 */
    P_U32((esp + 0x40Cu), 0) = xm0.u[0];
    /* 35586: cvttss2si eax, dword ptr [esp + 0x40c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x40Cu), 0));
    /* 3558F: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35595: addss xmm0, dword ptr [0x39a61c] */
    xm0.f[0] = xm0.f[0] + F32(0x0039A61Cu, 0);
    /* 3559D: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 355A3: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 355A6: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 355A8: mov edx, dword ptr [esp + 0x408] */
    edx = P_U32((esp + 0x408u), 0);
    /* 355AF: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 355B2: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 355B8: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 355BA: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 355BF: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 355C2: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 355C4: mov eax, dword ptr [esp + 0x2c4] */
    eax = P_U32((esp + 0x2C4u), 0);
    /* 355CB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 355CD: mov ecx, dword ptr [esp + 0x23c] */
    ecx = P_U32((esp + 0x23Cu), 0);
    /* 355D4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 355D7: mov dword ptr [esp + 0x2c4], eax */
    P_U32((esp + 0x2C4u), 0) = (uint32_t)(eax);
    /* 355DE: mov eax, dword ptr [esp + 0x2cc] */
    eax = P_U32((esp + 0x2CCu), 0);
    /* 355E5: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 355E8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 355E9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 355EF: mov dword ptr [esp + 0x23c], ecx */
    P_U32((esp + 0x23Cu), 0) = (uint32_t)(ecx);
    /* 355F6: mov dword ptr [esp + 0x2cc], eax */
    P_U32((esp + 0x2CCu), 0) = (uint32_t)(eax);
    /* 355FD: jne 0x35490 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35490; }
    /* 35603: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_35606: ;
    /* 35606: movss xmm0, dword ptr [esp + 0xec] */
    xm0.u[0] = P_U32((esp + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_3560F: ;
    /* 3560F: cmp dword ptr [edi + 0xb0], 4 */
    (void)lf_sub(&fl, U32((edi + 0xB0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35616: je 0x356ce */
    if (CC_E(fl)) goto L_356CE;
    /* 3561C: mulss xmm0, dword ptr [esp + 0x248] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x248u), 0);
    /* 35625: movss dword ptr [esp + 0x3f0], xmm0 */
    P_U32((esp + 0x3F0u), 0) = xm0.u[0];
    /* 3562E: cvttss2si eax, dword ptr [esp + 0x3f0] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3F0u), 0));
    /* 35637: movss xmm0, dword ptr [esp + 0xe0] */
    xm0.u[0] = P_U32((esp + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35640: mov edx, eax */
    edx = eax;
    /* 35642: movss dword ptr [esp + 0x3ec], xmm0 */
    P_U32((esp + 0x3ECu), 0) = xm0.u[0];
    /* 3564B: cvttss2si eax, dword ptr [esp + 0x3ec] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3ECu), 0));
    /* 35654: movss xmm0, dword ptr [esp + 0xe4] */
    xm0.u[0] = P_U32((esp + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3565D: mov ecx, eax */
    ecx = eax;
    /* 3565F: movss dword ptr [esp + 0x398], xmm0 */
    P_U32((esp + 0x398u), 0) = xm0.u[0];
    /* 35668: cvttss2si eax, dword ptr [esp + 0x398] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x398u), 0));
    /* 35671: movss xmm0, dword ptr [esp + 0xe8] */
    xm0.u[0] = P_U32((esp + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3567A: mov esi, eax */
    esi = eax;
    /* 3567C: movss dword ptr [esp + 0x3d4], xmm0 */
    P_U32((esp + 0x3D4u), 0) = xm0.u[0];
    /* 35685: cvttss2si eax, dword ptr [esp + 0x3d4] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3D4u), 0));
    /* 3568E: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35694: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35697: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35699: mov edx, dword ptr [esp + 0x1ec] */
    edx = P_U32((esp + 0x1ECu), 0);
    /* 356A0: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 356A3: and esi, 0xff */
    esi = lf_logic(&fl, esi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356A9: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356AB: mov esi, dword ptr [esp + 0x244] */
    esi = P_U32((esp + 0x244u), 0);
    /* 356B2: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356B7: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 356BA: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356BC: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 356C0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 356C2: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 356C6: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 356C8: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 356CA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 356CC: jmp 0x356dc */
    goto L_356DC;
L_356CE: ;
    /* 356CE: mov edx, dword ptr [esp + 0x1ec] */
    edx = P_U32((esp + 0x1ECu), 0);
    /* 356D5: mov esi, dword ptr [esp + 0x244] */
    esi = P_U32((esp + 0x244u), 0);
L_356DC: ;
    /* 356DC: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 356E2: movss xmm0, dword ptr [esp + 0x1f0] */
    xm0.u[0] = P_U32((esp + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 356EB: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 356F1: movss xmm2, dword ptr [esp + 0x2e8] */
    xm2.u[0] = P_U32((esp + 0x2E8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 356FA: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 356FE: movss xmm5, dword ptr [esp + 0x200] */
    xm5.u[0] = P_U32((esp + 0x200u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 35707: movss dword ptr [ebx + 8], xmm2 */
    U32((ebx + 0x8u), 0) = xm2.u[0];
    /* 3570C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 35710: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 35714: movss xmm0, dword ptr [esp + 0x1f4] */
    xm0.u[0] = P_U32((esp + 0x1F4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3571D: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 35721: movss dword ptr [ebx + 4], xmm0 */
    U32((ebx + 0x4u), 0) = xm0.u[0];
    /* 35726: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3572E: movss dword ptr [ebx + 0xc], xmm0 */
    U32((ebx + 0xCu), 0) = xm0.u[0];
    /* 35733: movss dword ptr [esp + 0x3f4], xmm1 */
    P_U32((esp + 0x3F4u), 0) = xm1.u[0];
    /* 3573C: mov ecx, dword ptr [esp + 0x3f4] */
    ecx = P_U32((esp + 0x3F4u), 0);
    /* 35743: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35745: movss dword ptr [esp + 0x3f8], xmm1 */
    P_U32((esp + 0x3F8u), 0) = xm1.u[0];
    /* 3574E: mov ecx, dword ptr [esp + 0x3f8] */
    ecx = P_U32((esp + 0x3F8u), 0);
    /* 35755: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 35758: inc dword ptr [esp + 0x34] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x34u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3575C: add dword ptr [esp + 0x38], 0x20 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x38u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 35761: add dword ptr [esp + 0x3c], 0x20 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x3Cu), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 35766: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35769: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 3576D: movss dword ptr [ebx], xmm5 */
    U32((ebx), 0) = xm5.u[0];
    /* 35771: movss xmm5, dword ptr [esp + 0x204] */
    xm5.u[0] = P_U32((esp + 0x204u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 3577A: movss dword ptr [ebx + 8], xmm2 */
    U32((ebx + 0x8u), 0) = xm2.u[0];
    /* 3577F: movss dword ptr [ebx + 0xc], xmm0 */
    U32((ebx + 0xCu), 0) = xm0.u[0];
    /* 35784: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35787: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 3578B: movss dword ptr [ebx + 4], xmm5 */
    U32((ebx + 0x4u), 0) = xm5.u[0];
    /* 35790: movss xmm5, dword ptr [esp + 0x210] */
    xm5.u[0] = P_U32((esp + 0x210u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 35799: movss dword ptr [esp + 0x3a8], xmm0 */
    P_U32((esp + 0x3A8u), 0) = xm0.u[0];
    /* 357A2: mov ecx, dword ptr [esp + 0x3a8] */
    ecx = P_U32((esp + 0x3A8u), 0);
    /* 357A9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 357AB: movss dword ptr [esp + 0x3ac], xmm1 */
    P_U32((esp + 0x3ACu), 0) = xm1.u[0];
    /* 357B4: mov ecx, dword ptr [esp + 0x3ac] */
    ecx = P_U32((esp + 0x3ACu), 0);
    /* 357BB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 357BE: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 357C2: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C5: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 357C9: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 357CD: add dword ptr [esp + 0x38], 0x20 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x38u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 357D2: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 357D6: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357D9: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357DC: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 357E0: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 357E4: movss dword ptr [ebx], xmm5 */
    U32((ebx), 0) = xm5.u[0];
    /* 357E8: movss xmm5, dword ptr [esp + 0x214] */
    xm5.u[0] = P_U32((esp + 0x214u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 357F1: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F4: movss dword ptr [esp + 0x3dc], xmm0 */
    P_U32((esp + 0x3DCu), 0) = xm0.u[0];
    /* 357FD: mov ecx, dword ptr [esp + 0x3dc] */
    ecx = P_U32((esp + 0x3DCu), 0);
    /* 35804: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 35808: movss dword ptr [ebx + 4], xmm5 */
    U32((ebx + 0x4u), 0) = xm5.u[0];
    /* 3580D: movss dword ptr [ebx + 8], xmm2 */
    U32((ebx + 0x8u), 0) = xm2.u[0];
    /* 35812: movss dword ptr [ebx + 0xc], xmm0 */
    U32((ebx + 0xCu), 0) = xm0.u[0];
    /* 35817: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35819: movss dword ptr [esp + 0x3e0], xmm0 */
    P_U32((esp + 0x3E0u), 0) = xm0.u[0];
    /* 35822: mov ecx, dword ptr [esp + 0x3e0] */
    ecx = P_U32((esp + 0x3E0u), 0);
    /* 35829: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3582C: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 35830: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35833: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35836: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35837: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 3583B: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 3583F: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35842: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35845: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35848: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 3584C: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 35850: movss xmm5, dword ptr [esp + 0x220] */
    xm5.u[0] = P_U32((esp + 0x220u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 35859: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3585C: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 35860: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35863: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 35867: movss xmm3, dword ptr [esp + 0x224] */
    xm3.u[0] = P_U32((esp + 0x224u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 35870: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35873: movss dword ptr [ebx], xmm5 */
    U32((ebx), 0) = xm5.u[0];
    /* 35877: movss dword ptr [ebx + 8], xmm2 */
    U32((ebx + 0x8u), 0) = xm2.u[0];
    /* 3587C: movss dword ptr [ebx + 0xc], xmm0 */
    U32((ebx + 0xCu), 0) = xm0.u[0];
    /* 35881: movss dword ptr [esp + 0x268], xmm1 */
    P_U32((esp + 0x268u), 0) = xm1.u[0];
    /* 3588A: mov ecx, dword ptr [esp + 0x268] */
    ecx = P_U32((esp + 0x268u), 0);
    /* 35891: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 35895: movss dword ptr [ebx + 4], xmm3 */
    U32((ebx + 0x4u), 0) = xm3.u[0];
    /* 3589A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3589C: movss dword ptr [esp + 0x26c], xmm0 */
    P_U32((esp + 0x26Cu), 0) = xm0.u[0];
    /* 358A5: mov ecx, dword ptr [esp + 0x26c] */
    ecx = P_U32((esp + 0x26Cu), 0);
    /* 358AC: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 358AF: inc dword ptr [esp + 0x34] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x34u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 358B3: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 358B8: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358BA: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358BC: mov dword ptr [esp + 0x1ec], edx */
    P_U32((esp + 0x1ECu), 0) = (uint32_t)(edx);
    /* 358C3: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 358C7: mov dword ptr [esp + 0x244], esi */
    P_U32((esp + 0x244u), 0) = (uint32_t)(esi);
    /* 358CE: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 358D2: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358D4: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358D6: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358D8: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358DA: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 358DE: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 358E2: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
L_358E6: ;
    /* 358E6: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 358EA: mov esi, dword ptr [esp + 0x24c] */
    esi = P_U32((esp + 0x24Cu), 0);
    /* 358F1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 358F4: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 358F7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 358F8: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 358FB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358FD: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 35901: mov dword ptr [esp + 0x24c], esi */
    P_U32((esp + 0x24Cu), 0) = (uint32_t)(esi);
    /* 35908: jb 0x34681 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_34681; }
    /* 3590E: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 35912: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35914: jle 0x35928 */
    if (CC_LE(fl)) goto L_35928;
    /* 35916: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 35918: push 0x4d97f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D97F0u;
    /* 3591D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3591E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 35920: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 35925: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_35928: ;
    /* 35928: mov eax, edi */
    eax = edi;
    /* 3592A: call 0x360b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000360B0)(eax);
    /* 3592F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35930: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35931: mov esp, ebp */
    esp = ebp;
    /* 35933: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35934: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector (21-nov): elevada si elev_caliente.txt la pide; nativa por defecto. Con el comparador encendido (B3_CMPNAT en el Mac,
 * comparar_nat.on en la Vita) se calcula primero el núcleo nativo (p34340_nucleo, sin D3D) en un búfer propio, se rellena el de los
 * vértices (0x4D97F0) con un patrón, corre la elevada (que dibuja) y se comparan los vértices byte a byte (más un cuadrilátero de
 * margen que debe seguir intacto). Una sola pasada de D3D. */
#include <string.h>
#include <stdlib.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00034340_nat(uint32_t edi, uint32_t a_s0);
uint32_t p34340_nucleo(uint32_t edi, uint32_t lista, uint8_t *dst);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00034340(uint32_t edi, uint32_t a_s0)
{
    static unsigned n_, d_, nv_; static uint8_t *h_; static uint32_t hcap_;
    uint32_t re_, nn_, bytes_, k_; uint8_t sv_[128], *g_; int mal_ = 0;
    if (xk_elev_cal(0x00034340U)) return fn_00034340_elev(edi, a_s0);
    if (U32(edi + 0xB0u, 0) == 0u || U32(edi + 0xB0u, 0) == 2u || U32(edi + 0xB0u, 0) == 3u) {      /* tipos sin verificar con el comparador: la elevada */
        static int av_; if (!av_) { av_ = 1; boot_log("NATIVA 34340: tipo de cartel %u sin verificar (va a la elevada)", U32(edi + 0xB0u, 0)); }
        return fn_00034340_elev(edi, a_s0); }
    if (!cmp_on_()) return fn_00034340_nat(edi, a_s0);
    bytes_ = (U32(a_s0, 4) * 4u + 4u) * 32u;
    if (bytes_ > hcap_) { free(h_); h_ = (uint8_t *)malloc(bytes_); hcap_ = h_ ? bytes_ : 0; }
    if (!h_) return fn_00034340_elev(edi, a_s0);
    memset(h_, 0xA5, bytes_);
    nn_ = p34340_nucleo(edi, a_s0, h_);
    g_ = (uint8_t *)xb_ea(0x4D97F0u);
    memcpy(sv_, g_ + nn_ * 32u, 128); memset(g_, 0xA5, nn_ * 32u + 128u);
    re_ = fn_00034340_elev(edi, a_s0); n_++; nv_ += nn_;
    for (k_ = 0; k_ < nn_ * 32u + 128u; k_++) if (g_[k_] != h_[k_]) break;
    if (k_ < nn_ * 32u + 128u) { mal_ = 1;
        if (d_ < 20) { uint32_t v_ = k_ / 32u, a_[8], b_[8]; memcpy(a_, g_ + v_ * 32u, 32); memcpy(b_, h_ + v_ * 32u, 32);
            boot_log("CMPNAT 34340 vértice %u/%u byte %u tipo %u: elev %08X %08X %08X %08X %08X %08X %08X | nat %08X %08X %08X %08X %08X %08X %08X", v_, nn_, k_ & 31u, U32(edi + 0xB0u, 0),
                a_[0], a_[1], a_[2], a_[3], a_[4], a_[5], a_[6], b_[0], b_[1], b_[2], b_[3], b_[4], b_[5], b_[6]); } }
    for (k_ = 0; k_ < 128u; k_++) if (g_[nn_ * 32u + k_] == 0xA5) g_[nn_ * 32u + k_] = sv_[k_];
    if (mal_) d_++;
    if ((n_ & 0xFFu) == 0) boot_log("CMPNAT 34340 llamadas=%u vértices=%u diferencias=%u", n_, nv_, d_);
    return re_;
}
