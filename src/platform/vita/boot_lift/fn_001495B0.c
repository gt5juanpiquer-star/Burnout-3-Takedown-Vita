/* 0x001495B0 — elevado automáticamente de 626 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/

static const uint8_t lf_code[1650] = {15,190,128,188,25,0,0,219,5,116,34,74,0,139,21,116,34,74,0,131,236,20,141,12,64,85,193,225,4,133,210,86,139,177,60,183,100,0,125,6,216,5,104,26,59,0,15,190,134,105,17,0,0,217,92,36,24,15,87,219,51,237,133,192,126,97,141,150,208,8,0,0,235,6,141,155,0,0,0,0,51,201,138,10,129,225,255,0,0,0,73,131,249,19,119,14,15,182,137,48,152,20,0,255,36,141,40,152,20,0,69,129,194,192,0,0,0,72,117,216,131,253,2,124,38,243,15,16,71,88,243,15,92,5,204,237,96,0,243,15,17,71,88,243,15,16,71,76,243,15,88,5,204,237,96,0,243,15,17,71,76,235,18,243,15,16,5,236,198,62,0,243,15,17,71,88,243,15,17,95,76,243,15,16,150,212,19,0,0,243,15,16,142,212,19,0,0,243,15,16,134,188,0,0,0,243,15,89,21,228,198,62,0,243,15,89,13,232,198,62,0,243,15,89,5,12,157,56,0,243,15,17,76,36,8,243,15,17,84,36,12,243,15,17,68,36,16,243,15,16,68,36,16,243,15,95,68,36,12,243,15,93,68,36,8,243,15,17,68,36,20,243,15,92,202,15,40,211,243,15,17,76,36,8,217,68,36,8,217,225,217,92,36,8,243,15,16,5,168,69,56,0,15,47,68,36,8,94,93,115,10,243,15,16,84,36,12,243,15,94,209,243,15,16,71,76,243,15,17,68,36,12,243,15,16,5,216,198,62,0,243,15,17,68,36,8,243,15,16,68,36,8,243,15,93,68,36,12,243,15,17,68,36,4,243,15,16,68,36,4,243,15,16,76,36,16,243,15,17,71,76,243,15,94,5,216,198,62,0,243,15,89,194,15,40,209,243,15,94,87,84,243,15,17,84,36,16,217,68,36,16,217,254,217,92,36,12,243,15,94,79,80,243,15,17,76,36,16,217,68,36,16,217,254,217,28,36,243,15,16,79,88,15,47,203,118,48,243,15,16,28,36,15,40,209,243,15,94,21,236,198,62,0,243,15,16,13,76,26,59,0,243,15,92,202,243,15,16,84,36,12,243,15,92,218,243,15,89,203,243,15,88,202,235,109,139,87,80,243,15,16,12,36,137,87,84,243,15,16,21,236,198,62,0,243,15,17,87,88,15,191,13,162,31,74,0,161,160,31,74,0,193,224,16,3,193,139,13,164,31,74,0,3,193,3,200,133,192,137,68,36,16,163,160,31,74,0,219,68,36,16,137,13,164,31,74,0,125,6,216,5,104,26,59,0,216,13,44,248,84,0,217,5,244,198,62,0,216,37,240,198,62,0,222,201,216,5,240,198,62,0,217,95,80,243,15,16,21,224,198,62,0,243,15,89,208,243,15,89,209,243,15,88,19,243,15,17,19,131,196,20,195,31,150,20,0,30,150,20,0,0,0,0,1,1,0,0,0,0,0,0,0,0,1,1,1,0,1,0,0,204,204,204,204,204,204,204,204,204,204,204,204,81,139,68,36,20,139,84,36,12,86,139,241,139,76,36,20,80,139,68,36,16,81,82,80,139,206,137,116,36,20,232,173,249,255,255,132,192,117,5,94,89,194,16,0,131,126,56,5,15,132,226,0,0,0,139,78,52,138,81,64,51,192,58,208,137,68,36,12,15,134,199,0,0,0,83,85,87,137,68,36,36,141,110,104,139,86,52,139,66,60,139,76,36,36,15,182,68,8,13,131,224,15,131,232,0,116,38,72,116,26,72,117,119,184,20,188,64,0,232,117,67,8,0,137,134,152,0,0,0,199,69,0,0,0,0,0,199,69,0,0,0,0,0,235,87,187,20,188,64,0,232,213,66,8,0,137,69,0,139,88,24,138,64,44,15,182,248,51,246,133,255,126,20,141,73,0,106,0,86,83,232,199,196,10,0,131,196,12,70,59,247,124,239,139,69,0,139,88,36,138,64,45,15,182,248,51,246,133,255,126,17,106,0,86,83,232,164,196,10,0,131,196,12,70,59,247,124,239,139,116,36,16,139,86,52,139,68,36,24,139,124,36,36,15,182,74,64,64,131,199,16,131,197,4,59,193,137,68,36,24,137,124,36,36,15,130,70,255,255,255,95,93,91,199,70,56,5,0,0,0,139,22,139,206,255,82,16,243,15,16,5,68,26,59,0,243,15,17,134,156,0,0,0,160,48,49,117,0,132,192,243,15,16,5,200,43,58,0,117,8,243,15,16,5,120,26,59,0,243,15,16,13,76,26,59,0,243,15,17,134,168,0,0,0,243,15,16,5,152,26,59,0,243,15,17,134,172,0,0,0,243,15,17,134,176,0,0,0,243,15,16,5,28,28,59,0,243,15,17,134,180,0,0,0,243,15,16,5,172,26,59,0,243,15,17,134,184,0,0,0,243,15,16,5,112,182,57,0,243,15,17,134,188,0,0,0,243,15,16,5,128,109,58,0,243,15,17,142,160,0,0,0,243,15,16,13,132,109,58,0,199,134,192,0,0,0,2,0,0,0,199,134,196,0,0,0,3,0,0,0,243,15,17,134,180,0,0,0,15,87,192,243,15,17,134,184,0,0,0,243,15,17,142,188,0,0,0,243,15,17,70,8,243,15,17,70,12,243,15,17,70,16,243,15,17,70,20,243,15,17,70,24,243,15,17,70,28,243,15,17,70,32,176,1,94,89,194,16,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204,204,129,236,0,4,0,0,85,86,139,180,36,12,4,0,0,138,134,168,25,0,0,139,233,132,192,138,69,95,117,25,132,192,15,132,170,2,0,0,139,69,0,255,80,16,94,93,129,196,0,4,0,0,194,16,0,132,192,117,8,139,85,0,139,205,255,82,12,138,69,96,132,192,15,133,130,2,0,0,139,132,36,20,4,0,0,80,139,198,141,84,36,48,232,79,253,0,0,131,61,60,87,77,0,255,15,132,25,1,0,0,243,15,16,69,72,243,15,88,5,144,31,59,0,243,15,17,69,72,161,192,201,115,0,139,136,136,20,0,0,137,76,36,8,217,68,36,8,243,15,17,68,36,12,220,13,136,31,59,0,243,15,16,128,108,20,0,0,243,15,17,68,36,20,217,92,36,24,217,68,36,8,220,13,128,31,59,0,220,5,120,31,59,0,217,92,36,16,217,68,36,12,221,92,36,32,232,3,166,15,0,153,185,232,3,0,0,247,249,137,84,36,12,219,68,36,12,216,13,84,29,59,0,220,5,112,31,59,0,221,68,36,32,223,241,221,216,118,30,232,216,165,15,0,153,185,232,3,0,0,247,249,243,15,42,194,243,15,89,5,104,31,59,0,243,15,17,69,72,243,15,16,5,240,26,59,0,15,47,69,72,118,16,243,15,16,13,140,26,59,0,243,15,17,76,36,44,235,77,243,15,16,13,112,182,57,0,15,47,77,72,118,37,243,15,16,77,72,243,15,92,200,243,15,89,76,36,24,243,15,88,76,36,20,243,15,16,5,76,26,59,0,243,15,17,76,36,44,235,26,217,68,36,8,15,87,192,217,69,72,220,37,96,31,59,0,216,76,36,16,222,233,217,92,36,44,243,15,17,68,36,52,139,69,52,83,141,85,8,87,141,76,36,52,137,84,36,40,232,212,252,0,0,139,254,141,92,36,52,139,205,232,119,248,255,255,139,198,139,253,232,142,249,255,255};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x001495B0u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x001495B0u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x001495B0u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))

uint32_t fn_001495B0(uint32_t eax, uint32_t ebx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3238);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1495B0: ;
    /* 1495B0: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 1495B7: fild dword ptr [0x4a2274] */
    fp[0] = x87_ild((int32_t)U32(0x004A2274u, 0));
    /* 1495BD: mov edx, dword ptr [0x4a2274] */
    edx = U32(0x004A2274u, 0);
    /* 1495C3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1495C6: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1495C9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1495CA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1495CD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1495CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1495D0: mov esi, dword ptr [ecx + 0x64b73c] */
    esi = U32((ecx + 0x64B73Cu), 0);
    /* 1495D6: jge 0x1495de */
    if (CC_GE(fl)) goto L_1495DE;
    /* 1495D8: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1495DE: ;
    /* 1495DE: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 1495E5: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1495E9: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1495EC: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1495EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1495F0: jle 0x149653 */
    if (CC_LE(fl)) goto L_149653;
    /* 1495F2: lea edx, [esi + 0x8d0] */
    edx = (esi + 0x8D0u);
    /* 1495F8: jmp 0x149600 */
    goto L_149600;
