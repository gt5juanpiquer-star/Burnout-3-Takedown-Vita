extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00174390 — elevado automáticamente de 660 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00174050` classifies the car against that node's four-point XZ ribbon || `FUN_00174050` reports four ribbon half-space bits. `FUN_00175570` consumes */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00174390_elev(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3512);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_174390: ;
    /* 174390: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174391: mov ebp, esp */
    ebp = esp;
    /* 174393: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 174396: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 174399: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 17439C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 17439E: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 1743A1: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1743A4: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 1743A7: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 1743AA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1743AB: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1743AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1743AF: mov esi, dword ptr [0x73a524] */
    esi = U32(0x0073A524u, 0);
    /* 1743B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1743B6: mov di, word ptr [ecx + 4] */
    SET_LO16(edi, U16((ecx + 0x4u), 0));
    /* 1743BA: mov word ptr [esp + 0xc], dx */
    P_U16((esp + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 1743BF: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 1743C3: mov cx, word ptr [ecx + 6] */
    SET_LO16(ecx, U16((ecx + 0x6u), 0));
    /* 1743C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1743C9: cmp di, cx */
    (void)lf_sub(&fl, LO16(edi), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1743CC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1743D0: mov word ptr [esp + 0x1c], dx */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(edx));
    /* 1743D5: je 0x174490 */
    if (CC_E(fl)) goto L_174490;
    /* 1743DB: movzx edx, di */
    edx = LO16(edi);
    /* 1743DE: movzx eax, cx */
    eax = LO16(ecx);
    /* 1743E1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1743E4: movaps xmm0, xmmword ptr [eax + esi] */
    lf_load_ps(&xm0, (eax + esi));
    /* 1743E8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1743EB: movaps xmm1, xmmword ptr [edx + esi] */
    lf_load_ps(&xm1, (edx + esi));
    /* 1743EF: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1743F2: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 1743F9: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1743FD: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 174401: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 174404: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 174408: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17440B: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 17440F: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 174412: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 174415: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 174419: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 17441C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 174421: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 174425: mov dword ptr [esp + 0x10], 0x80000000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x80000000u);
    /* 17442D: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 174431: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174437: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 17443B: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 17443E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 174443: mov esi, dword ptr [0x73a524] */
    esi = U32(0x0073A524u, 0);
    /* 174449: movaps xmm0, xmmword ptr [edx + esi] */
    lf_load_ps(&xm0, (edx + esi));
    /* 17444D: movaps xmm2, xmmword ptr [ebx] */
    lf_load_ps(&xm2, (ebx));
    /* 174450: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 174455: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 174458: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 17445B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17445E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 174461: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 174465: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174468: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17446C: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 174470: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 174474: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 174478: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17447C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174482: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 174485: mov eax, 4 */
    eax = 0x4u;
    /* 17448A: ja 0x174490 */
    if (CC_A(fl)) goto L_174490;
    /* 17448C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_174490: ;
    /* 174490: movzx edx, word ptr [esp + 0xc] */
    edx = P_U16((esp + 0xCu), 0);
    /* 174495: movzx edi, di */
    edi = LO16(edi);
    /* 174498: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17449B: movaps xmm1, xmmword ptr [edx + esi] */
    lf_load_ps(&xm1, (edx + esi));
    /* 17449F: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1744A2: movaps xmm0, xmmword ptr [edi + esi] */
    lf_load_ps(&xm0, (edi + esi));
    /* 1744A6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1744A9: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 1744B0: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1744B4: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1744B8: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1744BB: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1744BF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1744C2: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1744C6: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1744C9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1744CC: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 1744D0: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1744D3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1744D8: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1744DC: mov dword ptr [esp + 0x18], 0x80000000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x80000000u);
    /* 1744E4: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1744E8: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1744EE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1744F2: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 1744F5: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 1744FA: mov esi, dword ptr [0x73a524] */
    esi = U32(0x0073A524u, 0);
    /* 174500: movaps xmm0, xmmword ptr [edx + esi] */
    lf_load_ps(&xm0, (edx + esi));
    /* 174504: movaps xmm4, xmmword ptr [ebx] */
    lf_load_ps(&xm4, (ebx));
    /* 174507: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 17450C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 174511: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 174514: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 174517: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 17451A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17451D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 174520: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 174524: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 174527: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17452B: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 17452F: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 174533: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 174537: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17453B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174541: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 174544: jbe 0x174549 */
    if (CC_BE(fl)) goto L_174549;
    /* 174546: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_174549: ;
    /* 174549: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 17454D: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 174554: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 174557: movzx edi, dx */
    edi = LO16(edx);
    /* 17455A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17455D: movaps xmm1, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm1, (ecx + esi));
    /* 174561: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174564: movaps xmm3, xmmword ptr [edi + esi] */
    lf_load_ps(&xm3, (edi + esi));
    /* 174568: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 17456B: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 17456F: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 174572: shufps xmm7, xmm1, 0xc9 */
    lf_shufps(&xm7, &xm1, 0xC9);
    /* 174576: shufps xmm0, xmm0, 0xd2 */
    lf_shufps(&xm0, &xm0, 0xD2);
    /* 17457A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 17457D: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 174580: shufps xmm6, xmm0, 0xd2 */
    lf_shufps(&xm6, &xm0, 0xD2);
    /* 174584: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* 174587: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 17458A: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 17458D: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 174590: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 174593: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 174596: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 174599: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 17459D: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 1745A0: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 1745A4: shufps xmm6, xmm4, 0x39 */
    lf_shufps(&xm6, &xm4, 0x39);
    /* 1745A8: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 1745AC: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1745B0: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 1745B4: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1745BA: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 1745BD: jbe 0x1745c2 */
    if (CC_BE(fl)) goto L_1745C2;
    /* 1745BF: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_1745C2: ;
    /* 1745C2: cmp dx, word ptr [esp + 0xc] */
    (void)lf_sub(&fl, LO16(edx), P_U16((esp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1745C7: je 0x17461b */
    if (CC_E(fl)) goto L_17461B;
    /* 1745C9: subps xmm3, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm3.f[0] = xm3.f[0] - lf_s.f[0];
    xm3.f[1] = xm3.f[1] - lf_s.f[1];
    xm3.f[2] = xm3.f[2] - lf_s.f[2];
    xm3.f[3] = xm3.f[3] - lf_s.f[3];
    }
    /* 1745CE: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1745D1: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 1745D5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1745D8: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1745DB: shufps xmm4, xmm1, 0xc9 */
    lf_shufps(&xm4, &xm1, 0xC9);
    /* 1745DF: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1745E2: shufps xmm3, xmm0, 0xd2 */
    lf_shufps(&xm3, &xm0, 0xD2);
    /* 1745E6: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 1745E9: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 1745EC: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1745EF: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1745F2: shufps xmm0, xmm2, 0x39 */
    lf_shufps(&xm0, &xm2, 0x39);
    /* 1745F6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1745F9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1745FD: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 174601: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 174605: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 174609: movss dword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0];
    /* 17460D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174613: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 174616: jbe 0x17461b */
    if (CC_BE(fl)) goto L_17461B;
    /* 174618: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_17461B: ;
    /* 17461B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17461C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17461D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17461E: mov esp, ebp */
    esp = ebp;
    /* 174620: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174621: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00174390_nat(uint32_t ecx, uint32_t edx, uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00174390(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00174390U)) return fn_00174390_elev(ecx, edx, a_s0); 
    if (!cmp_on_()) return fn_00174390_nat(ecx, edx, a_s0);
    {
        uint32_t re_, rn_;
        re_ = fn_00174390_elev(ecx, edx, a_s0);
        rn_ = fn_00174390_nat(ecx, edx, a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 174390 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 174390 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
