/* 0x00039350 — elevado automáticamente de 633 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CC40(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00039350(void)
{
    XB_COV(1518);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_39350: ;
    /* 39350: mov eax, dword ptr [0x75e18c] */
    eax = U32(0x0075E18Cu, 0);
    /* 39355: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39356: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39358: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3935A: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3935F: mov ecx, 1 */
    ecx = 0x1u;
    /* 39364: jne 0x3937d */
    if (CC_NE(fl)) goto L_3937D;
    /* 39366: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 39371: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39372: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 39378: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3937D: ;
    /* 3937D: cmp dword ptr [0x75e04c], esi */
    (void)lf_sub(&fl, U32(0x0075E04Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39383: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 3938D: jne 0x393a6 */
    if (CC_NE(fl)) goto L_393A6;
    /* 3938F: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 3939A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3939B: mov dword ptr [0x75e04c], ecx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ecx);
    /* 393A1: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_393A6: ;
    /* 393A6: cmp dword ptr [0x75e0b0], esi */
    (void)lf_sub(&fl, U32(0x0075E0B0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 393AC: mov dword ptr [0x75d96c], 0x1010101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x1010101u);
    /* 393B6: jne 0x393cf */
    if (CC_NE(fl)) goto L_393CF;
    /* 393B8: mov dword ptr [eax*4 + 0x75e1e0], 0x5c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Cu);
    /* 393C3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 393C4: mov dword ptr [0x75e0b0], ecx */
    U32(0x0075E0B0u, 0) = (uint32_t)(ecx);
    /* 393CA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_393CF: ;
    /* 393CF: cmp dword ptr [0x75e19c], esi */
    (void)lf_sub(&fl, U32(0x0075E19Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 393D5: mov dword ptr [0x75d9d0], esi */
    U32(0x0075D9D0u, 0) = (uint32_t)(esi);
    /* 393DB: jne 0x393f4 */
    if (CC_NE(fl)) goto L_393F4;
    /* 393DD: mov dword ptr [eax*4 + 0x75e1e0], 0x97 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x97u);
    /* 393E8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 393E9: mov dword ptr [0x75e19c], ecx */
    U32(0x0075E19Cu, 0) = (uint32_t)(ecx);
    /* 393EF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_393F4: ;
    /* 393F4: cmp dword ptr [0x75dd50], esi */
    (void)lf_sub(&fl, U32(0x0075DD50u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 393FA: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 393FF: mov dword ptr [0x75dabc], esi */
    U32(0x0075DABCu, 0) = (uint32_t)(esi);
    /* 39405: jne 0x39422 */
    if (CC_NE(fl)) goto L_39422;
    /* 39407: mov edx, eax */
    edx = eax;
    /* 39409: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3940C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3940D: mov dword ptr [0x75dd50], ecx */
    U32(0x0075DD50u, 0) = (uint32_t)(ecx);
    /* 39413: mov dword ptr [edx + 0x75d660], 3 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 3941D: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_39422: ;
    /* 39422: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39423: cmp dword ptr [0x75dd60], esi */
    (void)lf_sub(&fl, U32(0x0075DD60u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39429: mov edx, 2 */
    edx = 0x2u;
    /* 3942E: mov dword ptr [0x75db30], edx */
    U32(0x0075DB30u, 0) = (uint32_t)(edx);
    /* 39434: jne 0x39451 */
    if (CC_NE(fl)) goto L_39451;
    /* 39436: mov edi, eax */
    edi = eax;
    /* 39438: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3943B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3943C: mov dword ptr [0x75dd60], ecx */
    U32(0x0075DD60u, 0) = (uint32_t)(ecx);
    /* 39442: mov dword ptr [edi + 0x75d660], 4 */
    U32((edi + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 3944C: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_39451: ;
    /* 39451: mov dword ptr [0x75db40], edx */
    U32(0x0075DB40u, 0) = (uint32_t)(edx);
    /* 39457: cmp dword ptr [0x75dd70], esi */
    (void)lf_sub(&fl, U32(0x0075DD70u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3945D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3945E: jne 0x3947b */
    if (CC_NE(fl)) goto L_3947B;
    /* 39460: mov edx, eax */
    edx = eax;
    /* 39462: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39465: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39466: mov dword ptr [0x75dd70], ecx */
    U32(0x0075DD70u, 0) = (uint32_t)(ecx);
    /* 3946C: mov dword ptr [edx + 0x75d660], 5 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 39476: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3947B: ;
    /* 3947B: cmp dword ptr [0x75ddd0], esi */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39481: mov dword ptr [0x75db50], ecx */
    U32(0x0075DB50u, 0) = (uint32_t)(ecx);
    /* 39487: jne 0x394a4 */
    if (CC_NE(fl)) goto L_394A4;
    /* 39489: mov edx, eax */
    edx = eax;
    /* 3948B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3948E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3948F: mov dword ptr [0x75ddd0], ecx */
    U32(0x0075DDD0u, 0) = (uint32_t)(ecx);
    /* 39495: mov dword ptr [edx + 0x75d660], 0xb */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 3949F: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_394A4: ;
    /* 394A4: cmp dword ptr [0x75ddc0], esi */
    (void)lf_sub(&fl, U32(0x0075DDC0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 394AA: mov dword ptr [0x75dbb0], esi */
    U32(0x0075DBB0u, 0) = (uint32_t)(esi);
    /* 394B0: jne 0x394cd */
    if (CC_NE(fl)) goto L_394CD;
    /* 394B2: mov edx, eax */
    edx = eax;
    /* 394B4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 394B7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 394B8: mov dword ptr [0x75ddc0], ecx */
    U32(0x0075DDC0u, 0) = (uint32_t)(ecx);
    /* 394BE: mov dword ptr [edx + 0x75d660], 0xa */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xAu);
    /* 394C8: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_394CD: ;
    /* 394CD: cmp dword ptr [0x75dd80], esi */
    (void)lf_sub(&fl, U32(0x0075DD80u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 394D3: mov dword ptr [0x75dba0], esi */
    U32(0x0075DBA0u, 0) = (uint32_t)(esi);
    /* 394D9: jne 0x394f6 */
    if (CC_NE(fl)) goto L_394F6;
    /* 394DB: mov edx, eax */
    edx = eax;
    /* 394DD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 394E0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 394E1: mov dword ptr [0x75dd80], ecx */
    U32(0x0075DD80u, 0) = (uint32_t)(ecx);
    /* 394E7: mov dword ptr [edx + 0x75d660], 6 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x6u);
    /* 394F1: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_394F6: ;
    /* 394F6: cmp dword ptr [0x75dd24], esi */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 394FC: mov dword ptr [0x75db60], esi */
    U32(0x0075DB60u, 0) = (uint32_t)(esi);
    /* 39502: jne 0x39520 */
    if (CC_NE(fl)) goto L_39520;
    /* 39504: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 39509: mov edx, eax */
    edx = eax;
    /* 3950B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3950E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3950F: mov dword ptr [0x75dd24], ecx */
    U32(0x0075DD24u, 0) = (uint32_t)(ecx);
    /* 39515: mov dword ptr [edx + 0x75d664], esi */
    U32((edx + 0x75D664u), 0) = (uint32_t)(esi);
    /* 3951B: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_39520: ;
    /* 39520: cmp dword ptr [0x75dd34], esi */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39526: mov dword ptr [0x75db04], ecx */
    U32(0x0075DB04u, 0) = (uint32_t)(ecx);
    /* 3952C: jne 0x3954a */
    if (CC_NE(fl)) goto L_3954A;
    /* 3952E: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 39533: mov edx, eax */
    edx = eax;
    /* 39535: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39538: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39539: mov dword ptr [0x75dd34], ecx */
    U32(0x0075DD34u, 0) = (uint32_t)(ecx);
    /* 3953F: mov dword ptr [edx + 0x75d664], ecx */
    U32((edx + 0x75D664u), 0) = (uint32_t)(ecx);
    /* 39545: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3954A: ;
    /* 3954A: cmp dword ptr [0x75dd28], esi */
    (void)lf_sub(&fl, U32(0x0075DD28u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 39550: mov dword ptr [0x75db14], ecx */
    U32(0x0075DB14u, 0) = (uint32_t)(ecx);
    /* 39556: jne 0x39574 */
    if (CC_NE(fl)) goto L_39574;
    /* 39558: mov eax, dword ptr [0x75dd08] */
    eax = U32(0x0075DD08u, 0);
    /* 3955D: mov edx, eax */
    edx = eax;
    /* 3955F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39562: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39563: mov dword ptr [0x75dd28], ecx */
    U32(0x0075DD28u, 0) = (uint32_t)(ecx);
    /* 39569: mov dword ptr [edx + 0x75d668], esi */
    U32((edx + 0x75D668u), 0) = (uint32_t)(esi);
    /* 3956F: mov dword ptr [0x75dd08], eax */
    U32(0x0075DD08u, 0) = (uint32_t)(eax);
L_39574: ;
    /* 39574: cmp dword ptr [0x75dd38], esi */
    (void)lf_sub(&fl, U32(0x0075DD38u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3957A: mov dword ptr [0x75db08], ecx */
    U32(0x0075DB08u, 0) = (uint32_t)(ecx);
    /* 39580: jne 0x3959e */
    if (CC_NE(fl)) goto L_3959E;
    /* 39582: mov eax, dword ptr [0x75dd08] */
    eax = U32(0x0075DD08u, 0);
    /* 39587: mov edx, eax */
    edx = eax;
    /* 39589: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3958C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3958D: mov dword ptr [0x75dd38], ecx */
    U32(0x0075DD38u, 0) = (uint32_t)(ecx);
    /* 39593: mov dword ptr [edx + 0x75d668], ecx */
    U32((edx + 0x75D668u), 0) = (uint32_t)(ecx);
    /* 39599: mov dword ptr [0x75dd08], eax */
    U32(0x0075DD08u, 0) = (uint32_t)(eax);
L_3959E: ;
    /* 3959E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3959F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 395A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 395A1: mov dword ptr [0x75db18], ecx */
    U32(0x0075DB18u, 0) = (uint32_t)(ecx);
    /* 395A7: mov dword ptr [0x75df34], esi */
    U32(0x0075DF34u, 0) = (uint32_t)(esi);
    /* 395AD: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 395B2: mov eax, dword ptr [0x4a20d0] */
    eax = U32(0x004A20D0u, 0);
    /* 395B7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 395B9: je 0x395c7 */
    if (CC_E(fl)) goto L_395C7;
    /* 395BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 395BC: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 395C1: mov dword ptr [0x4a20d0], esi */
    U32(0x004A20D0u, 0) = (uint32_t)(esi);
L_395C7: ;
    /* 395C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 395C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
