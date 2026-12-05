/* 0x0003A170 — elevado automáticamente de 1118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034FBE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0003A170(void)
{
    XB_COV(1521);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_3A170: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn; dn++; if (dn < 4 || (dn & 0x3FFu) == 0) boot_log("DIAGCNT fn_0003A170 n=%u", dn); }
    /* 3A170: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A173: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3A176: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 3A17C: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3A180: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 3A186: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A18E: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 3A192: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A193: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3A199: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3A19D: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A1A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A1A6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 3A1AA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3A1B0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3A1B4: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 3A1B8: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 3A1BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A1BD: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3A1C1: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 3A1C6: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 3A1CA: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3A1CF: mov eax, dword ptr [0x75e040] */
    eax = U32(0x0075E040u, 0);
    /* 3A1D4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A1D6: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A1D8: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3A1DD: mov esi, 1 */
    esi = 0x1u;
    /* 3A1E2: jne 0x3a1fb */
    if (CC_NE(fl)) goto L_3A1FB;
    /* 3A1E4: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3A1EF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A1F0: mov dword ptr [0x75e040], esi */
    U32(0x0075E040u, 0) = (uint32_t)(esi);
    /* 3A1F6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A1FB: ;
    /* 3A1FB: cmp dword ptr [0x75e02c], ebp */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A201: mov dword ptr [0x75d960], esi */
    U32(0x0075D960u, 0) = (uint32_t)(esi);
    /* 3A207: jne 0x3a220 */
    if (CC_NE(fl)) goto L_3A220;
    /* 3A209: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3A214: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A215: mov dword ptr [0x75e02c], esi */
    U32(0x0075E02Cu, 0) = (uint32_t)(esi);
    /* 3A21B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A220: ;
    /* 3A220: cmp dword ptr [0x75e04c], ebp */
    (void)lf_sub(&fl, U32(0x0075E04Cu, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A226: mov dword ptr [0x75d94c], esi */
    U32(0x0075D94Cu, 0) = (uint32_t)(esi);
    /* 3A22C: jne 0x3a245 */
    if (CC_NE(fl)) goto L_3A245;
    /* 3A22E: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 3A239: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A23A: mov dword ptr [0x75e04c], esi */
    U32(0x0075E04Cu, 0) = (uint32_t)(esi);
    /* 3A240: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A245: ;
    /* 3A245: cmp dword ptr [0x75e18c], ebp */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A24B: mov dword ptr [0x75d96c], 0x1010101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x1010101u);
    /* 3A255: jne 0x3a26e */
    if (CC_NE(fl)) goto L_3A26E;
    /* 3A257: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3A262: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A263: mov dword ptr [0x75e18c], esi */
    U32(0x0075E18Cu, 0) = (uint32_t)(esi);
    /* 3A269: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A26E: ;
    /* 3A26E: cmp dword ptr [0x75e030], ebp */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A274: mov dword ptr [0x75daac], ebp */
    U32(0x0075DAACu, 0) = (uint32_t)(ebp);
    /* 3A27A: jne 0x3a293 */
    if (CC_NE(fl)) goto L_3A293;
    /* 3A27C: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 3A287: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A288: mov dword ptr [0x75e030], esi */
    U32(0x0075E030u, 0) = (uint32_t)(esi);
    /* 3A28E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A293: ;
    /* 3A293: mov ecx, dword ptr [0x4d6998] */
    ecx = U32(0x004D6998u, 0);
    /* 3A299: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A29A: mov dword ptr [0x75d950], ebp */
    U32(0x0075D950u, 0) = (uint32_t)(ebp);
    /* 3A2A0: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3A2A5: mov edx, dword ptr [0x4d699c] */
    edx = U32(0x004D699Cu, 0);
    /* 3A2AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A2AC: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3A2B1: mov eax, dword ptr [0x4d6a20] */
    eax = U32(0x004D6A20u, 0);
    /* 3A2B6: mov ecx, dword ptr [eax*4 + 0x4d69dc] */
    ecx = U32((eax * 4 + 0x4D69DCu), 0);
    /* 3A2BD: mov eax, dword ptr [0x75dd70] */
    eax = U32(0x0075DD70u, 0);
    /* 3A2C2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A2C5: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A2C7: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3A2CC: mov dword ptr [0x75df30], ecx */
    U32(0x0075DF30u, 0) = (uint32_t)(ecx);
    /* 3A2D2: jne 0x3a2ef */
    if (CC_NE(fl)) goto L_3A2EF;
    /* 3A2D4: mov edx, eax */
    edx = eax;
    /* 3A2D6: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A2D9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A2DA: mov dword ptr [0x75dd70], esi */
    U32(0x0075DD70u, 0) = (uint32_t)(esi);
    /* 3A2E0: mov dword ptr [edx + 0x75d660], 5 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 3A2EA: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A2EF: ;
    /* 3A2EF: cmp dword ptr [0x75ddc0], ebp */
    (void)lf_sub(&fl, U32(0x0075DDC0u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A2F5: mov dword ptr [0x75db50], 2 */
    U32(0x0075DB50u, 0) = (uint32_t)(0x2u);
    /* 3A2FF: jne 0x3a31c */
    if (CC_NE(fl)) goto L_3A31C;
    /* 3A301: mov ecx, eax */
    ecx = eax;
    /* 3A303: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A306: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A307: mov dword ptr [0x75ddc0], esi */
    U32(0x0075DDC0u, 0) = (uint32_t)(esi);
    /* 3A30D: mov dword ptr [ecx + 0x75d660], 0xa */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xAu);
    /* 3A317: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A31C: ;
    /* 3A31C: cmp dword ptr [0x75ddd0], ebp */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A322: mov dword ptr [0x75dba0], 0xe0000000 */
    U32(0x0075DBA0u, 0) = (uint32_t)(0xE0000000u);
    /* 3A32C: jne 0x3a349 */
    if (CC_NE(fl)) goto L_3A349;
    /* 3A32E: mov edx, eax */
    edx = eax;
    /* 3A330: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A333: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A334: mov dword ptr [0x75ddd0], esi */
    U32(0x0075DDD0u, 0) = (uint32_t)(esi);
    /* 3A33A: mov dword ptr [edx + 0x75d660], 0xb */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 3A344: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A349: ;
    /* 3A349: cmp dword ptr [0x75dd50], ebp */
    (void)lf_sub(&fl, U32(0x0075DD50u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A34F: mov dword ptr [0x75dbb0], ebp */
    U32(0x0075DBB0u, 0) = (uint32_t)(ebp);
    /* 3A355: mov ecx, 3 */
    ecx = 0x3u;
    /* 3A35A: jne 0x3a373 */
    if (CC_NE(fl)) goto L_3A373;
    /* 3A35C: mov edx, eax */
    edx = eax;
    /* 3A35E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A361: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A362: mov dword ptr [0x75dd50], esi */
    U32(0x0075DD50u, 0) = (uint32_t)(esi);
    /* 3A368: mov dword ptr [edx + 0x75d660], ecx */
    U32((edx + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 3A36E: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A373: ;
    /* 3A373: cmp dword ptr [0x75dd60], ebp */
    (void)lf_sub(&fl, U32(0x0075DD60u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A379: mov dword ptr [0x75db30], ecx */
    U32(0x0075DB30u, 0) = (uint32_t)(ecx);
    /* 3A37F: jne 0x3a39c */
    if (CC_NE(fl)) goto L_3A39C;
    /* 3A381: mov edx, eax */
    edx = eax;
    /* 3A383: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A386: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A387: mov dword ptr [0x75dd60], esi */
    U32(0x0075DD60u, 0) = (uint32_t)(esi);
    /* 3A38D: mov dword ptr [edx + 0x75d660], 4 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 3A397: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A39C: ;
    /* 3A39C: cmp dword ptr [0x75dd20], ebp */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A3A2: mov dword ptr [0x75db40], ecx */
    U32(0x0075DB40u, 0) = (uint32_t)(ecx);
    /* 3A3A8: jne 0x3a3c1 */
    if (CC_NE(fl)) goto L_3A3C1;
    /* 3A3AA: mov edx, eax */
    edx = eax;
    /* 3A3AC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A3AF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A3B0: mov dword ptr [0x75dd20], esi */
    U32(0x0075DD20u, 0) = (uint32_t)(esi);
    /* 3A3B6: mov dword ptr [edx + 0x75d660], ebp */
    U32((edx + 0x75D660u), 0) = (uint32_t)(ebp);
    /* 3A3BC: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A3C1: ;
    /* 3A3C1: cmp dword ptr [0x75dd30], ebp */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A3C7: mov dword ptr [0x75db00], esi */
    U32(0x0075DB00u, 0) = (uint32_t)(esi);
    /* 3A3CD: jne 0x3a3e6 */
    if (CC_NE(fl)) goto L_3A3E6;
    /* 3A3CF: mov edx, eax */
    edx = eax;
    /* 3A3D1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A3D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A3D5: mov dword ptr [0x75dd30], esi */
    U32(0x0075DD30u, 0) = (uint32_t)(esi);
    /* 3A3DB: mov dword ptr [edx + 0x75d660], esi */
    U32((edx + 0x75D660u), 0) = (uint32_t)(esi);
    /* 3A3E1: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A3E6: ;
    /* 3A3E6: cmp dword ptr [0x75dd80], ebp */
    (void)lf_sub(&fl, U32(0x0075DD80u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A3EC: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A3F4: mov dword ptr [0x75db10], esi */
    U32(0x0075DB10u, 0) = (uint32_t)(esi);
    /* 3A3FA: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 3A400: jne 0x3a41d */
    if (CC_NE(fl)) goto L_3A41D;
    /* 3A402: mov edx, eax */
    edx = eax;
    /* 3A404: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A407: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A408: mov dword ptr [0x75dd80], esi */
    U32(0x0075DD80u, 0) = (uint32_t)(esi);
    /* 3A40E: mov dword ptr [edx + 0x75d660], 6 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x6u);
    /* 3A418: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A41D: ;
    /* 3A41D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3A421: mov edx, dword ptr [0x4d69d8] */
    edx = U32(0x004D69D8u, 0);
    /* 3A427: mov dword ptr [0x75db60], eax */
    U32(0x0075DB60u, 0) = (uint32_t)(eax);
    /* 3A42C: cmp dword ptr [0x75dd24], ebp */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A432: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 3A437: mov dword ptr [0x75df34], edx */
    U32(0x0075DF34u, 0) = (uint32_t)(edx);
    /* 3A43D: jne 0x3a456 */
    if (CC_NE(fl)) goto L_3A456;
    /* 3A43F: mov edx, eax */
    edx = eax;
    /* 3A441: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A444: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A445: mov dword ptr [0x75dd24], esi */
    U32(0x0075DD24u, 0) = (uint32_t)(esi);
    /* 3A44B: mov dword ptr [edx + 0x75d664], ebp */
    U32((edx + 0x75D664u), 0) = (uint32_t)(ebp);
    /* 3A451: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A456: ;
    /* 3A456: cmp dword ptr [0x75dd34], ebp */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A45C: mov dword ptr [0x75db04], ecx */
    U32(0x0075DB04u, 0) = (uint32_t)(ecx);
    /* 3A462: jne 0x3a47b */
    if (CC_NE(fl)) goto L_3A47B;
    /* 3A464: mov edx, eax */
    edx = eax;
    /* 3A466: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A469: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A46A: mov dword ptr [0x75dd34], esi */
    U32(0x0075DD34u, 0) = (uint32_t)(esi);
    /* 3A470: mov dword ptr [edx + 0x75d664], esi */
    U32((edx + 0x75D664u), 0) = (uint32_t)(esi);
    /* 3A476: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A47B: ;
    /* 3A47B: mov dword ptr [0x75db14], ecx */
    U32(0x0075DB14u, 0) = (uint32_t)(ecx);
    /* 3A481: mov ecx, dword ptr [0x75de84] */
    ecx = U32(0x0075DE84u, 0);
    /* 3A487: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A489: jne 0x3a4a8 */
    if (CC_NE(fl)) goto L_3A4A8;
    /* 3A48B: mov edx, eax */
    edx = eax;
    /* 3A48D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A490: mov ecx, esi */
    ecx = esi;
    /* 3A492: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A493: mov dword ptr [0x75de84], ecx */
    U32(0x0075DE84u, 0) = (uint32_t)(ecx);
    /* 3A499: mov dword ptr [edx + 0x75d664], 0x16 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x16u);
    /* 3A4A3: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A4A8: ;
    /* 3A4A8: mov edi, dword ptr [0x75de94] */
    edi = U32(0x0075DE94u, 0);
    /* 3A4AE: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A4B0: jne 0x3a4cf */
    if (CC_NE(fl)) goto L_3A4CF;
    /* 3A4B2: mov edx, eax */
    edx = eax;
    /* 3A4B4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A4B7: mov edi, esi */
    edi = esi;
    /* 3A4B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A4BA: mov dword ptr [0x75de94], edi */
    U32(0x0075DE94u, 0) = (uint32_t)(edi);
    /* 3A4C0: mov dword ptr [edx + 0x75d664], 0x17 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x17u);
    /* 3A4CA: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A4CF: ;
    /* 3A4CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A4D0: mov ebx, dword ptr [0x75deb4] */
    ebx = U32(0x0075DEB4u, 0);
    /* 3A4D6: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A4D8: jne 0x3a4f7 */
    if (CC_NE(fl)) goto L_3A4F7;
    /* 3A4DA: mov edx, eax */
    edx = eax;
    /* 3A4DC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A4DF: mov ebx, esi */
    ebx = esi;
    /* 3A4E1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A4E2: mov dword ptr [0x75deb4], ebx */
    U32(0x0075DEB4u, 0) = (uint32_t)(ebx);
    /* 3A4E8: mov dword ptr [edx + 0x75d664], 0x19 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x19u);
    /* 3A4F2: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A4F7: ;
    /* 3A4F7: mov edx, dword ptr [0x75dea4] */
    edx = U32(0x0075DEA4u, 0);
    /* 3A4FD: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A4FF: jne 0x3a520 */
    if (CC_NE(fl)) goto L_3A520;
    /* 3A501: mov ebp, eax */
    ebp = eax;
    /* 3A503: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A506: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A507: mov edx, esi */
    edx = esi;
    /* 3A509: mov dword ptr [ebp + 0x75d664], 0x18 */
    U32((ebp + 0x75D664u), 0) = (uint32_t)(0x18u);
    /* 3A513: mov dword ptr [0x75dea4], edx */
    U32(0x0075DEA4u, 0) = (uint32_t)(edx);
    /* 3A519: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
    /* 3A51E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_3A520: ;
    /* 3A520: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A522: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A52A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3A530: jne 0x3a54d */
    if (CC_NE(fl)) goto L_3A54D;
    /* 3A532: mov ecx, eax */
    ecx = eax;
    /* 3A534: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A537: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A538: mov dword ptr [0x75de84], esi */
    U32(0x0075DE84u, 0) = (uint32_t)(esi);
    /* 3A53E: mov dword ptr [ecx + 0x75d664], 0x16 */
    U32((ecx + 0x75D664u), 0) = (uint32_t)(0x16u);
    /* 3A548: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A54D: ;
    /* 3A54D: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A54F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 3A553: mov dword ptr [0x75dc64], ecx */
    U32(0x0075DC64u, 0) = (uint32_t)(ecx);
    /* 3A559: jne 0x3a576 */
    if (CC_NE(fl)) goto L_3A576;
    /* 3A55B: mov edi, eax */
    edi = eax;
    /* 3A55D: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A560: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A561: mov dword ptr [0x75de94], esi */
    U32(0x0075DE94u, 0) = (uint32_t)(esi);
    /* 3A567: mov dword ptr [edi + 0x75d664], 0x17 */
    U32((edi + 0x75D664u), 0) = (uint32_t)(0x17u);
    /* 3A571: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A576: ;
    /* 3A576: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A578: mov dword ptr [0x75dc74], ebp */
    U32(0x0075DC74u, 0) = (uint32_t)(ebp);
    /* 3A57E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3A57F: jne 0x3a59c */
    if (CC_NE(fl)) goto L_3A59C;
    /* 3A581: mov edi, eax */
    edi = eax;
    /* 3A583: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A586: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A587: mov dword ptr [0x75deb4], esi */
    U32(0x0075DEB4u, 0) = (uint32_t)(esi);
    /* 3A58D: mov dword ptr [edi + 0x75d664], 0x19 */
    U32((edi + 0x75D664u), 0) = (uint32_t)(0x19u);
    /* 3A597: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A59C: ;
    /* 3A59C: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3A59E: mov dword ptr [0x75dc94], ebp */
    U32(0x0075DC94u, 0) = (uint32_t)(ebp);
    /* 3A5A4: mov dword ptr [0x75dc84], ecx */
    U32(0x0075DC84u, 0) = (uint32_t)(ecx);
    /* 3A5AA: jne 0x3a5c7 */
    if (CC_NE(fl)) goto L_3A5C7;
    /* 3A5AC: mov edx, eax */
    edx = eax;
    /* 3A5AE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A5B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A5B2: mov dword ptr [0x75dea4], esi */
    U32(0x0075DEA4u, 0) = (uint32_t)(esi);
    /* 3A5B8: mov dword ptr [edx + 0x75d664], 0x18 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x18u);
    /* 3A5C2: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3A5C7: ;
    /* 3A5C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3A5C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3A5C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3A5CA: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A5CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
