/* 0x00134A50 — elevado automáticamente de 934 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_00134710` copies config → live vehicle, which gave the live layout free || @0x0011E278, @0x0011E401); `FUN_00134710` @0x00134795 and `FUN_00123FD0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00134A50(uint32_t eax, uint32_t ecx)
{
    XB_COV(3149);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_134A50: ;
    /* 134A50: mov edx, dword ptr [ecx + 0xb8] */
    edx = U32((ecx + 0xB8u), 0);
    /* 134A56: mov dword ptr [eax + 0x1f0], edx */
    U32((eax + 0x1F0u), 0) = (uint32_t)(edx);
    /* 134A5C: mov edx, dword ptr [ecx + 0xc8] */
    edx = U32((ecx + 0xC8u), 0);
    /* 134A62: mov dword ptr [eax + 0xcac], edx */
    U32((eax + 0xCACu), 0) = (uint32_t)(edx);
    /* 134A68: mov edx, dword ptr [ecx + 0xc0] */
    edx = U32((ecx + 0xC0u), 0);
    /* 134A6E: mov dword ptr [eax + 0xca8], edx */
    U32((eax + 0xCA8u), 0) = (uint32_t)(edx);
    /* 134A74: mov edx, dword ptr [ecx + 0xc4] */
    edx = U32((ecx + 0xC4u), 0);
    /* 134A7A: mov dword ptr [eax + 0xca4], edx */
    U32((eax + 0xCA4u), 0) = (uint32_t)(edx);
    /* 134A80: mov edx, dword ptr [ecx + 0xbc] */
    edx = U32((ecx + 0xBCu), 0);
    /* 134A86: mov dword ptr [eax + 0xca0], edx */
    U32((eax + 0xCA0u), 0) = (uint32_t)(edx);
    /* 134A8C: mov edx, dword ptr [ecx + 0xd4] */
    edx = U32((ecx + 0xD4u), 0);
    /* 134A92: mov dword ptr [eax + 0xcbc], edx */
    U32((eax + 0xCBCu), 0) = (uint32_t)(edx);
    /* 134A98: mov edx, dword ptr [ecx + 0xcc] */
    edx = U32((ecx + 0xCCu), 0);
    /* 134A9E: mov dword ptr [eax + 0xcb8], edx */
    U32((eax + 0xCB8u), 0) = (uint32_t)(edx);
    /* 134AA4: mov edx, dword ptr [ecx + 0xd0] */
    edx = U32((ecx + 0xD0u), 0);
    /* 134AAA: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 134AAD: mov dword ptr [eax + 0xcb4], edx */
    U32((eax + 0xCB4u), 0) = (uint32_t)(edx);
    /* 134AB3: mov edx, dword ptr [ecx + 0xd8] */
    edx = U32((ecx + 0xD8u), 0);
    /* 134AB9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134ABA: mov bl, byte ptr [eax + 0x1169] */
    SET_LO8(ebx, U8((eax + 0x1169u), 0));
    /* 134AC0: mov dword ptr [eax + 0xcb0], edx */
    U32((eax + 0xCB0u), 0) = (uint32_t)(edx);
    /* 134AC6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 134AC8: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 134ACA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 134ACB: jle 0x134afe */
    if (CC_LE(fl)) goto L_134AFE;
    /* 134ACD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134ACE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134ACF: lea esi, [eax + 0x894] */
    esi = (eax + 0x894u);
L_134AD5: ;
    /* 134AD5: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 134AD8: jge 0x134ae2 */
    if (CC_GE(fl)) goto L_134AE2;
    /* 134ADA: mov edi, dword ptr [eax + 0xca0] */
    edi = U32((eax + 0xCA0u), 0);
    /* 134AE0: jmp 0x134ae8 */
    goto L_134AE8;
L_134AE2: ;
    /* 134AE2: mov edi, dword ptr [eax + 0xcb0] */
    edi = U32((eax + 0xCB0u), 0);
