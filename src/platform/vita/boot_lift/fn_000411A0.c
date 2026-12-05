/* 0x000411A0 — elevado automáticamente de 726 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000411A0(void)
{
    XB_COV(1555);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_411A0: ;
    /* 411A0: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 411A5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 411A7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 411A9: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 411AE: mov ecx, 1 */
    ecx = 0x1u;
    /* 411B3: jne 0x411cc */
    if (CC_NE(fl)) goto L_411CC;
    /* 411B5: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 411C0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 411C1: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 411C7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_411CC: ;
    /* 411CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 411CD: cmp dword ptr [0x75e030], edx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 411D3: mov dword ptr [0x75d94c], edx */
    U32(0x0075D94Cu, 0) = (uint32_t)(edx);
    /* 411D9: jne 0x411f2 */
    if (CC_NE(fl)) goto L_411F2;
    /* 411DB: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 411E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 411E7: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 411ED: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_411F2: ;
    /* 411F2: cmp dword ptr [0x75e040], edx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 411F8: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
    /* 411FE: jne 0x41217 */
    if (CC_NE(fl)) goto L_41217;
    /* 41200: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 4120B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4120C: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 41212: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_41217: ;
    /* 41217: cmp dword ptr [0x75e17c], edx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4121D: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* 41223: jne 0x4123c */
    if (CC_NE(fl)) goto L_4123C;
    /* 41225: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 41230: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41231: mov dword ptr [0x75e17c], ecx */
    U32(0x0075E17Cu, 0) = (uint32_t)(ecx);
    /* 41237: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4123C: ;
    /* 4123C: cmp dword ptr [0x75e18c], edx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41242: mov dword ptr [0x75da9c], edx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(edx);
    /* 41248: jne 0x41261 */
    if (CC_NE(fl)) goto L_41261;
    /* 4124A: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 41255: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41256: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 4125C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_41261: ;
    /* 41261: cmp dword ptr [0x75e068], edx */
    (void)lf_sub(&fl, U32(0x0075E068u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41267: mov dword ptr [0x75daac], edx */
    U32(0x0075DAACu, 0) = (uint32_t)(edx);
    /* 4126D: jne 0x41286 */
    if (CC_NE(fl)) goto L_41286;
    /* 4126F: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 4127A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4127B: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 41281: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_41286: ;
    /* 41286: cmp dword ptr [0x75e038], edx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4128C: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 41296: jne 0x412af */
    if (CC_NE(fl)) goto L_412AF;
    /* 41298: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 412A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 412A4: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 412AA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_412AF: ;
    /* 412AF: cmp dword ptr [0x75e03c], edx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 412B5: mov dword ptr [0x75d958], ecx */
    U32(0x0075D958u, 0) = (uint32_t)(ecx);
    /* 412BB: jne 0x412d4 */
    if (CC_NE(fl)) goto L_412D4;
    /* 412BD: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 412C8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 412C9: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 412CF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_412D4: ;
    /* 412D4: cmp dword ptr [0x75e044], edx */
    (void)lf_sub(&fl, U32(0x0075E044u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 412DA: mov dword ptr [0x75d95c], edx */
    U32(0x0075D95Cu, 0) = (uint32_t)(edx);
    /* 412E0: jne 0x412f9 */
    if (CC_NE(fl)) goto L_412F9;
    /* 412E2: mov dword ptr [eax*4 + 0x75e1e0], 0x41 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x41u);
    /* 412ED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 412EE: mov dword ptr [0x75e044], ecx */
    U32(0x0075E044u, 0) = (uint32_t)(ecx);
    /* 412F4: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_412F9: ;
    /* 412F9: cmp dword ptr [0x75dd20], edx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 412FF: mov dword ptr [0x75d964], ecx */
    U32(0x0075D964u, 0) = (uint32_t)(ecx);
    /* 41305: jne 0x41323 */
    if (CC_NE(fl)) goto L_41323;
    /* 41307: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 4130C: mov esi, eax */
    esi = eax;
    /* 4130E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41311: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41312: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 41318: mov dword ptr [esi + 0x75d660], edx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 4131E: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_41323: ;
    /* 41323: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41329: mov eax, 3 */
    eax = 0x3u;
    /* 4132E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4132F: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 41334: jne 0x41354 */
    if (CC_NE(fl)) goto L_41354;
    /* 41336: mov esi, dword ptr [0x75dd00] */
    esi = U32(0x0075DD00u, 0);
    /* 4133C: mov edi, esi */
    edi = esi;
    /* 4133E: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41341: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41342: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 41348: mov dword ptr [edi + 0x75d660], ecx */
    U32((edi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 4134E: mov dword ptr [0x75dd00], esi */
    U32(0x0075DD00u, 0) = (uint32_t)(esi);
L_41354: ;
    /* 41354: cmp dword ptr [0x75dd24], edx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4135A: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 4135F: jne 0x4137f */
    if (CC_NE(fl)) goto L_4137F;
    /* 41361: mov esi, dword ptr [0x75dd04] */
    esi = U32(0x0075DD04u, 0);
    /* 41367: mov edi, esi */
    edi = esi;
    /* 41369: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4136C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4136D: mov dword ptr [0x75dd24], ecx */
    U32(0x0075DD24u, 0) = (uint32_t)(ecx);
    /* 41373: mov dword ptr [edi + 0x75d664], edx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(edx);
    /* 41379: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
L_4137F: ;
    /* 4137F: cmp dword ptr [0x75dd34], edx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41385: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 4138A: jne 0x413aa */
    if (CC_NE(fl)) goto L_413AA;
    /* 4138C: mov esi, dword ptr [0x75dd04] */
    esi = U32(0x0075DD04u, 0);
    /* 41392: mov edi, esi */
    edi = esi;
    /* 41394: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41397: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41398: mov dword ptr [0x75dd34], ecx */
    U32(0x0075DD34u, 0) = (uint32_t)(ecx);
    /* 4139E: mov dword ptr [edi + 0x75d664], ecx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(ecx);
    /* 413A4: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
L_413AA: ;
    /* 413AA: cmp dword ptr [0x75dd28], edx */
    (void)lf_sub(&fl, U32(0x0075DD28u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 413B0: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 413B5: jne 0x413d5 */
    if (CC_NE(fl)) goto L_413D5;
    /* 413B7: mov esi, dword ptr [0x75dd08] */
    esi = U32(0x0075DD08u, 0);
    /* 413BD: mov edi, esi */
    edi = esi;
    /* 413BF: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 413C2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 413C3: mov dword ptr [0x75dd28], ecx */
    U32(0x0075DD28u, 0) = (uint32_t)(ecx);
    /* 413C9: mov dword ptr [edi + 0x75d668], edx */
    U32((edi + 0x75D668u), 0) = (uint32_t)(edx);
    /* 413CF: mov dword ptr [0x75dd08], esi */
    U32(0x0075DD08u, 0) = (uint32_t)(esi);
L_413D5: ;
    /* 413D5: cmp dword ptr [0x75dd38], edx */
    (void)lf_sub(&fl, U32(0x0075DD38u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 413DB: mov dword ptr [0x75db08], eax */
    U32(0x0075DB08u, 0) = (uint32_t)(eax);
    /* 413E0: jne 0x41400 */
    if (CC_NE(fl)) goto L_41400;
    /* 413E2: mov esi, dword ptr [0x75dd08] */
    esi = U32(0x0075DD08u, 0);
    /* 413E8: mov edi, esi */
    edi = esi;
    /* 413EA: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 413ED: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 413EE: mov dword ptr [0x75dd38], ecx */
    U32(0x0075DD38u, 0) = (uint32_t)(ecx);
    /* 413F4: mov dword ptr [edi + 0x75d668], ecx */
    U32((edi + 0x75D668u), 0) = (uint32_t)(ecx);
    /* 413FA: mov dword ptr [0x75dd08], esi */
    U32(0x0075DD08u, 0) = (uint32_t)(esi);
L_41400: ;
    /* 41400: cmp dword ptr [0x75dd2c], edx */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41406: mov dword ptr [0x75db18], eax */
    U32(0x0075DB18u, 0) = (uint32_t)(eax);
    /* 4140B: jne 0x4142b */
    if (CC_NE(fl)) goto L_4142B;
    /* 4140D: mov esi, dword ptr [0x75dd0c] */
    esi = U32(0x0075DD0Cu, 0);
    /* 41413: mov edi, esi */
    edi = esi;
    /* 41415: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41418: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41419: mov dword ptr [0x75dd2c], ecx */
    U32(0x0075DD2Cu, 0) = (uint32_t)(ecx);
    /* 4141F: mov dword ptr [edi + 0x75d66c], edx */
    U32((edi + 0x75D66Cu), 0) = (uint32_t)(edx);
    /* 41425: mov dword ptr [0x75dd0c], esi */
    U32(0x0075DD0Cu, 0) = (uint32_t)(esi);
L_4142B: ;
    /* 4142B: cmp dword ptr [0x75dd3c], edx */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41431: mov dword ptr [0x75db0c], eax */
    U32(0x0075DB0Cu, 0) = (uint32_t)(eax);
    /* 41436: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 41437: jne 0x41457 */
    if (CC_NE(fl)) goto L_41457;
    /* 41439: mov edx, dword ptr [0x75dd0c] */
    edx = U32(0x0075DD0Cu, 0);
    /* 4143F: mov esi, edx */
    esi = edx;
    /* 41441: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41444: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41445: mov dword ptr [0x75dd3c], ecx */
    U32(0x0075DD3Cu, 0) = (uint32_t)(ecx);
    /* 4144B: mov dword ptr [esi + 0x75d66c], ecx */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(ecx);
    /* 41451: mov dword ptr [0x75dd0c], edx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(edx);
L_41457: ;
    /* 41457: push 0x444 */
    esp -= 4;
    P_U32(esp, 0) = 0x444u;
    /* 4145C: mov dword ptr [0x75db1c], eax */
    U32(0x0075DB1Cu, 0) = (uint32_t)(eax);
    /* 41461: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 41466: mov eax, dword ptr [0x4d69a4] */
    eax = U32(0x004D69A4u, 0);
    /* 4146B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4146C: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 41471: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 41474: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 41475: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
