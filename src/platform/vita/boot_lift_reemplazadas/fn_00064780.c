/* 0x00064780 — elevado automáticamente de 802 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00064700(void);
extern void fn_0006FF00(void);
extern void fn_00070610(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00064780(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1740);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_00064780 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_64780: ;

    /* 64780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64781: mov ebp, esp */
    ebp = esp;
    /* 64783: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 64786: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64787: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6478A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6478B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6478C: mov esi, 3 */
    esi = 0x3u;
    /* 64791: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 64793: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64794: je 0x64a51 */
    if (CC_E(fl)) goto L_64A51;
    /* 6479A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6479B: je 0x64a2e */
    if (CC_E(fl)) goto L_64A2E;
    /* 647A1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 647A2: jne 0x64a99 */
    if (CC_NE(fl)) goto L_64A99;
    /* 647A8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 647AB: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 647AE: cmp eax, 0x3a */
    (void)lf_sub(&fl, eax, 0x3Au, 0xFFFFFFFFu, 0x80000000u);
    /* 647B1: ja 0x64a99 */
    if (CC_A(fl)) goto L_64A99;
    /* 647B7: movzx eax, byte ptr [eax + 0x64ae4] */
    eax = U8((eax + 0x64AE4u), 0);
    /* 647BE: jmp dword ptr [eax*4 + 0x64aa4] */
    switch (eax) {
    case 0: goto L_647C5;
    case 1: goto L_64901;
    case 2: goto L_649FE;
    case 3: goto L_648E9;
    case 4: goto L_647FB;
    case 5: goto L_64919;
    case 6: goto L_64956;
    case 7: goto L_6493E;
    case 8: goto L_6496E;
    case 9: goto L_64986;
    case 10: goto L_6499E;
    case 11: goto L_649B6;
    case 12: goto L_64A16;
    case 13: goto L_649E6;
    case 14: goto L_649CE;
    case 15: goto L_64A99;
    default: goto Lret;
    }
L_647C5: ;
    /* 647C5: mov al, byte ptr [0x4d45fd] */
    SET_LO8(eax, U8(0x004D45FDu, 0));
    /* 647CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 647CC: je 0x647ed */
    if (CC_E(fl)) goto L_647ED;
    /* 647CE: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 647D3: push 0x552437ea */
    esp -= 4;
    P_U32(esp, 0) = 0x552437EAu;
    /* 647D8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 647DD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 647DF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 647E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 647E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 647E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 647E7: mov esp, ebp */
    esp = ebp;
    /* 647E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 647EA: ret 0x10 */
    goto Lret;
L_647ED: ;
    /* 647ED: call 0x64700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00064700)();
    /* 647F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 647F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 647F4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 647F5: mov esp, ebp */
    esp = ebp;
    /* 647F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 647F8: ret 0x10 */
    goto Lret;
L_647FB: ;
    /* 647FB: mov eax, dword ptr [0x55c8c8] */
    eax = U32(0x0055C8C8u, 0);
    /* 64800: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64803: jne 0x648f7 */
    if (CC_NE(fl)) goto L_648F7;
    /* 64809: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 6480E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 64810: je 0x6482a */
    if (CC_E(fl)) goto L_6482A;
    /* 64812: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 64815: je 0x6482a */
    if (CC_E(fl)) goto L_6482A;
L_64817: ;
    /* 64817: mov dword ptr [0x55c8c8], 0x10 */
    U32(0x0055C8C8u, 0) = (uint32_t)(0x10u);
    /* 64821: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64822: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64823: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64824: mov esp, ebp */
    esp = ebp;
    /* 64826: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64827: ret 0x10 */
    goto Lret;
L_6482A: ;
    /* 6482A: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 6482F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64831: mov dword ptr [0x55c8c8], esi */
    U32(0x0055C8C8u, 0) = (uint32_t)(esi);
    /* 64837: je 0x64843 */
    if (CC_E(fl)) goto L_64843;
    /* 64839: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 6483E: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_64843: ;
    /* 64843: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 64848: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6484A: je 0x64856 */
    if (CC_E(fl)) goto L_64856;
    /* 6484C: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 64851: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_64856: ;
    /* 64856: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6485E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64860: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 64865: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 6486A: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 6486F: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 64879: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 64882: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 6488B: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 64890: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 64895: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64897: je 0x648a3 */
    if (CC_E(fl)) goto L_648A3;
    /* 64899: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 6489E: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_648A3: ;
    /* 648A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 648A5: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 648AA: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 648AF: mov edx, esi */
    edx = esi;
    /* 648B1: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 648B6: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 648BB: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 648C0: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 648C5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 648C7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 648CC: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 648D1: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 648D6: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 648DB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 648E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 648E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 648E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 648E3: mov esp, ebp */
    esp = ebp;
    /* 648E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 648E6: ret 0x10 */
    goto Lret;
L_648E9: ;
    /* 648E9: mov eax, dword ptr [0x55c8c8] */
    eax = U32(0x0055C8C8u, 0);
    /* 648EE: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 648F1: je 0x64a99 */
    if (CC_E(fl)) goto L_64A99;
L_648F7: ;
    /* 648F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 648F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 648F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 648FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 648FB: mov esp, ebp */
    esp = ebp;
    /* 648FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 648FE: ret 0x10 */
    goto Lret;
