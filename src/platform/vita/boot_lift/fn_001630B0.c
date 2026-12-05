/* 0x001630B0 — elevado automáticamente de 369 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_00011640(void);
extern void fn_000173D0(void);
extern void fn_00173AD0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001630B0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3371);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1630B0: ;
    /* 1630B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1630B1: mov ebp, esp */
    ebp = esp;
    /* 1630B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1630B6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1630B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1630BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1630BB: mov esi, eax */
    esi = eax;
    /* 1630BD: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 1630C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1630C4: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1630C9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1630CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1630D0: jne 0x163210 */
    if (CC_NE(fl)) goto L_163210;
    /* 1630D6: mov cl, byte ptr [esi + 0x215] */
    SET_LO8(ecx, U8((esi + 0x215u), 0));
    /* 1630DC: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1630DF: je 0x1630ef */
    if (CC_E(fl)) goto L_1630EF;
    /* 1630E1: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 1630E4: je 0x1630ef */
    if (CC_E(fl)) goto L_1630EF;
    /* 1630E6: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 1630E9: jne 0x163210 */
    if (CC_NE(fl)) goto L_163210;
L_1630EF: ;
    /* 1630EF: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1630F2: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 1630F8: mov si, word ptr [eax + 0x18c8] */
    SET_LO16(esi, U16((eax + 0x18C8u), 0));
    /* 1630FF: mov edi, dword ptr [eax + 0x18c4] */
    edi = U32((eax + 0x18C4u), 0);
    /* 163105: jne 0x163111 */
    if (CC_NE(fl)) goto L_163111;
    /* 163107: movss xmm0, dword ptr [eax + 0x18cc] */
    xm0.u[0] = U32((eax + 0x18CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16310F: jmp 0x16311e */
    goto L_16311E;
L_163111: ;
    /* 163111: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 163114: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163115: mov eax, esi */
    eax = esi;
    /* 163117: mov ecx, edi */
    ecx = edi;
    /* 163119: call 0x173ad0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00173AD0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
L_16311E: ;
    /* 16311E: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 163121: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 163123: movzx eax, si */
    eax = LO16(esi);
    /* 163126: mov esi, dword ptr [0x73a524] */
    esi = U32(0x0073A524u, 0);
    /* 16312C: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16312F: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 163132: movzx ecx, word ptr [edx] */
    ecx = U16((edx), 0);
    /* 163135: movzx edx, word ptr [edx + 4] */
    edx = U16((edx + 0x4u), 0);
    /* 163139: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16313C: movaps xmm1, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm1, (ecx + esi));
    /* 163140: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 163142: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163144: movzx eax, word ptr [ecx + 2] */
    eax = U16((ecx + 0x2u), 0);
    /* 163148: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 16314C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16314F: movaps xmm2, xmmword ptr [edx + esi] */
    lf_load_ps(&xm2, (edx + esi));
    /* 163153: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 163159: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 16315C: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163160: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 163164: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 163168: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 16316B: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 16316E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163171: movaps xmm2, xmmword ptr [eax + esi] */
    lf_load_ps(&xm2, (eax + esi));
    /* 163175: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163178: movaps xmm3, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm3, (ecx + esi));
    /* 16317C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 163182: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163186: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16318A: subps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    xm3.f[1] = xm3.f[1] - xm2.f[1];
    xm3.f[2] = xm3.f[2] - xm2.f[2];
    xm3.f[3] = xm3.f[3] - xm2.f[3];
    /* 16318D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 163191: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 163194: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 163197: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 16319A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 16319E: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 1631A3: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps((esp + 0x10u), &xm2);
    /* 1631A8: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1631AD: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 1631B1: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm2, (esp + 0x20u));
    /* 1631B6: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm3, (esp + 0x10u));
    /* 1631BB: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1631BE: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1631C1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1631C4: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1631C7: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1631CA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1631CD: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1631D1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1631D5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1631D8: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1631DC: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1631E0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1631E4: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1631E8: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1631EE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1631F4: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1631F8: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1631FC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 163200: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 163203: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 163206: movaps xmmword ptr [edx], xmm2 */
    lf_store_ps((edx), &xm2);
    /* 163209: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16320A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16320B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16320C: mov esp, ebp */
    esp = ebp;
    /* 16320E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16320F: ret  */
    goto Lret;
L_163210: ;
    /* 163210: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 163214: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 163217: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 163218: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163219: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 16321C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16321D: mov esp, ebp */
    esp = ebp;
    /* 16321F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163220: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