L_149600: ;
    /* 149600: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149602: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 149604: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 14960A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14960B: cmp ecx, 0x13 */
    (void)lf_sub(&fl, ecx, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 14960E: ja 0x14961e */
    if (CC_A(fl)) goto L_14961E;
    /* 149610: movzx ecx, byte ptr [ecx + 0x149830] */
    ecx = LFC8((ecx + 0x149830u));
    /* 149617: jmp dword ptr [ecx*4 + 0x149828] */
    switch (ecx) {
    case 0: goto L_14961F;
    case 1: goto L_14961E;
    default: goto Lret;
    }
L_14961E: ;
    /* 14961E: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_14961F: ;
    /* 14961F: add edx, 0xc0 */
    edx = lf_add(&fl, edx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 149625: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149626: jne 0x149600 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_149600; }
    /* 149628: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 14962B: jl 0x149653 */
    if (CC_L(fl)) goto L_149653;
    /* 14962D: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149632: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 14963A: movss dword ptr [edi + 0x58], xmm0 */
    U32((edi + 0x58u), 0) = xm0.u[0];
    /* 14963F: movss xmm0, dword ptr [edi + 0x4c] */
    xm0.u[0] = U32((edi + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149644: addss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] + F32(0x0060EDCCu, 0);
    /* 14964C: movss dword ptr [edi + 0x4c], xmm0 */
    U32((edi + 0x4Cu), 0) = xm0.u[0];
    /* 149651: jmp 0x149665 */
    goto L_149665;
L_149653: ;
    /* 149653: movss xmm0, dword ptr [0x3ec6ec] */
    xm0.u[0] = U32(0x003EC6ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14965B: movss dword ptr [edi + 0x58], xmm0 */
    U32((edi + 0x58u), 0) = xm0.u[0];
    /* 149660: movss dword ptr [edi + 0x4c], xmm3 */
    U32((edi + 0x4Cu), 0) = xm3.u[0];
L_149665: ;
    /* 149665: movss xmm2, dword ptr [esi + 0x13d4] */
    xm2.u[0] = U32((esi + 0x13D4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14966D: movss xmm1, dword ptr [esi + 0x13d4] */
    xm1.u[0] = U32((esi + 0x13D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149675: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14967D: mulss xmm2, dword ptr [0x3ec6e4] */
    xm2.f[0] = xm2.f[0] * F32(0x003EC6E4u, 0);
    /* 149685: mulss xmm1, dword ptr [0x3ec6e8] */
    xm1.f[0] = xm1.f[0] * F32(0x003EC6E8u, 0);
    /* 14968D: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 149695: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 14969B: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 1496A1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1496A7: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1496AD: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 1496B3: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 1496B9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1496BF: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1496C3: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 1496C6: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1496CC: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1496D0: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1496D2: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1496D6: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1496DE: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 1496E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1496E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1496E5: jae 0x1496f1 */
    if (CC_AE(fl)) goto L_1496F1;
    /* 1496E7: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1496ED: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
L_1496F1: ;
    /* 1496F1: movss xmm0, dword ptr [edi + 0x4c] */
    xm0.u[0] = U32((edi + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1496F6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1496FC: movss xmm0, dword ptr [0x3ec6d8] */
    xm0.u[0] = U32(0x003EC6D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149704: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14970A: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149710: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 149716: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 14971C: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149722: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149728: movss dword ptr [edi + 0x4c], xmm0 */
    U32((edi + 0x4Cu), 0) = xm0.u[0];
    /* 14972D: divss xmm0, dword ptr [0x3ec6d8] */
    xm0.f[0] = xm0.f[0] / F32(0x003EC6D8u, 0);
    /* 149735: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 149739: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 14973C: divss xmm2, dword ptr [edi + 0x54] */
    xm2.f[0] = xm2.f[0] / F32((edi + 0x54u), 0);
    /* 149741: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 149747: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 14974B: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 14974D: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 149751: divss xmm1, dword ptr [edi + 0x50] */
    xm1.f[0] = xm1.f[0] / F32((edi + 0x50u), 0);
    /* 149756: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 14975C: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 149760: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 149762: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 149765: movss xmm1, dword ptr [edi + 0x58] */
    xm1.u[0] = U32((edi + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14976A: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 14976D: jbe 0x14979f */
    if (CC_BE(fl)) goto L_14979F;
    /* 14976F: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 149774: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 149777: divss xmm2, dword ptr [0x3ec6ec] */
    xm2.f[0] = xm2.f[0] / F32(0x003EC6ECu, 0);
    /* 14977F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149787: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 14978B: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 149791: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 149795: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 149799: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 14979D: jmp 0x14980c */
    goto L_14980C;
L_14979F: ;
    /* 14979F: mov edx, dword ptr [edi + 0x50] */
    edx = U32((edi + 0x50u), 0);
    /* 1497A2: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1497A7: mov dword ptr [edi + 0x54], edx */
    U32((edi + 0x54u), 0) = (uint32_t)(edx);
    /* 1497AA: movss xmm2, dword ptr [0x3ec6ec] */
    xm2.u[0] = U32(0x003EC6ECu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1497B2: movss dword ptr [edi + 0x58], xmm2 */
    U32((edi + 0x58u), 0) = xm2.u[0];
    /* 1497B7: movsx ecx, word ptr [0x4a1fa2] */
    ecx = SX16(U16(0x004A1FA2u, 0));
    /* 1497BE: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 1497C3: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1497C6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1497C8: mov ecx, dword ptr [0x4a1fa4] */
    ecx = U32(0x004A1FA4u, 0);
    /* 1497CE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1497D0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1497D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1497D4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1497D8: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 1497DD: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 1497E1: mov dword ptr [0x4a1fa4], ecx */
    U32(0x004A1FA4u, 0) = (uint32_t)(ecx);
    /* 1497E7: jge 0x1497ef */
    if (CC_GE(fl)) goto L_1497EF;
    /* 1497E9: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1497EF: ;
    /* 1497EF: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1497F5: fld dword ptr [0x3ec6f4] */
    fp[1] = x87_ld(xb_u2f(U32(0x003EC6F4u, 0)));
    /* 1497FB: fsub dword ptr [0x3ec6f0] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003EC6F0u, 0))));
    /* 149801: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 149803: fadd dword ptr [0x3ec6f0] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003EC6F0u, 0))));
    /* 149809: fstp dword ptr [edi + 0x50] */
    U32((edi + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
L_14980C: ;
    /* 14980C: movss xmm2, dword ptr [0x3ec6e0] */
    xm2.u[0] = U32(0x003EC6E0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 149814: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 149818: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 14981C: addss xmm2, dword ptr [ebx] */
    xm2.f[0] = xm2.f[0] + F32((ebx), 0);
    /* 149820: movss dword ptr [ebx], xmm2 */
    U32((ebx), 0) = xm2.u[0];
    /* 149824: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 149827: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
