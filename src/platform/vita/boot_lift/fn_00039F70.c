/* 0x00039F70 — elevado automáticamente de 512 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034FBE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00039F70(void)
{
    XB_COV(1520);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_39F70: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn; dn++; if (dn < 4 || (dn & 0x3FFu) == 0) boot_log("DIAGCNT fn_00039F70 n=%u", dn); }
    /* 39F70: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 39F73: movss xmm0, dword ptr [0x387398] */
    xm0.u[0] = U32(0x00387398u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39F7B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 39F80: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39F83: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 39F86: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 39F8C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39F94: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 39F98: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 39F9E: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 39FA2: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39FAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39FAB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 39FAF: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 39FB5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 39FB9: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 39FBD: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 39FC1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39FC2: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 39FC6: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 39FCB: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 39FCF: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39FD4: mov ecx, dword ptr [0x4d6990] */
    ecx = U32(0x004D6990u, 0);
    /* 39FDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39FDB: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39FE0: mov edx, dword ptr [0x4d6994] */
    edx = U32(0x004D6994u, 0);
    /* 39FE6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39FE7: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39FEC: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 39FF1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39FF3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39FF6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39FF8: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 39FFD: mov ecx, 1 */
    ecx = 0x1u;
    /* 3A002: jne 0x3a01b */
    if (CC_NE(fl)) goto L_3A01B;
    /* 3A004: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3A00F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A010: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 3A016: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A01B: ;
    /* 3A01B: cmp dword ptr [0x75e030], esi */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A021: mov dword ptr [0x75d94c], esi */
    U32(0x0075D94Cu, 0) = (uint32_t)(esi);
    /* 3A027: jne 0x3a040 */
    if (CC_NE(fl)) goto L_3A040;
    /* 3A029: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 3A034: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A035: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 3A03B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A040: ;
    /* 3A040: cmp dword ptr [0x75e040], esi */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A046: mov dword ptr [0x75d950], esi */
    U32(0x0075D950u, 0) = (uint32_t)(esi);
    /* 3A04C: jne 0x3a065 */
    if (CC_NE(fl)) goto L_3A065;
    /* 3A04E: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3A059: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A05A: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 3A060: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A065: ;
    /* 3A065: cmp dword ptr [0x75e04c], esi */
    (void)lf_sub(&fl, U32(0x0075E04Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A06B: mov dword ptr [0x75d960], esi */
    U32(0x0075D960u, 0) = (uint32_t)(esi);
    /* 3A071: jne 0x3a08a */
    if (CC_NE(fl)) goto L_3A08A;
    /* 3A073: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 3A07E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A07F: mov dword ptr [0x75e04c], ecx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ecx);
    /* 3A085: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A08A: ;
    /* 3A08A: cmp dword ptr [0x75e18c], esi */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A090: mov dword ptr [0x75d96c], 0x1010101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x1010101u);
    /* 3A09A: jne 0x3a0b3 */
    if (CC_NE(fl)) goto L_3A0B3;
    /* 3A09C: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3A0A7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A0A8: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 3A0AE: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A0B3: ;
    /* 3A0B3: mov eax, dword ptr [0x4d6da0] */
    eax = U32(0x004D6DA0u, 0);
    /* 3A0B8: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 3A0BD: cmp dword ptr [0x75dd20], esi */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A0C3: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3A0C8: mov dword ptr [0x75daac], esi */
    U32(0x0075DAACu, 0) = (uint32_t)(esi);
    /* 3A0CE: jne 0x3a0e7 */
    if (CC_NE(fl)) goto L_3A0E7;
    /* 3A0D0: mov edx, eax */
    edx = eax;
    /* 3A0D2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A0D5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A0D6: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 3A0DC: mov dword ptr [edx + 0x75d660], esi */
    U32((edx + 0x75D660u), 0) = (uint32_t)(esi);
    /* 3A0E2: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A0E7: ;
    /* 3A0E7: cmp dword ptr [0x75dd30], esi */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A0ED: mov edx, 3 */
    edx = 0x3u;
    /* 3A0F2: mov dword ptr [0x75db00], edx */
    U32(0x0075DB00u, 0) = (uint32_t)(edx);
    /* 3A0F8: jne 0x3a111 */
    if (CC_NE(fl)) goto L_3A111;
    /* 3A0FA: mov edi, eax */
    edi = eax;
    /* 3A0FC: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A0FF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A100: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 3A106: mov dword ptr [edi + 0x75d660], ecx */
    U32((edi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 3A10C: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A111: ;
    /* 3A111: cmp dword ptr [0x75dd50], esi */
    (void)lf_sub(&fl, U32(0x0075DD50u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A117: mov dword ptr [0x75db10], edx */
    U32(0x0075DB10u, 0) = (uint32_t)(edx);
    /* 3A11D: jne 0x3a136 */
    if (CC_NE(fl)) goto L_3A136;
    /* 3A11F: mov edi, eax */
    edi = eax;
    /* 3A121: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A124: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A125: mov dword ptr [0x75dd50], ecx */
    U32(0x0075DD50u, 0) = (uint32_t)(ecx);
    /* 3A12B: mov dword ptr [edi + 0x75d660], edx */
    U32((edi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 3A131: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A136: ;
    /* 3A136: cmp dword ptr [0x75dd60], esi */
    (void)lf_sub(&fl, U32(0x0075DD60u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A13C: mov edx, 2 */
    edx = 0x2u;
    /* 3A141: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3A142: mov dword ptr [0x75db30], edx */
    U32(0x0075DB30u, 0) = (uint32_t)(edx);
    /* 3A148: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3A149: mov dword ptr [0x75db40], edx */
    U32(0x0075DB40u, 0) = (uint32_t)(edx);
    /* 3A14F: jne 0x3a16c */
    if (CC_NE(fl)) goto L_3A16C;
    /* 3A151: mov dword ptr [0x75dd60], ecx */
    U32(0x0075DD60u, 0) = (uint32_t)(ecx);
    /* 3A157: mov ecx, eax */
    ecx = eax;
    /* 3A159: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A15C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A15D: mov dword ptr [ecx + 0x75d660], 4 */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 3A167: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3A16C: ;
    /* 3A16C: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A16F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
