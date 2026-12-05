/* 0x0015DB00 — elevado automáticamente de 587 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef float (*lfnf3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0015DB00(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3347);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_15DB00: ;
    /* 15DB00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DB01: mov ebp, esp */
    ebp = esp;
    /* 15DB03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DB06: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DB09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DB0A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 15DB0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DB0E: mov esi, eax */
    esi = eax;
    /* 15DB10: mov al, byte ptr [esi + 0x188] */
    SET_LO8(eax, U8((esi + 0x188u), 0));
    /* 15DB16: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15DB18: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DB19: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 15DB1C: je 0x15db6c */
    if (CC_E(fl)) goto L_15DB6C;
    /* 15DB1E: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 15DB21: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 15DB27: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 15DB2A: mov dword ptr [esi + 0xc4], ecx */
    U32((esi + 0xC4u), 0) = (uint32_t)(ecx);
    /* 15DB30: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15DB34: movaps xmmword ptr [esi + 0xd0], xmm0 */
    lf_store_ps((esi + 0xD0u), &xm0);
    /* 15DB3B: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 15DB3F: movaps xmmword ptr [esi + 0xe0], xmm0 */
    lf_store_ps((esi + 0xE0u), &xm0);
    /* 15DB46: mov edx, dword ptr [esi + 0x50] */
    edx = U32((esi + 0x50u), 0);
    /* 15DB49: mov dword ptr [esi + 0xf0], edx */
    U32((esi + 0xF0u), 0) = (uint32_t)(edx);
    /* 15DB4F: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 15DB52: mov dword ptr [esi + 0xf4], eax */
    U32((esi + 0xF4u), 0) = (uint32_t)(eax);
    /* 15DB58: mov ecx, dword ptr [esi + 0x58] */
    ecx = U32((esi + 0x58u), 0);
    /* 15DB5B: mov dword ptr [esi + 0xf8], ecx */
    U32((esi + 0xF8u), 0) = (uint32_t)(ecx);
    /* 15DB61: mov dl, byte ptr [esi + 0x5c] */
    SET_LO8(edx, U8((esi + 0x5Cu), 0));
    /* 15DB64: mov byte ptr [esi + 0xfc], dl */
    U8((esi + 0xFCu), 0) = (uint8_t)(LO8(edx));
    /* 15DB6A: jmp 0x15db8c */
    goto L_15DB8C;
L_15DB6C: ;
    /* 15DB6C: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
    /* 15DB72: mov ecx, dword ptr [esi + 0x160] */
    ecx = U32((esi + 0x160u), 0);
    /* 15DB78: mov ecx, dword ptr [ecx + eax*4 + 0x2a0] */
    ecx = U32((ecx + eax * 4 + 0x2A0u), 0);
    /* 15DB7F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 15DB81: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DB82: lea eax, [esi + 0xb0] */
    eax = (esi + 0xB0u);
    /* 15DB88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DB89: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn7, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_15DB8C: ;
    /* 15DB8C: mov al, byte ptr [esi + 0x189] */
    SET_LO8(eax, U8((esi + 0x189u), 0));
    /* 15DB92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15DB94: je 0x15dbf6 */
    if (CC_E(fl)) goto L_15DBF6;
    /* 15DB96: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 15DB99: mov dword ptr [esi + 0x110], ecx */
    U32((esi + 0x110u), 0) = (uint32_t)(ecx);
    /* 15DB9F: mov edx, dword ptr [esi + 0x74] */
    edx = U32((esi + 0x74u), 0);
    /* 15DBA2: mov dword ptr [esi + 0x114], edx */
    U32((esi + 0x114u), 0) = (uint32_t)(edx);
    /* 15DBA8: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 15DBAF: movaps xmmword ptr [esi + 0x120], xmm0 */
    lf_store_ps((esi + 0x120u), &xm0);
    /* 15DBB6: movaps xmm0, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm0, (esi + 0x90u));
    /* 15DBBD: movaps xmmword ptr [esi + 0x130], xmm0 */
    lf_store_ps((esi + 0x130u), &xm0);
    /* 15DBC4: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 15DBCA: mov dword ptr [esi + 0x140], eax */
    U32((esi + 0x140u), 0) = (uint32_t)(eax);
    /* 15DBD0: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* 15DBD6: mov dword ptr [esi + 0x144], ecx */
    U32((esi + 0x144u), 0) = (uint32_t)(ecx);
    /* 15DBDC: mov edx, dword ptr [esi + 0xa8] */
    edx = U32((esi + 0xA8u), 0);
    /* 15DBE2: mov dword ptr [esi + 0x148], edx */
    U32((esi + 0x148u), 0) = (uint32_t)(edx);
    /* 15DBE8: mov al, byte ptr [esi + 0xac] */
    SET_LO8(eax, U8((esi + 0xACu), 0));
    /* 15DBEE: mov byte ptr [esi + 0x14c], al */
    U8((esi + 0x14Cu), 0) = (uint8_t)(LO8(eax));
    /* 15DBF4: jmp 0x15dc16 */
    goto L_15DC16;
L_15DBF6: ;
    /* 15DBF6: mov edx, dword ptr [esi + 0x160] */
    edx = U32((esi + 0x160u), 0);
    /* 15DBFC: mov ecx, dword ptr [esi + 0x17c] */
    ecx = U32((esi + 0x17Cu), 0);
    /* 15DC02: mov ecx, dword ptr [edx + ecx*4 + 0x2a0] */
    ecx = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15DC09: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 15DC0B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DC0C: lea edx, [esi + 0x100] */
    edx = (esi + 0x100u);
    /* 15DC12: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DC13: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    xm0.f[0] = XFNV(lfnf3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_15DC16: ;
    /* 15DC16: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15DC19: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 15DC1E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15DC24: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15DC2A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 15DC30: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 15DC33: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 15DC36: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15DC39: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15DC3C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15DC3F: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 15DC43: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15DC47: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 15DC4A: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 15DC4E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 15DC52: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 15DC57: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15DC5B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 15DC61: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 15DC66: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15DC6A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15DC6E: movss xmm0, dword ptr [0x3f75d4] */
    xm0.u[0] = U32(0x003F75D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DC76: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15DC7C: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DC82: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 15DC88: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15DC8E: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 15DC92: mov dword ptr [esp + 0x10], 0x80000000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x80000000u);
    /* 15DC9A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 15DC9E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DCA4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15DCA8: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 15DCAB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 15DCB0: movss xmm0, dword ptr [0x3f75d8] */
    xm0.u[0] = U32(0x003F75D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DCB8: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm2, (esp + 0x30u));
    /* 15DCBD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15DCC3: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 15DCC7: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DCCB: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15DCCF: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 15DCD2: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 15DCD5: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15DCD9: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15DCDD: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15DCE1: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DCE5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15DCE9: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15DCED: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 15DCF0: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15DCF5: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15DCF8: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 15DCFD: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15DD00: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 15DD03: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15DD09: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 15DD0D: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15DD11: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15DD15: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15DD18: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 15DD1B: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 15DD1E: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 15DD21: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 15DD24: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15DD28: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15DD2E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DD32: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15DD36: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15DD39: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 15DD3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15DD3D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15DD40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15DD41: movaps xmmword ptr [ebx], xmm0 */
    lf_store_ps((ebx), &xm0);
    /* 15DD44: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15DD45: mov esp, ebp */
    esp = ebp;
    /* 15DD47: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15DD48: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