L_64901: ;
    /* 64901: mov ecx, 0x2e */
    ecx = 0x2Eu;
    /* 64906: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 6490B: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 64910: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64911: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64912: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64913: mov esp, ebp */
    esp = ebp;
    /* 64915: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64916: ret 0x10 */
    goto Lret;
L_64919: ;
    /* 64919: mov eax, dword ptr [0x55c8c8] */
    eax = U32(0x0055C8C8u, 0);
    /* 6491E: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64921: jne 0x648f7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_648F7; }
    /* 64923: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 64928: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6492A: je 0x6482a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6482A; }
    /* 64930: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 64933: jne 0x64817 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_64817; }
    /* 64939: jmp 0x6482a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6482A; }
L_6493E: ;
    /* 6493E: mov ecx, 0x35 */
    ecx = 0x35u;
    /* 64943: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64948: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6494D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6494E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6494F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64950: mov esp, ebp */
    esp = ebp;
    /* 64952: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64953: ret 0x10 */
    goto Lret;
L_64956: ;
    /* 64956: mov ecx, 0x34 */
    ecx = 0x34u;
    /* 6495B: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64960: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 64965: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64966: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64967: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64968: mov esp, ebp */
    esp = ebp;
    /* 6496A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6496B: ret 0x10 */
    goto Lret;
L_6496E: ;
    /* 6496E: mov ecx, 0x36 */
    ecx = 0x36u;
    /* 64973: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64978: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6497D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6497E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6497F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64980: mov esp, ebp */
    esp = ebp;
    /* 64982: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64983: ret 0x10 */
    goto Lret;
L_64986: ;
    /* 64986: mov ecx, 0x37 */
    ecx = 0x37u;
    /* 6498B: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64990: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 64995: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64996: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64997: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64998: mov esp, ebp */
    esp = ebp;
    /* 6499A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6499B: ret 0x10 */
    goto Lret;
L_6499E: ;
    /* 6499E: mov ecx, 0x38 */
    ecx = 0x38u;
    /* 649A3: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 649A8: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 649AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 649AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 649AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 649B0: mov esp, ebp */
    esp = ebp;
    /* 649B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 649B3: ret 0x10 */
    goto Lret;
L_649B6: ;
    /* 649B6: mov ecx, 0x39 */
    ecx = 0x39u;
    /* 649BB: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 649C0: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 649C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 649C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 649C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 649C8: mov esp, ebp */
    esp = ebp;
    /* 649CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 649CB: ret 0x10 */
    goto Lret;
L_649CE: ;
    /* 649CE: mov ecx, 0x3c */
    ecx = 0x3Cu;
    /* 649D3: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 649D8: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 649DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 649DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 649DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 649E0: mov esp, ebp */
    esp = ebp;
    /* 649E2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 649E3: ret 0x10 */
    goto Lret;
L_649E6: ;
    /* 649E6: mov ecx, 0x3b */
    ecx = 0x3Bu;
    /* 649EB: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 649F0: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 649F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 649F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 649F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 649F8: mov esp, ebp */
    esp = ebp;
    /* 649FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 649FB: ret 0x10 */
    goto Lret;
L_649FE: ;
    /* 649FE: mov ecx, 0x2f */
    ecx = 0x2Fu;
    /* 64A03: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64A08: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 64A0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64A0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64A0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64A10: mov esp, ebp */
    esp = ebp;
    /* 64A12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64A13: ret 0x10 */
    goto Lret;
L_64A16: ;
    /* 64A16: mov ecx, 0x3a */
    ecx = 0x3Au;
    /* 64A1B: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64A20: call 0x70610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00070610)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 64A25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64A26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64A27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64A28: mov esp, ebp */
    esp = ebp;
    /* 64A2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64A2B: ret 0x10 */
    goto Lret;
L_64A2E: ;
    /* 64A2E: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 64A34: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 64A36: je 0x64a99 */
    if (CC_E(fl)) goto L_64A99;
    /* 64A38: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 64A3D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 64A3F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64A41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64A43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64A44: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 64A46: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 64A48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64A49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64A4A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64A4B: mov esp, ebp */
    esp = ebp;
    /* 64A4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64A4E: ret 0x10 */
    goto Lret;
L_64A51: ;
    /* 64A51: mov al, byte ptr [0x4640a5] */
    SET_LO8(eax, U8(0x004640A5u, 0));
    /* 64A56: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64A58: jne 0x64a67 */
    if (CC_NE(fl)) goto L_64A67;
    /* 64A5A: mov al, byte ptr [0x4640a6] */
    SET_LO8(eax, U8(0x004640A6u, 0));
    /* 64A5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64A61: je 0x647ed */
    if (CC_E(fl)) { XB_PUNTO(); goto L_647ED; }
L_64A67: ;
    /* 64A67: cmp dword ptr [0x463eb4], 4 */
    (void)lf_sub(&fl, U32(0x00463EB4u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 64A6E: jne 0x64a8f */
    if (CC_NE(fl)) goto L_64A8F;
    /* 64A70: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 64A75: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 64A7A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64A7F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64A81: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64A86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64A87: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64A88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64A89: mov esp, ebp */
    esp = ebp;
    /* 64A8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64A8C: ret 0x10 */
    goto Lret;
L_64A8F: ;
    /* 64A8F: mov esi, 0x55c8c4 */
    esi = 0x55C8C4u;
    /* 64A94: call 0x6ff00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006FF00)(esi);
L_64A99: ;
    /* 64A99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64A9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64A9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64A9C: mov esp, ebp */
    esp = ebp;
    /* 64A9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64A9F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
