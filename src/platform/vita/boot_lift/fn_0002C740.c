/* 0x0002C740 — elevado automáticamente de 3118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_0002C1D0(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_000440D0(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0002C740(void)
{
    XB_COV(1455);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 496 - 4;
    P_U32(esp, 0) = 0;
L_2C740: ;
    /* 2C740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C741: mov ebp, esp */
    ebp = esp;
    /* 2C743: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C746: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C74C: mov eax, dword ptr [0x613b90] */
    eax = U32(0x00613B90u, 0);
    /* 2C751: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C753: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C754: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C755: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C756: je 0x2d367 */
    if (CC_E(fl)) goto L_2D367;
    /* 2C75C: mov al, byte ptr [0x649f47] */
    SET_LO8(eax, U8(0x00649F47u, 0));
    /* 2C761: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C763: jne 0x2d367 */
    if (CC_NE(fl)) goto L_2D367;
    /* 2C769: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2C76C: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C774: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 2C778: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 2C77C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 2C782: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 2C788: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 2C78E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 2C794: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 2C79A: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 2C7A0: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2C7A6: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 2C7AC: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 2C7B1: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 2C7B5: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 2C7B9: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 2C7BE: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 2C7C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C7C5: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 2C7CA: mov eax, dword ptr [0x75e040] */
    eax = U32(0x0075E040u, 0);
    /* 2C7CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C7D1: jne 0x2c7f3 */
    if (CC_NE(fl)) goto L_2C7F3;
    /* 2C7D3: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 2C7D8: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 2C7E3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2C7E4: mov dword ptr [0x75e040], 1 */
    U32(0x0075E040u, 0) = (uint32_t)(0x1u);
    /* 2C7EE: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_2C7F3: ;
    /* 2C7F3: movzx esi, word ptr [0x649f34] */
    esi = U16(0x00649F34u, 0);
    /* 2C7FA: cmp esi, dword ptr [0x73a538] */
    (void)lf_sub(&fl, esi, U32(0x0073A538u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2C800: mov dword ptr [0x75d960], 0 */
    U32(0x0075D960u, 0) = (uint32_t)(0x0u);
    /* 2C80A: jge 0x2d362 */
    if (CC_GE(fl)) goto L_2D362;
    /* 2C810: mov ecx, dword ptr [0x60ede0] */
    ecx = U32(0x0060EDE0u, 0);
    /* 2C816: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 2C819: mov dl, byte ptr [ecx + 4] */
    SET_LO8(edx, U8((ecx + 0x4u), 0));
    /* 2C81C: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 2C820: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C822: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 2C825: mov ebx, 0x60eddc */
    ebx = 0x60EDDCu;
    /* 2C82A: je 0x2c858 */
    if (CC_E(fl)) goto L_2C858;
    /* 2C82C: lea esp, [esp] */
    esp = (esp);
L_2C830: ;
    /* 2C830: movzx ebx, dl */
    ebx = LO8(edx);
    /* 2C833: mov edx, dword ptr [ebx*8 + 0x60ede0] */
    edx = U32((ebx * 8 + 0x60EDE0u), 0);
    /* 2C83A: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 2C83D: lea ebx, [ebx*8 + 0x60eddc] */
    ebx = (ebx * 8 + 0x60EDDCu);
    /* 2C844: mov eax, ecx */
    eax = ecx;
    /* 2C846: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 2C849: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* 2C84C: mov dl, byte ptr [ecx + 4] */
    SET_LO8(edx, U8((ecx + 0x4u), 0));
    /* 2C84F: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 2C852: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 2C856: jne 0x2c830 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2C830; }
L_2C858: ;
    /* 2C858: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 2C85B: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 2C85E: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2C860: movss xmm4, dword ptr [0x3a7d10] */
    xm4.u[0] = U32(0x003A7D10u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2C868: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 2C86B: movsx edx, word ptr [edi + edx*2] */
    edx = SX16(U16((edi + edx * 2), 0));
    /* 2C86F: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2C871: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 2C877: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2C87B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2C87D: movzx esi, word ptr [ecx + eax*4] */
    esi = U16((ecx + eax * 4), 0);
    /* 2C881: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 2C884: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 2C888: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C88B: movaps xmm0, xmmword ptr [esi + edx] */
    lf_load_ps(&xm0, (esi + edx));
    /* 2C88F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C892: movaps xmm1, xmmword ptr [ecx + edx] */
    lf_load_ps(&xm1, (ecx + edx));
    /* 2C896: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 2C899: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 2C89C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2C89F: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C8A1: mov dl, byte ptr [ecx + eax + 3] */
    SET_LO8(edx, U8((ecx + eax + 0x3u), 0));
    /* 2C8A5: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 2C8AA: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 2C8AF: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C8B7: movss xmm3, dword ptr [esp + 0x74] */
    xm3.u[0] = P_U32((esp + 0x74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2C8BD: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 2C8C2: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C8C8: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 2C8CD: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C8D3: lea esi, [ecx + eax] */
    esi = (ecx + eax);
    /* 2C8D6: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 2C8DA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 2C8DE: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = P_U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C8E4: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 2C8E7: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 2C8EA: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 2C8EE: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 2C8F2: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 2C8F8: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 2C8FE: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 2C904: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 2C90A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2C90E: jne 0x2cc82 */
    if (CC_NE(fl)) goto L_2CC82;
    /* 2C914: mov dl, byte ptr [esi + 4] */
    SET_LO8(edx, U8((esi + 0x4u), 0));
    /* 2C917: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 2C919: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 2C91C: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 2C920: je 0x2c924 */
    if (CC_E(fl)) goto L_2C924;
    /* 2C922: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_2C924: ;
    /* 2C924: cmp byte ptr [esi + 5], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 2C928: je 0x2c92f */
    if (CC_E(fl)) goto L_2C92F;
    /* 2C92A: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_2C92F: ;
    /* 2C92F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2C931: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2C935: je 0x2caee */
    if (CC_E(fl)) goto L_2CAEE;
    /* 2C93B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 2C940: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 2C945: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 2C94D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2C950: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 2C957: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 2C960: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 2C965: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C96D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2C970: jbe 0x2c975 */
    if (CC_BE(fl)) goto L_2C975;
    /* 2C972: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2C975: ;
    /* 2C975: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm2, (esp + 0x80u));
    /* 2C97D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2C983: movss xmm5, dword ptr [esp + 0x64] */
    xm5.u[0] = P_U32((esp + 0x64u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2C989: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2C98F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2C993: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C997: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2C99D: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 2C9A1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C9A5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2C9A9: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2C9AC: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 2C9AF: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 2C9B4: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 2C9B7: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 2C9BC: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C9C2: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 2C9CB: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C9D1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C9D5: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 2C9D8: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 2C9DD: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 2C9E6: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C9EC: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 2C9EF: movss xmm3, dword ptr [esp + 0x60] */
    xm3.u[0] = P_U32((esp + 0x60u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2C9F5: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 2C9FE: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 2CA03: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CA09: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CA0F: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2CA15: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 2CA1E: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 2CA27: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CA2D: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 2CA36: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CA3C: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 2CA43: movss dword ptr [esp + 0x134], xmm0 */
    P_U32((esp + 0x134u), 0) = xm0.u[0];
    /* 2CA4C: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CA52: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2CA54: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CA55: mov dword ptr [esp + 0xb0], edi */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edi);
    /* 2CA5C: movss dword ptr [esp + 0xbc], xmm1 */
    P_U32((esp + 0xBCu), 0) = xm1.u[0];
    /* 2CA65: movss dword ptr [esp + 0xc0], xmm2 */
    P_U32((esp + 0xC0u), 0) = xm2.u[0];
    /* 2CA6E: mov dword ptr [esp + 0xd0], edi */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(edi);
    /* 2CA75: movss dword ptr [esp + 0xd8], xmm3 */
    P_U32((esp + 0xD8u), 0) = xm3.u[0];
    /* 2CA7E: movss dword ptr [esp + 0xdc], xmm5 */
    P_U32((esp + 0xDCu), 0) = xm5.u[0];
    /* 2CA87: movss dword ptr [esp + 0xe0], xmm4 */
    P_U32((esp + 0xE0u), 0) = xm4.u[0];
    /* 2CA90: mov dword ptr [esp + 0xf0], esi */
    P_U32((esp + 0xF0u), 0) = (uint32_t)(esi);
    /* 2CA97: movss dword ptr [esp + 0xf8], xmm3 */
    P_U32((esp + 0xF8u), 0) = xm3.u[0];
    /* 2CAA0: movss dword ptr [esp + 0xfc], xmm5 */
    P_U32((esp + 0xFCu), 0) = xm5.u[0];
    /* 2CAA9: movss dword ptr [esp + 0x100], xmm4 */
    P_U32((esp + 0x100u), 0) = xm4.u[0];
    /* 2CAB2: mov dword ptr [esp + 0x110], esi */
    P_U32((esp + 0x110u), 0) = (uint32_t)(esi);
    /* 2CAB9: movss dword ptr [esp + 0x11c], xmm1 */
    P_U32((esp + 0x11Cu), 0) = xm1.u[0];
    /* 2CAC2: movss dword ptr [esp + 0x120], xmm2 */
    P_U32((esp + 0x120u), 0) = xm2.u[0];
    /* 2CACB: mov dword ptr [esp + 0x130], edi */
    P_U32((esp + 0x130u), 0) = (uint32_t)(edi);
    /* 2CAD2: movss dword ptr [esp + 0x140], xmm0 */
    P_U32((esp + 0x140u), 0) = xm0.u[0];
    /* 2CADB: mov dword ptr [esp + 0x150], edi */
    P_U32((esp + 0x150u), 0) = (uint32_t)(edi);
    /* 2CAE2: call 0x440d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000440D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2CAE7: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2CAEB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2CAEE: ;
    /* 2CAEE: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 2CAF2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2CAF4: je 0x2cd9b */
    if (CC_E(fl)) goto L_2CD9B;
    /* 2CAFA: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 2CAFF: subps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 2CB04: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 2CB0C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2CB0F: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 2CB16: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 2CB1F: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 2CB24: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CB2C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2CB2F: jbe 0x2cb34 */
    if (CC_BE(fl)) goto L_2CB34;
    /* 2CB31: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2CB34: ;
    /* 2CB34: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm2, (esp + 0x80u));
    /* 2CB3C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2CB42: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2CB46: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CB4A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2CB50: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2CB54: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 2CB58: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CB5C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2CB60: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2CB63: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 2CB66: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 2CB6B: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 2CB6E: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2CB74: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 2CB79: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2CB7F: movss xmm5, dword ptr [esp + 0x28] */
    xm5.u[0] = P_U32((esp + 0x28u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2CB85: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 2CB88: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 2CB8D: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 2CB90: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2CB96: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 2CB9B: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CBA1: movss xmm1, dword ptr [esp + 0x50] */
    xm1.u[0] = P_U32((esp + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CBA7: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 2CBB0: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CBB6: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 2CBBF: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CBC5: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 2CBCE: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CBD4: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 2CBDD: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 2CBE6: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CBEC: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 2CBF5: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CBFB: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2CBFD: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 2CC04: mov dword ptr [esp + 0xac], edi */
    P_U32((esp + 0xACu), 0) = (uint32_t)(edi);
    /* 2CC0B: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 2CC14: movss dword ptr [esp + 0xbc], xmm2 */
    P_U32((esp + 0xBCu), 0) = xm2.u[0];
    /* 2CC1D: movss dword ptr [esp + 0xd4], xmm3 */
    P_U32((esp + 0xD4u), 0) = xm3.u[0];
    /* 2CC26: movss dword ptr [esp + 0xd8], xmm4 */
    P_U32((esp + 0xD8u), 0) = xm4.u[0];
    /* 2CC2F: movss dword ptr [esp + 0xdc], xmm5 */
    P_U32((esp + 0xDCu), 0) = xm5.u[0];
    /* 2CC38: mov dword ptr [esp + 0xec], edi */
    P_U32((esp + 0xECu), 0) = (uint32_t)(edi);
    /* 2CC3F: movss dword ptr [esp + 0xf4], xmm3 */
    P_U32((esp + 0xF4u), 0) = xm3.u[0];
    /* 2CC48: movss dword ptr [esp + 0xf8], xmm4 */
    P_U32((esp + 0xF8u), 0) = xm4.u[0];
    /* 2CC51: movss dword ptr [esp + 0xfc], xmm5 */
    P_U32((esp + 0xFCu), 0) = xm5.u[0];
    /* 2CC5A: mov dword ptr [esp + 0x10c], edi */
    P_U32((esp + 0x10Cu), 0) = (uint32_t)(edi);
    /* 2CC61: movss dword ptr [esp + 0x114], xmm1 */
    P_U32((esp + 0x114u), 0) = xm1.u[0];
    /* 2CC6A: movss dword ptr [esp + 0x11c], xmm2 */
    P_U32((esp + 0x11Cu), 0) = xm2.u[0];
    /* 2CC73: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 2CC7C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC7D: jmp 0x2cd68 */
    goto L_2CD68;
L_2CC82: ;
    /* 2CC82: movss xmm4, dword ptr [esp + 0x40] */
    xm4.u[0] = P_U32((esp + 0x40u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2CC88: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2CC8C: movss xmm5, dword ptr [esp + 0x60] */
    xm5.u[0] = P_U32((esp + 0x60u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2CC92: movss xmm6, dword ptr [esp + 0x68] */
    xm6.u[0] = P_U32((esp + 0x68u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2CC98: movss dword ptr [esp + 0x94], xmm2 */
    P_U32((esp + 0x94u), 0) = xm2.u[0];
    /* 2CCA1: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2CCA7: movss dword ptr [esp + 0x90], xmm4 */
    P_U32((esp + 0x90u), 0) = xm4.u[0];
    /* 2CCB0: movss xmm4, dword ptr [esp + 0x58] */
    xm4.u[0] = P_U32((esp + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2CCB6: movss dword ptr [esp + 0x98], xmm2 */
    P_U32((esp + 0x98u), 0) = xm2.u[0];
    /* 2CCBF: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2CCC5: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 2CCCE: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 2CCD7: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CCDD: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2CCDF: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 2CCE6: mov dword ptr [esp + 0xac], esi */
    P_U32((esp + 0xACu), 0) = (uint32_t)(esi);
    /* 2CCED: movss dword ptr [esp + 0xb4], xmm2 */
    P_U32((esp + 0xB4u), 0) = xm2.u[0];
    /* 2CCF6: movss dword ptr [esp + 0xbc], xmm4 */
    P_U32((esp + 0xBCu), 0) = xm4.u[0];
    /* 2CCFF: movss dword ptr [esp + 0xd4], xmm5 */
    P_U32((esp + 0xD4u), 0) = xm5.u[0];
    /* 2CD08: movss dword ptr [esp + 0xd8], xmm1 */
    P_U32((esp + 0xD8u), 0) = xm1.u[0];
    /* 2CD11: movss dword ptr [esp + 0xdc], xmm6 */
    P_U32((esp + 0xDCu), 0) = xm6.u[0];
    /* 2CD1A: mov dword ptr [esp + 0xec], esi */
    P_U32((esp + 0xECu), 0) = (uint32_t)(esi);
    /* 2CD21: movss dword ptr [esp + 0xf4], xmm5 */
    P_U32((esp + 0xF4u), 0) = xm5.u[0];
    /* 2CD2A: movss dword ptr [esp + 0xf8], xmm1 */
    P_U32((esp + 0xF8u), 0) = xm1.u[0];
    /* 2CD33: movss dword ptr [esp + 0xfc], xmm6 */
    P_U32((esp + 0xFCu), 0) = xm6.u[0];
    /* 2CD3C: mov dword ptr [esp + 0x10c], esi */
    P_U32((esp + 0x10Cu), 0) = (uint32_t)(esi);
    /* 2CD43: movss dword ptr [esp + 0x114], xmm2 */
    P_U32((esp + 0x114u), 0) = xm2.u[0];
    /* 2CD4C: movss dword ptr [esp + 0x11c], xmm4 */
    P_U32((esp + 0x11Cu), 0) = xm4.u[0];
    /* 2CD55: movss dword ptr [esp + 0x134], xmm0 */
    P_U32((esp + 0x134u), 0) = xm0.u[0];
    /* 2CD5E: movss dword ptr [esp + 0x138], xmm3 */
    P_U32((esp + 0x138u), 0) = xm3.u[0];
    /* 2CD67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2CD68: ;
    /* 2CD68: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CD71: mov dword ptr [esp + 0x150], esi */
    P_U32((esp + 0x150u), 0) = (uint32_t)(esi);
    /* 2CD78: movss dword ptr [esp + 0x140], xmm0 */
    P_U32((esp + 0x140u), 0) = xm0.u[0];
    /* 2CD81: mov dword ptr [esp + 0x130], esi */
    P_U32((esp + 0x130u), 0) = (uint32_t)(esi);
    /* 2CD88: mov dword ptr [esp + 0xd0], esi */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(esi);
    /* 2CD8F: call 0x440d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000440D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2CD94: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2CD98: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2CD9B: ;
    /* 2CD9B: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 2CD9E: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 2CDA1: mov cl, byte ptr [eax + edx + 5] */
    SET_LO8(ecx, U8((eax + edx + 0x5u), 0));
    /* 2CDA5: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDA7: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 2CDAA: movzx eax, word ptr [eax + 8] */
    eax = U16((eax + 0x8u), 0);
    /* 2CDAE: je 0x2d362 */
    if (CC_E(fl)) goto L_2D362;
L_2CDB4: ;
    /* 2CDB4: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 2CDB7: lea ecx, [ecx*8 + 0x60eddc] */
    ecx = (ecx * 8 + 0x60EDDCu);
    /* 2CDBE: movss xmm4, dword ptr [0x3a7d10] */
    xm4.u[0] = U32(0x003A7D10u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2CDC6: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2CDCA: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 2CDCD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2CDCF: movzx ebx, word ptr [edx + eax*4] */
    ebx = U16((edx + eax * 4), 0);
    /* 2CDD3: lea ecx, [edx + eax*4] */
    ecx = (edx + eax * 4);
    /* 2CDD6: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 2CDDA: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 2CDE0: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE3: movaps xmm0, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm0, (ebx + edx));
    /* 2CDE7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDEA: movaps xmm1, xmmword ptr [ecx + edx] */
    lf_load_ps(&xm1, (ecx + edx));
    /* 2CDEE: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 2CDF2: lea ebx, [eax + eax*4] */
    ebx = (eax + eax * 4);
    /* 2CDF5: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 2CDF8: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2CDFB: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDFD: mov dl, byte ptr [ecx + ebx + 3] */
    SET_LO8(edx, U8((ecx + ebx + 0x3u), 0));
    /* 2CE01: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 2CE06: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 2CE0B: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CE13: movss xmm3, dword ptr [esp + 0x74] */
    xm3.u[0] = P_U32((esp + 0x74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2CE19: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 2CE1E: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2CE24: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 2CE29: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CE2F: lea eax, [ecx + ebx] */
    eax = (ecx + ebx);
    /* 2CE32: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 2CE36: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 2CE3A: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = P_U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CE40: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 2CE43: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 2CE46: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 2CE4A: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 2CE4E: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 2CE54: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 2CE5A: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 2CE60: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 2CE66: jne 0x2d224 */
    if (CC_NE(fl)) goto L_2D224;
    /* 2CE6C: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* 2CE6F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 2CE71: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 2CE74: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 2CE78: je 0x2ce7c */
    if (CC_E(fl)) goto L_2CE7C;
    /* 2CE7A: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_2CE7C: ;
    /* 2CE7C: cmp byte ptr [eax + 5], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 2CE80: je 0x2ce87 */
    if (CC_E(fl)) goto L_2CE87;
    /* 2CE82: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_2CE87: ;
    /* 2CE87: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2CE89: je 0x2d051 */
    if (CC_E(fl)) goto L_2D051;
    /* 2CE8F: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 2CE94: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 2CE99: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 2CEA1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2CEA4: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 2CEAB: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 2CEB4: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 2CEB9: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CEC1: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2CEC4: jbe 0x2cec9 */
    if (CC_BE(fl)) goto L_2CEC9;
    /* 2CEC6: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2CEC9: ;
    /* 2CEC9: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm2, (esp + 0x80u));
    /* 2CED1: movss xmm5, dword ptr [esp + 0x64] */
    xm5.u[0] = P_U32((esp + 0x64u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2CED7: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2CEDD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2CEE3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 2CEE9: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 2CEED: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CEF1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2CEF5: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2CEF8: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 2CEFB: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 2CF00: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 2CF03: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 2CF08: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF0E: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 2CF17: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF1D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2CF21: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CF25: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2CF29: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 2CF32: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF38: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 2CF3B: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 2CF40: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 2CF49: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 2CF4C: movss xmm3, dword ptr [esp + 0x60] */
    xm3.u[0] = P_U32((esp + 0x60u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2CF52: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 2CF57: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF5D: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2CF63: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2CF69: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 2CF72: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 2CF7B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF81: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 2CF8A: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF90: movss dword ptr [esp + 0x134], xmm0 */
    P_U32((esp + 0x134u), 0) = xm0.u[0];
    /* 2CF99: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2CF9F: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 2CFA4: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 2CFA9: mov dword ptr [esp + 0xa8], esi */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(esi);
    /* 2CFB0: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 2CFB9: movss dword ptr [esp + 0xb8], xmm2 */
    P_U32((esp + 0xB8u), 0) = xm2.u[0];
    /* 2CFC2: mov dword ptr [esp + 0xc8], edi */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(edi);
    /* 2CFC9: movss dword ptr [esp + 0xd0], xmm3 */
    P_U32((esp + 0xD0u), 0) = xm3.u[0];
    /* 2CFD2: movss dword ptr [esp + 0xd4], xmm5 */
    P_U32((esp + 0xD4u), 0) = xm5.u[0];
    /* 2CFDB: movss dword ptr [esp + 0xd8], xmm4 */
    P_U32((esp + 0xD8u), 0) = xm4.u[0];
    /* 2CFE4: mov dword ptr [esp + 0xe8], esi */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(esi);
    /* 2CFEB: movss dword ptr [esp + 0xf0], xmm3 */
    P_U32((esp + 0xF0u), 0) = xm3.u[0];
    /* 2CFF4: movss dword ptr [esp + 0xf4], xmm5 */
    P_U32((esp + 0xF4u), 0) = xm5.u[0];
    /* 2CFFD: movss dword ptr [esp + 0xf8], xmm4 */
    P_U32((esp + 0xF8u), 0) = xm4.u[0];
    /* 2D006: mov dword ptr [esp + 0x108], esi */
    P_U32((esp + 0x108u), 0) = (uint32_t)(esi);
    /* 2D00D: movss dword ptr [esp + 0x114], xmm1 */
    P_U32((esp + 0x114u), 0) = xm1.u[0];
    /* 2D016: movss dword ptr [esp + 0x118], xmm2 */
    P_U32((esp + 0x118u), 0) = xm2.u[0];
    /* 2D01F: mov dword ptr [esp + 0x128], edi */
    P_U32((esp + 0x128u), 0) = (uint32_t)(edi);
    /* 2D026: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 2D02F: mov dword ptr [esp + 0x148], edi */
    P_U32((esp + 0x148u), 0) = (uint32_t)(edi);
    /* 2D036: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 2D03B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2D03D: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 2D044: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D045: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2D047: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2D049: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2D04E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_2D051: ;
    /* 2D051: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 2D055: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2D057: je 0x2d345 */
    if (CC_E(fl)) goto L_2D345;
    /* 2D05D: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 2D062: subps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 2D067: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 2D06F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2D072: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 2D079: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 2D082: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 2D087: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2D08F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2D092: jbe 0x2d097 */
    if (CC_BE(fl)) goto L_2D097;
    /* 2D094: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2D097: ;
    /* 2D097: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm2, (esp + 0x80u));
    /* 2D09F: movss dword ptr [esp + 0x15c], xmm0 */
    P_U32((esp + 0x15Cu), 0) = xm0.u[0];
    /* 2D0A8: movss dword ptr [esp + 0x158], xmm0 */
    P_U32((esp + 0x158u), 0) = xm0.u[0];
    /* 2D0B1: lea eax, [esp + 0x15c] */
    eax = (esp + 0x15Cu);
    /* 2D0B8: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2D0BC: lea ecx, [esp + 0x158] */
    ecx = (esp + 0x158u);
    /* 2D0C3: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D0C7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2D0CB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2D0CF: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2D0D2: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 2D0D5: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 2D0DA: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 2D0DD: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2D0E3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 2D0E8: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2D0EE: movss xmm5, dword ptr [esp + 0x28] */
    xm5.u[0] = P_U32((esp + 0x28u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2D0F4: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 2D0F7: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 2D0FC: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 2D0FF: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2D105: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 2D10A: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D110: movss xmm1, dword ptr [esp + 0x50] */
    xm1.u[0] = P_U32((esp + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2D116: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 2D11F: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D125: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 2D12E: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D134: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 2D13D: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D143: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 2D14C: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 2D155: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D15B: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 2D164: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D16A: movss dword ptr [esp + 0x134], xmm0 */
    P_U32((esp + 0x134u), 0) = xm0.u[0];
    /* 2D173: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D179: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 2D17E: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 2D183: mov dword ptr [esp + 0xa8], edi */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(edi);
    /* 2D18A: movss dword ptr [esp + 0xb0], xmm1 */
    P_U32((esp + 0xB0u), 0) = xm1.u[0];
    /* 2D193: movss dword ptr [esp + 0xb8], xmm2 */
    P_U32((esp + 0xB8u), 0) = xm2.u[0];
    /* 2D19C: mov dword ptr [esp + 0xc8], esi */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(esi);
    /* 2D1A3: movss dword ptr [esp + 0xd0], xmm3 */
    P_U32((esp + 0xD0u), 0) = xm3.u[0];
    /* 2D1AC: movss dword ptr [esp + 0xd4], xmm4 */
    P_U32((esp + 0xD4u), 0) = xm4.u[0];
    /* 2D1B5: movss dword ptr [esp + 0xd8], xmm5 */
    P_U32((esp + 0xD8u), 0) = xm5.u[0];
    /* 2D1BE: mov dword ptr [esp + 0xe8], edi */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(edi);
    /* 2D1C5: movss dword ptr [esp + 0xf0], xmm3 */
    P_U32((esp + 0xF0u), 0) = xm3.u[0];
    /* 2D1CE: movss dword ptr [esp + 0xf4], xmm4 */
    P_U32((esp + 0xF4u), 0) = xm4.u[0];
    /* 2D1D7: movss dword ptr [esp + 0xf8], xmm5 */
    P_U32((esp + 0xF8u), 0) = xm5.u[0];
    /* 2D1E0: mov dword ptr [esp + 0x108], edi */
    P_U32((esp + 0x108u), 0) = (uint32_t)(edi);
    /* 2D1E7: movss dword ptr [esp + 0x110], xmm1 */
    P_U32((esp + 0x110u), 0) = xm1.u[0];
    /* 2D1F0: movss dword ptr [esp + 0x118], xmm2 */
    P_U32((esp + 0x118u), 0) = xm2.u[0];
    /* 2D1F9: mov dword ptr [esp + 0x128], esi */
    P_U32((esp + 0x128u), 0) = (uint32_t)(esi);
    /* 2D200: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 2D209: mov dword ptr [esp + 0x148], esi */
    P_U32((esp + 0x148u), 0) = (uint32_t)(esi);
    /* 2D210: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 2D215: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2D217: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 2D21E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D21F: jmp 0x2d339 */
    goto L_2D339;
L_2D224: ;
    /* 2D224: movss xmm4, dword ptr [esp + 0x40] */
    xm4.u[0] = P_U32((esp + 0x40u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2D22A: movss xmm5, dword ptr [esp + 0x60] */
    xm5.u[0] = P_U32((esp + 0x60u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2D230: movss xmm6, dword ptr [esp + 0x68] */
    xm6.u[0] = P_U32((esp + 0x68u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2D236: movss dword ptr [esp + 0x94], xmm2 */
    P_U32((esp + 0x94u), 0) = xm2.u[0];
    /* 2D23F: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2D245: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 2D24E: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 2D257: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D25D: movss dword ptr [esp + 0x90], xmm4 */
    P_U32((esp + 0x90u), 0) = xm4.u[0];
    /* 2D266: movss xmm4, dword ptr [esp + 0x58] */
    xm4.u[0] = P_U32((esp + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2D26C: movss dword ptr [esp + 0x98], xmm2 */
    P_U32((esp + 0x98u), 0) = xm2.u[0];
    /* 2D275: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2D27B: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 2D284: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D28A: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 2D28F: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 2D294: mov dword ptr [esp + 0xa8], esi */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(esi);
    /* 2D29B: movss dword ptr [esp + 0xb0], xmm2 */
    P_U32((esp + 0xB0u), 0) = xm2.u[0];
    /* 2D2A4: movss dword ptr [esp + 0xb8], xmm4 */
    P_U32((esp + 0xB8u), 0) = xm4.u[0];
    /* 2D2AD: mov dword ptr [esp + 0xc8], esi */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(esi);
    /* 2D2B4: movss dword ptr [esp + 0xd0], xmm5 */
    P_U32((esp + 0xD0u), 0) = xm5.u[0];
    /* 2D2BD: movss dword ptr [esp + 0xd4], xmm1 */
    P_U32((esp + 0xD4u), 0) = xm1.u[0];
    /* 2D2C6: movss dword ptr [esp + 0xd8], xmm6 */
    P_U32((esp + 0xD8u), 0) = xm6.u[0];
    /* 2D2CF: mov dword ptr [esp + 0xe8], esi */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(esi);
    /* 2D2D6: movss dword ptr [esp + 0xf0], xmm5 */
    P_U32((esp + 0xF0u), 0) = xm5.u[0];
    /* 2D2DF: movss dword ptr [esp + 0xf4], xmm1 */
    P_U32((esp + 0xF4u), 0) = xm1.u[0];
    /* 2D2E8: movss dword ptr [esp + 0xf8], xmm6 */
    P_U32((esp + 0xF8u), 0) = xm6.u[0];
    /* 2D2F1: mov dword ptr [esp + 0x108], esi */
    P_U32((esp + 0x108u), 0) = (uint32_t)(esi);
    /* 2D2F8: movss dword ptr [esp + 0x110], xmm2 */
    P_U32((esp + 0x110u), 0) = xm2.u[0];
    /* 2D301: movss dword ptr [esp + 0x118], xmm4 */
    P_U32((esp + 0x118u), 0) = xm4.u[0];
    /* 2D30A: mov dword ptr [esp + 0x128], esi */
    P_U32((esp + 0x128u), 0) = (uint32_t)(esi);
    /* 2D311: movss dword ptr [esp + 0x134], xmm3 */
    P_U32((esp + 0x134u), 0) = xm3.u[0];
    /* 2D31A: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 2D323: mov dword ptr [esp + 0x148], esi */
    P_U32((esp + 0x148u), 0) = (uint32_t)(esi);
    /* 2D32A: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 2D32F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2D331: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 2D338: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2D339: ;
    /* 2D339: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2D33B: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2D33D: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2D342: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_2D345: ;
    /* 2D345: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 2D349: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2D34C: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 2D34F: mov cl, byte ptr [ebx + eax + 5] */
    SET_LO8(ecx, U8((ebx + eax + 0x5u), 0));
    /* 2D353: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D355: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 2D358: movzx eax, word ptr [ebx + 8] */
    eax = U16((ebx + 0x8u), 0);
    /* 2D35C: jne 0x2cdb4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDB4; }
L_2D362: ;
    /* 2D362: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
L_2D367: ;
    /* 2D367: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D368: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D369: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D36A: mov esp, ebp */
    esp = ebp;
    /* 2D36C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D36D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