L_134AE8: ;
    /* 134AE8: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 134AEA: movsx edi, byte ptr [eax + 0x1169] */
    edi = SX8(U8((eax + 0x1169u), 0));
    /* 134AF1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 134AF2: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 134AF8: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 134AFA: jl 0x134ad5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_134AD5; }
    /* 134AFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 134AFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_134AFE: ;
    /* 134AFE: mov edx, dword ptr [ecx + 0xe0] */
    edx = U32((ecx + 0xE0u), 0);
    /* 134B04: mov dword ptr [eax + 0x1448], edx */
    U32((eax + 0x1448u), 0) = (uint32_t)(edx);
    /* 134B0A: mov edx, dword ptr [ecx + 0xe4] */
    edx = U32((ecx + 0xE4u), 0);
    /* 134B10: mov dword ptr [eax + 0x144c], edx */
    U32((eax + 0x144Cu), 0) = (uint32_t)(edx);
    /* 134B16: mov edx, dword ptr [ecx + 0xe8] */
    edx = U32((ecx + 0xE8u), 0);
    /* 134B1C: mov dword ptr [eax + 0x1450], edx */
    U32((eax + 0x1450u), 0) = (uint32_t)(edx);
    /* 134B22: mov edx, dword ptr [ecx + 0xec] */
    edx = U32((ecx + 0xECu), 0);
    /* 134B28: mov dword ptr [eax + 0x1454], edx */
    U32((eax + 0x1454u), 0) = (uint32_t)(edx);
    /* 134B2E: mov edx, dword ptr [ecx + 0xf0] */
    edx = U32((ecx + 0xF0u), 0);
    /* 134B34: mov dword ptr [eax + 0x1458], edx */
    U32((eax + 0x1458u), 0) = (uint32_t)(edx);
    /* 134B3A: mov edx, dword ptr [ecx + 0xf4] */
    edx = U32((ecx + 0xF4u), 0);
    /* 134B40: mov dword ptr [eax + 0x145c], edx */
    U32((eax + 0x145Cu), 0) = (uint32_t)(edx);
    /* 134B46: mov edx, dword ptr [ecx + 0xf8] */
    edx = U32((ecx + 0xF8u), 0);
    /* 134B4C: mov dword ptr [eax + 0x1460], edx */
    U32((eax + 0x1460u), 0) = (uint32_t)(edx);
    /* 134B52: mov edx, dword ptr [ecx + 0xfc] */
    edx = U32((ecx + 0xFCu), 0);
    /* 134B58: mov dword ptr [eax + 0x1464], edx */
    U32((eax + 0x1464u), 0) = (uint32_t)(edx);
    /* 134B5E: mov edx, dword ptr [ecx + 0x100] */
    edx = U32((ecx + 0x100u), 0);
    /* 134B64: mov dword ptr [eax + 0x1468], edx */
    U32((eax + 0x1468u), 0) = (uint32_t)(edx);
    /* 134B6A: mov edx, dword ptr [ecx + 0x104] */
    edx = U32((ecx + 0x104u), 0);
    /* 134B70: mov dword ptr [eax + 0x146c], edx */
    U32((eax + 0x146Cu), 0) = (uint32_t)(edx);
    /* 134B76: mov edx, dword ptr [ecx + 0x108] */
    edx = U32((ecx + 0x108u), 0);
    /* 134B7C: mov dword ptr [eax + 0x1470], edx */
    U32((eax + 0x1470u), 0) = (uint32_t)(edx);
    /* 134B82: mov edx, dword ptr [ecx + 0x10c] */
    edx = U32((ecx + 0x10Cu), 0);
    /* 134B88: mov dword ptr [eax + 0x1474], edx */
    U32((eax + 0x1474u), 0) = (uint32_t)(edx);
    /* 134B8E: mov edx, dword ptr [ecx + 0x118] */
    edx = U32((ecx + 0x118u), 0);
    /* 134B94: movss xmm0, dword ptr [0x3b1b78] */
    xm0.u[0] = U32(0x003B1B78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 134B9C: mov dword ptr [eax + 0x1480], edx */
    U32((eax + 0x1480u), 0) = (uint32_t)(edx);
    /* 134BA2: mov edx, dword ptr [ecx + 0x11c] */
    edx = U32((ecx + 0x11Cu), 0);
    /* 134BA8: mov dword ptr [eax + 0x1484], edx */
    U32((eax + 0x1484u), 0) = (uint32_t)(edx);
    /* 134BAE: movss xmm1, dword ptr [ecx + 0x120] */
    xm1.u[0] = U32((ecx + 0x120u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 134BB6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 134BBA: movss dword ptr [eax + 0x148c], xmm1 */
    U32((eax + 0x148Cu), 0) = xm1.u[0];
    /* 134BC2: movss xmm1, dword ptr [ecx + 0x124] */
    xm1.u[0] = U32((ecx + 0x124u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 134BCA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 134BCE: movss dword ptr [eax + 0x1490], xmm1 */
    U32((eax + 0x1490u), 0) = xm1.u[0];
    /* 134BD6: mov edx, dword ptr [ecx + 0x128] */
    edx = U32((ecx + 0x128u), 0);
    /* 134BDC: mov dword ptr [eax + 0x1494], edx */
    U32((eax + 0x1494u), 0) = (uint32_t)(edx);
    /* 134BE2: mov edx, dword ptr [ecx + 0x12c] */
    edx = U32((ecx + 0x12Cu), 0);
    /* 134BE8: mov dword ptr [eax + 0x1498], edx */
    U32((eax + 0x1498u), 0) = (uint32_t)(edx);
    /* 134BEE: mov edx, dword ptr [ecx + 0x130] */
    edx = U32((ecx + 0x130u), 0);
    /* 134BF4: mov dword ptr [eax + 0x1360], edx */
    U32((eax + 0x1360u), 0) = (uint32_t)(edx);
    /* 134BFA: mov edx, dword ptr [ecx + 0x134] */
    edx = U32((ecx + 0x134u), 0);
    /* 134C00: mov dword ptr [eax + 0x1364], edx */
    U32((eax + 0x1364u), 0) = (uint32_t)(edx);
    /* 134C06: mov edx, dword ptr [ecx + 0x138] */
    edx = U32((ecx + 0x138u), 0);
    /* 134C0C: mov dword ptr [eax + 0x1368], edx */
    U32((eax + 0x1368u), 0) = (uint32_t)(edx);
    /* 134C12: mov edx, dword ptr [ecx + 0x13c] */
    edx = U32((ecx + 0x13Cu), 0);
    /* 134C18: mov dword ptr [eax + 0x136c], edx */
    U32((eax + 0x136Cu), 0) = (uint32_t)(edx);
    /* 134C1E: mov edx, dword ptr [ecx + 0x140] */
    edx = U32((ecx + 0x140u), 0);
    /* 134C24: mov dword ptr [eax + 0x1370], edx */
    U32((eax + 0x1370u), 0) = (uint32_t)(edx);
    /* 134C2A: mov edx, dword ptr [ecx + 0x144] */
    edx = U32((ecx + 0x144u), 0);
    /* 134C30: mov dword ptr [eax + 0x1374], edx */
    U32((eax + 0x1374u), 0) = (uint32_t)(edx);
    /* 134C36: mov edx, dword ptr [ecx + 0x148] */
    edx = U32((ecx + 0x148u), 0);
    /* 134C3C: mov dword ptr [eax + 0x1378], edx */
    U32((eax + 0x1378u), 0) = (uint32_t)(edx);
    /* 134C42: mov edx, dword ptr [ecx + 0x14c] */
    edx = U32((ecx + 0x14Cu), 0);
    /* 134C48: mov dword ptr [eax + 0x137c], edx */
    U32((eax + 0x137Cu), 0) = (uint32_t)(edx);
    /* 134C4E: mov edx, dword ptr [ecx + 0x150] */
    edx = U32((ecx + 0x150u), 0);
    /* 134C54: mov dword ptr [eax + 0x1380], edx */
    U32((eax + 0x1380u), 0) = (uint32_t)(edx);
    /* 134C5A: mov edx, dword ptr [ecx + 0x154] */
    edx = U32((ecx + 0x154u), 0);
    /* 134C60: mov dword ptr [eax + 0x1384], edx */
    U32((eax + 0x1384u), 0) = (uint32_t)(edx);
    /* 134C66: mov edx, dword ptr [ecx + 0x158] */
    edx = U32((ecx + 0x158u), 0);
    /* 134C6C: mov dword ptr [eax + 0x1388], edx */
    U32((eax + 0x1388u), 0) = (uint32_t)(edx);
    /* 134C72: mov edx, dword ptr [ecx + 0x15c] */
    edx = U32((ecx + 0x15Cu), 0);
    /* 134C78: mov dword ptr [eax + 0x138c], edx */
    U32((eax + 0x138Cu), 0) = (uint32_t)(edx);
    /* 134C7E: mov edx, dword ptr [ecx + 0x160] */
    edx = U32((ecx + 0x160u), 0);
    /* 134C84: mov dword ptr [eax + 0x1390], edx */
    U32((eax + 0x1390u), 0) = (uint32_t)(edx);
    /* 134C8A: mov edx, dword ptr [ecx + 0x164] */
    edx = U32((ecx + 0x164u), 0);
    /* 134C90: mov dword ptr [eax + 0x1394], edx */
    U32((eax + 0x1394u), 0) = (uint32_t)(edx);
    /* 134C96: mov edx, dword ptr [ecx + 0x168] */
    edx = U32((ecx + 0x168u), 0);
    /* 134C9C: mov dword ptr [eax + 0x1398], edx */
    U32((eax + 0x1398u), 0) = (uint32_t)(edx);
    /* 134CA2: mov edx, dword ptr [ecx + 0x16c] */
    edx = U32((ecx + 0x16Cu), 0);
    /* 134CA8: mov dword ptr [eax + 0x139c], edx */
    U32((eax + 0x139Cu), 0) = (uint32_t)(edx);
    /* 134CAE: mov edx, dword ptr [ecx + 0x170] */
    edx = U32((ecx + 0x170u), 0);
    /* 134CB4: mov dword ptr [eax + 0x13a0], edx */
    U32((eax + 0x13A0u), 0) = (uint32_t)(edx);
    /* 134CBA: mov edx, dword ptr [ecx + 0x174] */
    edx = U32((ecx + 0x174u), 0);
    /* 134CC0: mov dword ptr [eax + 0x13a4], edx */
    U32((eax + 0x13A4u), 0) = (uint32_t)(edx);
    /* 134CC6: mov edx, dword ptr [ecx + 0x178] */
    edx = U32((ecx + 0x178u), 0);
    /* 134CCC: mov dword ptr [eax + 0x13a8], edx */
    U32((eax + 0x13A8u), 0) = (uint32_t)(edx);
    /* 134CD2: mov edx, dword ptr [ecx + 0x17c] */
    edx = U32((ecx + 0x17Cu), 0);
    /* 134CD8: mov dword ptr [eax + 0x13ac], edx */
    U32((eax + 0x13ACu), 0) = (uint32_t)(edx);
    /* 134CDE: mov edx, dword ptr [ecx + 0x180] */
    edx = U32((ecx + 0x180u), 0);
    /* 134CE4: mov dword ptr [eax + 0x13b0], edx */
    U32((eax + 0x13B0u), 0) = (uint32_t)(edx);
    /* 134CEA: mov edx, dword ptr [ecx + 0x184] */
    edx = U32((ecx + 0x184u), 0);
    /* 134CF0: movss xmm0, dword ptr [0x3a1608] */
    xm0.u[0] = U32(0x003A1608u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 134CF8: mov dword ptr [eax + 0x13b4], edx */
    U32((eax + 0x13B4u), 0) = (uint32_t)(edx);
    /* 134CFE: mov edx, dword ptr [ecx + 0x188] */
    edx = U32((ecx + 0x188u), 0);
    /* 134D04: mov dword ptr [eax + 0x13b8], edx */
    U32((eax + 0x13B8u), 0) = (uint32_t)(edx);
    /* 134D0A: mov edx, dword ptr [ecx + 0x18c] */
    edx = U32((ecx + 0x18Cu), 0);
    /* 134D10: mov dword ptr [eax + 0x13bc], edx */
    U32((eax + 0x13BCu), 0) = (uint32_t)(edx);
    /* 134D16: mov edx, dword ptr [ecx + 0x190] */
    edx = U32((ecx + 0x190u), 0);
    /* 134D1C: mov dword ptr [eax + 0x13c0], edx */
    U32((eax + 0x13C0u), 0) = (uint32_t)(edx);
    /* 134D22: mov edx, dword ptr [ecx + 0x194] */
    edx = U32((ecx + 0x194u), 0);
    /* 134D28: mov dword ptr [eax + 0x13c4], edx */
    U32((eax + 0x13C4u), 0) = (uint32_t)(edx);
    /* 134D2E: mov edx, dword ptr [ecx + 0x198] */
    edx = U32((ecx + 0x198u), 0);
    /* 134D34: mov dword ptr [eax + 0x13c8], edx */
    U32((eax + 0x13C8u), 0) = (uint32_t)(edx);
    /* 134D3A: mov edx, dword ptr [ecx + 0x19c] */
    edx = U32((ecx + 0x19Cu), 0);
    /* 134D40: mov dword ptr [eax + 0x13cc], edx */
    U32((eax + 0x13CCu), 0) = (uint32_t)(edx);
    /* 134D46: movss xmm1, dword ptr [ecx + 0x1a0] */
    xm1.u[0] = U32((ecx + 0x1A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 134D4E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 134D52: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 134D57: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 134D5A: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 134D5C: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 134D60: movss xmm1, dword ptr [esp + 4] */
    xm1.u[0] = P_U32((esp + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 134D66: movss dword ptr [eax + 0x13d0], xmm1 */
    U32((eax + 0x13D0u), 0) = xm1.u[0];
    /* 134D6E: mov edx, dword ptr [ecx + 0x1a4] */
    edx = U32((ecx + 0x1A4u), 0);
    /* 134D74: movss xmm1, dword ptr [0x3b1c10] */
    xm1.u[0] = U32(0x003B1C10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 134D7C: mov dword ptr [eax + 0x13d4], edx */
    U32((eax + 0x13D4u), 0) = (uint32_t)(edx);
    /* 134D82: subss xmm1, dword ptr [ecx + 0x1b4] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x1B4u), 0);
    /* 134D8A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 134D8E: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 134D94: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 134D98: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 134D9A: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 134D9D: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 134DA2: movss dword ptr [eax + 0x13dc], xmm0 */
    U32((eax + 0x13DCu), 0) = xm0.u[0];
    /* 134DAA: mov edx, dword ptr [ecx + 0x1b0] */
    edx = U32((ecx + 0x1B0u), 0);
    /* 134DB0: mov dword ptr [eax + 0x13d8], edx */
    U32((eax + 0x13D8u), 0) = (uint32_t)(edx);
    /* 134DB6: mov edx, dword ptr [ecx + 0x1bc] */
    edx = U32((ecx + 0x1BCu), 0);
    /* 134DBC: mov dword ptr [eax + 0x13e0], edx */
    U32((eax + 0x13E0u), 0) = (uint32_t)(edx);
    /* 134DC2: mov edx, dword ptr [ecx + 0x1c0] */
    edx = U32((ecx + 0x1C0u), 0);
    /* 134DC8: mov dword ptr [eax + 0x13e4], edx */
    U32((eax + 0x13E4u), 0) = (uint32_t)(edx);
    /* 134DCE: mov edx, dword ptr [ecx + 0x1c4] */
    edx = U32((ecx + 0x1C4u), 0);
    /* 134DD4: mov dword ptr [eax + 0x13e8], edx */
    U32((eax + 0x13E8u), 0) = (uint32_t)(edx);
    /* 134DDA: mov edx, dword ptr [ecx + 0x1c8] */
    edx = U32((ecx + 0x1C8u), 0);
    /* 134DE0: mov dword ptr [eax + 0x13ec], edx */
    U32((eax + 0x13ECu), 0) = (uint32_t)(edx);
    /* 134DE6: mov ecx, dword ptr [ecx + 0x1cc] */
    ecx = U32((ecx + 0x1CCu), 0);
    /* 134DEC: mov dword ptr [eax + 0x13f0], ecx */
    U32((eax + 0x13F0u), 0) = (uint32_t)(ecx);
    /* 134DF2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 134DF5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
