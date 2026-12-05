/* 0x00179150 — elevado automáticamente de 1238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00011640(void);
extern void fn_00174F20(void);
extern void fn_00175C70(void);
extern void fn_00179060(void);
extern void fn_00179630(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00179150(uint32_t ebx)
{
    XB_COV(3568);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_179150: ;
    {   /* GUARDA (17-nov): origen del NaN de la IA. piloto([ebx+0x154])+0x1BDC (posición dentro del tramo, normalmente 0..1) llega infinita y
         * fn_00179630 devuelve punto/dirección de ruta NaN → +0x784, dirección objetivo (172170) y profundidad del HUD (1C8A10). Se pone a 0. */
        uint32_t pl_ = U32(ebx, 0x154u);
        if (pl_ >= 0x10000u && pl_ < 0x4000000u && ((U32(pl_, 0x1BDCu) >> 23) & 0xFFu) == 0xFFu) { extern void boot_log(const char *, ...); static unsigned ng_;
            if (ng_++ < 20) boot_log("GUARDA 179150: piloto %X +0x1BDC=%08X no finito (tramo %X índice %u, 1BD0=%08X): se pone a 0", pl_, U32(pl_, 0x1BDCu), U32(pl_, 0x1BD4u), U16(pl_, 0x1BD8u), U32(pl_, 0x1BD0u));
            U32(pl_, 0x1BDCu) = 0; }
    }
    /* 179150: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179151: mov ebp, esp */
    ebp = esp;
    /* 179153: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 179156: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 179159: mov ecx, dword ptr [ebx + 0x154] */
    ecx = U32((ebx + 0x154u), 0);
    /* 17915F: mov eax, dword ptr [ecx + 0x1bd4] */
    eax = U32((ecx + 0x1BD4u), 0);
    /* 179165: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 179168: mov dx, word ptr [ecx + 0x1bd8] */
    SET_LO16(edx, U16((ecx + 0x1BD8u), 0));
    /* 17916F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179170: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179171: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 179175: call 0x179060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00179060)(eax, edx, esi);
    /* 17917A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17917C: je 0x179626 */
    if (CC_E(fl)) goto L_179626;
    /* 179182: mov eax, dword ptr [ebx + 0x154] */
    eax = U32((ebx + 0x154u), 0);
    /* 179188: movss xmm0, dword ptr [eax + 0x1bdc] */
    xm0.u[0] = U32((eax + 0x1BDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179190: lea ecx, [ebx + 0x100] */
    ecx = (ebx + 0x100u);
    /* 179196: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179197: lea esi, [ebx + 0xc0] */
    esi = (ebx + 0xC0u);
    /* 17919D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17919E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1791A0: lea edi, [ebx + 0xe0] */
    edi = (ebx + 0xE0u);
    /* 1791A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1791A7: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1791AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1791AC: mov byte ptr [ebx + 0x150], 0 */
    U8((ebx + 0x150u), 0) = (uint8_t)(0x0u);
    /* 1791B3: mov edx, dword ptr [eax + 0x1bd4] */
    edx = U32((eax + 0x1BD4u), 0);
    /* 1791B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1791BA: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1791BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1791BF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1791C0: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1791C6: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1791CC: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1791D2: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 1791D8: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1791DE: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1791E4: call 0x179630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00179630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    if (xk_diagp) {   /* DIAG (17-nov): NaN de la IA: ¿lo produce fn_00179630 (punto +0x100 / dirección +0xC0 de la ruta)? */
        extern void boot_log(const char *, ...); static unsigned nq_; uint32_t a0_ = P_U32(esp, 28), a1_ = P_U32(esp, 24);
        if ((F32(a0_, 0) != F32(a0_, 0) || F32(a1_, 0) != F32(a1_, 0)) && nq_++ < 15) {
            uint32_t s2_ = P_U32(esp, 8), s3_ = P_U32(esp, 12);
            boot_log("NAN179630 ruta=%X punto=(%g,%g,%g) dir=(%g,%g,%g) | arg0=%X arg1=%X tramo=%X arg3=%X (%g,%g,%g) arg4=%X arg5=%X | tramo+0..: %X %X %X %X %X %X | [154]=%X [1BD8]=%X",
                ebx, F32(a0_, 0), F32(a0_, 4), F32(a0_, 8), F32(a1_, 0), F32(a1_, 4), F32(a1_, 8), P_U32(esp, 0), P_U32(esp, 4), s2_, s3_, F32(s3_, 0), F32(s3_, 4), F32(s3_, 8), P_U32(esp, 16), P_U32(esp, 20),
                U32(s2_, 0), U32(s2_, 4), U32(s2_, 8), U32(s2_, 12), U32(s2_, 16), U32(s2_, 20), U32(ebx, 0x154), U16(U32(ebx, 0x154), 0x1BD8)); }
    }
    esp += 32;
    /* 1791E9: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 1791EC: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1791EF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1791F2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1791F5: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1791F9: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1791FD: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 179200: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 179204: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 179208: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 17920D: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 179211: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 179217: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 17921C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 17921F: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 179224: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179228: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 17922C: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 179230: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179233: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 179237: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 17923A: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 17923D: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 179240: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 179243: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 179246: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179249: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 17924D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 179251: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 179254: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 179258: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 17925C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 179261: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 179265: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 17926B: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 179270: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179273: mov edx, ecx */
    edx = ecx;
    /* 179275: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179279: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 17927D: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 179281: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179284: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 179288: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 17928B: movaps xmmword ptr [esi], xmm1 */
    lf_store_ps((esi), &xm1);
    /* 17928E: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 179295: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 179298: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 17929C: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1792A0: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1792A3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1792A6: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1792AA: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1792AE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1792B1: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1792B4: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1792B7: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 1792BE: movaps xmm1, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm1, (ebx + 0xF0u));
    /* 1792C5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1792C8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1792CB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1792CE: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1792D2: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1792D6: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1792D9: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1792DD: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1792E1: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1792E6: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1792EA: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1792F0: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 1792F5: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1792F8: mov eax, ecx */
    eax = ecx;
    /* 1792FA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1792FE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 179302: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 179306: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179309: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 17930D: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 179310: movaps xmmword ptr [ebx + 0xf0], xmm1 */
    lf_store_ps((ebx + 0xF0u), &xm1);
    /* 179317: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 17931A: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 179321: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 179325: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 179328: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 17932C: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 179330: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 179333: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 179336: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 17933A: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 17933D: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 179340: movaps xmmword ptr [ebx + 0xd0], xmm0 */
    lf_store_ps((ebx + 0xD0u), &xm0);
    /* 179347: movaps xmm1, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm1, (ebx + 0xD0u));
    /* 17934E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 179351: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 179354: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179357: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 17935B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17935F: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 179362: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 179366: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 17936A: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 17936F: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 179373: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 179379: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 17937E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179381: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179385: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 179389: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 17938D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 179390: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 179394: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 179397: movaps xmmword ptr [ebx + 0xd0], xmm1 */
    lf_store_ps((ebx + 0xD0u), &xm1);
    /* 17939E: mov esi, dword ptr [ebx + 0x154] */
    esi = U32((ebx + 0x154u), 0);
    /* 1793A4: mov eax, dword ptr [esi + 0x1bfc] */
    eax = U32((esi + 0x1BFCu), 0);
    /* 1793AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1793AC: jne 0x1795f9 */
    if (CC_NE(fl)) goto L_1795F9;
    /* 1793B2: mov al, byte ptr [esi + 0x1bf3] */
    SET_LO8(eax, U8((esi + 0x1BF3u), 0));
    /* 1793B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1793BA: je 0x1795f9 */
    if (CC_E(fl)) goto L_1795F9;
    /* 1793C0: mov eax, dword ptr [esi + 0x1bf8] */
    eax = U32((esi + 0x1BF8u), 0);
    /* 1793C6: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1793C9: jne 0x1794dd */
    if (CC_NE(fl)) goto L_1794DD;
    /* 1793CF: movzx ecx, word ptr [esi + 0x1c16] */
    ecx = U16((esi + 0x1C16u), 0);
    /* 1793D6: mov edi, dword ptr [esi + 0x1bd4] */
    edi = U32((esi + 0x1BD4u), 0);
    /* 1793DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1793DE: mov ax, word ptr [esi + 0x1c14] */
    SET_LO16(eax, U16((esi + 0x1C14u), 0));
    /* 1793E5: movzx edx, ax */
    edx = LO16(eax);
    /* 1793E8: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1793EC: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1793F0: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1793F4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1793F8: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1793FC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 179400: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179401: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179402: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179407: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179408: call 0x174f20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174F20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 17940D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17940F: add esi, 0x1c20 */
    esi = lf_add(&fl, esi, 0x1C20u, 0xFFFFFFFFu, 0x80000000u);
    /* 179415: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179416: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 17941A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 179420: call 0x175c70 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    { (void)((lfs_uint32_t_u_u_u_u)fn_00175C70)(esi, edi, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 8;
    /* 179425: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17942B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179433: divss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x1Cu), 0);
    /* 179439: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 17943F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_179441: ;
    /* 179441: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 179445: cvtsi2ss xmm0, dword ptr [esp + esi + 0x48] */
    xm0.f[0] = (float)(int32_t)U32((esp + esi + 0x48u), 0);
    /* 17944B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17944C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17944D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179452: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179453: call 0x174f20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174F20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 179458: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 17945E: mov eax, dword ptr [ebx + 0x154] */
    eax = U32((ebx + 0x154u), 0);
    /* 179464: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17946C: movss xmm2, dword ptr [eax + 0x1bdc] */
    xm2.u[0] = U32((eax + 0x1BDCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 179474: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 179478: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 17947E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 179482: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 179486: movss dword ptr [esp + esi + 0x30], xmm1 */
    U32((esp + esi + 0x30u), 0) = xm1.u[0];
    /* 17948C: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17948F: cmp esi, 0x18 */
    (void)lf_sub(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 179492: jl 0x179441 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_179441; }
    /* 179494: lea eax, [ebx + 0x140] */
    eax = (ebx + 0x140u);
    /* 17949A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17949B: mov eax, dword ptr [ebx + 0x154] */
    eax = U32((ebx + 0x154u), 0);
    /* 1794A1: lea esi, [ebx + 0x130] */
    esi = (ebx + 0x130u);
    /* 1794A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1794A8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1794AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1794AC: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1794B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1794B1: mov byte ptr [ebx + 0x150], 1 */
    U8((ebx + 0x150u), 0) = (uint8_t)(0x1u);
    /* 1794B8: mov edx, dword ptr [eax + 0x1bd4] */
    edx = U32((eax + 0x1BD4u), 0);
    /* 1794BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1794BF: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1794C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1794C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1794C5: call 0x179630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00179630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    if (xk_diagp) {   /* DIAG (17-nov): NaN de la IA: ¿lo produce fn_00179630 (punto +0x100 / dirección +0xC0 de la ruta)? */
        extern void boot_log(const char *, ...); static unsigned nq_; uint32_t a0_ = P_U32(esp, 28), a1_ = P_U32(esp, 24);
        if ((F32(a0_, 0) != F32(a0_, 0) || F32(a1_, 0) != F32(a1_, 0)) && nq_++ < 15) {
            uint32_t s2_ = P_U32(esp, 8), s3_ = P_U32(esp, 12);
            boot_log("NAN179630 ruta=%X punto=(%g,%g,%g) dir=(%g,%g,%g) | arg0=%X arg1=%X tramo=%X arg3=%X (%g,%g,%g) arg4=%X arg5=%X | tramo+0..: %X %X %X %X %X %X | [154]=%X [1BD8]=%X",
                ebx, F32(a0_, 0), F32(a0_, 4), F32(a0_, 8), F32(a1_, 0), F32(a1_, 4), F32(a1_, 8), P_U32(esp, 0), P_U32(esp, 4), s2_, s3_, F32(s3_, 0), F32(s3_, 4), F32(s3_, 8), P_U32(esp, 16), P_U32(esp, 20),
                U32(s2_, 0), U32(s2_, 4), U32(s2_, 8), U32(s2_, 12), U32(s2_, 16), U32(s2_, 20), U32(ebx, 0x154), U16(U32(ebx, 0x154), 0x1BD8)); }
    }
    esp += 32;
    /* 1794CA: mov eax, esi */
    eax = esi;
    /* 1794CC: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1794D1: mov byte ptr [ebx + 0x151], 1 */
    U8((ebx + 0x151u), 0) = (uint8_t)(0x1u);
    /* 1794D8: jmp 0x179600 */
    goto L_179600;
L_1794DD: ;
    /* 1794DD: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1794E0: jne 0x1795f9 */
    if (CC_NE(fl)) goto L_1795F9;
    /* 1794E6: mov edi, dword ptr [esi + 0x1bd4] */
    edi = U32((esi + 0x1BD4u), 0);
    /* 1794EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1794EE: mov ax, word ptr [esi + 0x1c16] */
    SET_LO16(eax, U16((esi + 0x1C16u), 0));
    /* 1794F5: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1794F8: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1794FC: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 179500: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 179504: movzx eax, word ptr [esi + 0x1c18] */
    eax = U16((esi + 0x1C18u), 0);
    /* 17950B: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17950F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 179513: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179514: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179515: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 179519: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 17951E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17951F: call 0x174f20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174F20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 179524: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 179526: add esi, 0x1c30 */
    esi = lf_add(&fl, esi, 0x1C30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17952C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17952D: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 179531: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 179537: call 0x175c70 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_00175C70)(esi, edi, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 17953C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 179542: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17954A: divss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x1Cu), 0);
    /* 179550: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 179556: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 179558: jmp 0x179560 */
    goto L_179560;
L_179560: ;
    /* 179560: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 179564: cvtsi2ss xmm0, dword ptr [esp + esi + 0x48] */
    xm0.f[0] = (float)(int32_t)U32((esp + esi + 0x48u), 0);
    /* 17956A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17956B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17956C: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179571: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179572: call 0x174f20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174F20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 179577: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 17957D: mov eax, dword ptr [ebx + 0x154] */
    eax = U32((ebx + 0x154u), 0);
    /* 179583: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17958B: movss xmm2, dword ptr [eax + 0x1bdc] */
    xm2.u[0] = U32((eax + 0x1BDCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 179593: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 179597: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 17959D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1795A1: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1795A5: movss dword ptr [esp + esi + 0x30], xmm1 */
    U32((esp + esi + 0x30u), 0) = xm1.u[0];
    /* 1795AB: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1795AE: cmp esi, 0x18 */
    (void)lf_sub(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1795B1: jl 0x179560 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_179560; }
    /* 1795B3: lea edx, [ebx + 0x140] */
    edx = (ebx + 0x140u);
    /* 1795B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1795BA: lea esi, [ebx + 0x130] */
    esi = (ebx + 0x130u);
    /* 1795C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1795C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1795C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1795C5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1795C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1795CA: mov eax, dword ptr [ebx + 0x154] */
    eax = U32((ebx + 0x154u), 0);
    /* 1795D0: mov byte ptr [ebx + 0x150], 1 */
    U8((ebx + 0x150u), 0) = (uint8_t)(0x1u);
    /* 1795D7: mov ecx, dword ptr [eax + 0x1bd4] */
    ecx = U32((eax + 0x1BD4u), 0);
    /* 1795DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1795DE: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1795E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1795E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1795E4: call 0x179630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00179630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    if (xk_diagp) {   /* DIAG (17-nov): NaN de la IA: ¿lo produce fn_00179630 (punto +0x100 / dirección +0xC0 de la ruta)? */
        extern void boot_log(const char *, ...); static unsigned nq_; uint32_t a0_ = P_U32(esp, 28), a1_ = P_U32(esp, 24);
        if ((F32(a0_, 0) != F32(a0_, 0) || F32(a1_, 0) != F32(a1_, 0)) && nq_++ < 15) {
            uint32_t s2_ = P_U32(esp, 8), s3_ = P_U32(esp, 12);
            boot_log("NAN179630 ruta=%X punto=(%g,%g,%g) dir=(%g,%g,%g) | arg0=%X arg1=%X tramo=%X arg3=%X (%g,%g,%g) arg4=%X arg5=%X | tramo+0..: %X %X %X %X %X %X | [154]=%X [1BD8]=%X",
                ebx, F32(a0_, 0), F32(a0_, 4), F32(a0_, 8), F32(a1_, 0), F32(a1_, 4), F32(a1_, 8), P_U32(esp, 0), P_U32(esp, 4), s2_, s3_, F32(s3_, 0), F32(s3_, 4), F32(s3_, 8), P_U32(esp, 16), P_U32(esp, 20),
                U32(s2_, 0), U32(s2_, 4), U32(s2_, 8), U32(s2_, 12), U32(s2_, 16), U32(s2_, 20), U32(ebx, 0x154), U16(U32(ebx, 0x154), 0x1BD8)); }
    }
    esp += 32;
    /* 1795E9: mov eax, esi */
    eax = esi;
    /* 1795EB: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1795F0: mov byte ptr [ebx + 0x151], 1 */
    U8((ebx + 0x151u), 0) = (uint8_t)(0x1u);
    /* 1795F7: jmp 0x179600 */
    goto L_179600;
L_1795F9: ;
    /* 1795F9: mov byte ptr [ebx + 0x151], 0 */
    U8((ebx + 0x151u), 0) = (uint8_t)(0x0u);
L_179600: ;
    /* 179600: mov al, byte ptr [ebx + 0x151] */
    SET_LO8(eax, U8((ebx + 0x151u), 0));
    /* 179606: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 179608: jne 0x179626 */
    if (CC_NE(fl)) goto L_179626;
    /* 17960A: movaps xmm0, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm0, (ebx + 0x100u));
    /* 179611: movaps xmmword ptr [ebx + 0x120], xmm0 */
    lf_store_ps((ebx + 0x120u), &xm0);
    /* 179618: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* 17961F: movaps xmmword ptr [ebx + 0x110], xmm0 */
    lf_store_ps((ebx + 0x110u), &xm0);
L_179626: ;
    /* 179626: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 179627: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 179628: mov esp, ebp */
    esp = ebp;
    /* 17962A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17962B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
