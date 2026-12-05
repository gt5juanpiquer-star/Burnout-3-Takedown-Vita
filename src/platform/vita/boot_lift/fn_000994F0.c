/* 0x000994F0 — elevado automáticamente de 795 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C180(void);
extern void fn_00099430(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_00141920(void);
extern void fn_001B2F30(void);
extern void fn_001B81E0(void);
extern void fn_001BB130(void);
extern void fn_001BDE00(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000994F0(uint32_t ecx)
{
    XB_COV(2255);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 672 - 4;
    P_U32(esp, 0) = 0;
L_994F0: ;
    /* 994F0: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* 994F5: sub esp, 0x1bc */
    esp = lf_sub(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 994FB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 994FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 994FF: mov esi, ecx */
    esi = ecx;
    /* 99501: jne 0x99596 */
    if (CC_NE(fl)) goto L_99596;
    /* 99507: movsx eax, byte ptr [esi + 0x2c] */
    eax = SX8(U8((esi + 0x2Cu), 0));
    /* 9950B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9950C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9950E: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99510: je 0x99762 */
    if (CC_E(fl)) goto L_99762;
    /* 99516: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99517: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99518: je 0x995c7 */
    if (CC_E(fl)) goto L_995C7;
    /* 9951E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9951F: jne 0x99594 */
    if (CC_NE(fl)) goto L_99594;
    /* 99521: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 99523: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99524: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 99529: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9952E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99530: jne 0x99594 */
    if (CC_NE(fl)) goto L_99594;
    /* 99532: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99538: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 99540: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 9954A: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 99550: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 99558: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 99562: jne 0x99594 */
    if (CC_NE(fl)) goto L_99594;
    /* 99564: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9956A: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 99571: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99572: je 0x9959e */
    if (CC_E(fl)) goto L_9959E;
    /* 99574: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 99579: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9957B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 99580: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 99585: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9958A: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9958F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_99594: ;
    /* 99594: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_99595: ;
    /* 99595: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_99596: ;
    /* 99596: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99597: add esp, 0x1bc */
    esp = lf_add(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9959D: ret  */
    goto Lret;
L_9959E: ;
    /* 9959E: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 995A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 995A4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 995A9: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 995AE: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 995B3: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 995B8: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 995BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 995BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 995BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 995C0: add esp, 0x1bc */
    esp = lf_add(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 995C6: ret  */
    goto Lret;
L_995C7: ;
    /* 995C7: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 995CC: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 995D1: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 995D4: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 995D6: je 0x99594 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_99594; }
    /* 995D8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 995D9: je 0x99738 */
    if (CC_E(fl)) goto L_99738;
    /* 995DF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 995E0: jne 0x99594 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_99594; }
    /* 995E2: cmp byte ptr [0x572d35], bl */
    (void)lf_sub(&fl, U8(0x00572D35u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 995E8: je 0x99594 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_99594; }
    /* 995EA: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 995EF: call 0x1b81e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B81E0)(ecx);
    /* 995F4: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 995F7: jle 0x99594 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_99594; }
    /* 995F9: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 995FE: call 0x141920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141920)(eax);
    /* 99603: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 9960A: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99610: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 99618: mov edi, 1 */
    edi = 0x1u;
    /* 9961D: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
    /* 99623: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 99629: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 99631: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9963B: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 99641: jne 0x99672 */
    if (CC_NE(fl)) goto L_99672;
    /* 99643: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99649: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 99650: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99651: je 0x99656 */
    if (CC_E(fl)) goto L_99656;
    /* 99653: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99654: jmp 0x99657 */
    goto L_99657;
L_99656: ;
    /* 99656: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_99657: ;
    /* 99657: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9965C: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 99661: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 99666: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99668: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9966D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_99672: ;
    /* 99672: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 99678: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9967B: mov ecx, dword ptr [eax + 0x2fcc] */
    ecx = U32((eax + 0x2FCCu), 0);
    /* 99681: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99682: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 99689: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9968C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9968D: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 99691: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 99695: call 0x2c180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002C180)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 9969A: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 9969C: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* 996A3: lea eax, [esp + 0x10c] */
    eax = (esp + 0x10Cu);
    /* 996AA: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 996AF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 996B4: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 996B7: mov eax, dword ptr [edx + 0x2fd0] */
    eax = U32((edx + 0x2FD0u), 0);
    /* 996BD: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 996BF: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 996C3: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 996C8: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 996CD: mov ecx, dword ptr [eax*4 + 0x3a6da8] */
    ecx = U32((eax * 4 + 0x3A6DA8u), 0);
    /* 996D4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 996D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 996D8: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 996DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 996DD: mov eax, esi */
    eax = esi;
    /* 996DF: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 996E4: call 0x1bde00 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001BDE00)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 996E9: cmp dword ptr [0x57c64c], 6 */
    (void)lf_sub(&fl, U32(0x0057C64Cu, 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 996F0: je 0x99594 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_99594; }
    /* 996F6: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 996FB: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* 99700: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* 99705: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99706: mov dword ptr [0x57c64c], edi */
    U32(0x0057C64Cu, 0) = (uint32_t)(edi);
    /* 9970C: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 99711: mov ecx, dword ptr [0x57c698] */
    ecx = U32(0x0057C698u, 0);
    /* 99717: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 9971D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9971E: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 99723: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99724: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99725: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99726: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 9972B: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 9972E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9972F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99730: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99731: add esp, 0x1bc */
    esp = lf_add(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 99737: ret  */
    goto Lret;
L_99738: ;
    /* 99738: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* 9973D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9973E: mov eax, esi */
    eax = esi;
    /* 99740: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* 99746: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* 9974C: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 99753: call 0x99430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00099430)(eax, P_U32(esp, 0));
    esp += 4;
    /* 99758: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99759: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9975A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9975B: add esp, 0x1bc */
    esp = lf_add(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 99761: ret  */
    goto Lret;
L_99762: ;
    /* 99762: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 99768: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9976D: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 99770: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99772: je 0x99595 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_99595; }
    /* 99778: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99779: je 0x997e2 */
    if (CC_E(fl)) goto L_997E2;
    /* 9977B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9977C: jne 0x99595 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_99595; }
    /* 99782: mov eax, dword ptr [0x463f30] */
    eax = U32(0x00463F30u, 0);
    /* 99787: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 9978D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 99791: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 99796: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 9979A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 9979E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9979F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 997A4: mov dword ptr [esp + 0x10], 0xffffffff */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 997AC: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 997B0: mov dword ptr [esp + 0x18], 0x3ac7e0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3AC7E0u);
    /* 997B8: mov dword ptr [esp + 0x28], 0xfdb10 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0xFDB10u);
    /* 997C0: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 997C4: mov dword ptr [esp + 0x30], 0xfdb20 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0xFDB20u);
    /* 997CC: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 997D0: call 0x1bb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BB130)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 997D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 997D6: mov byte ptr [esi + 0x2c], 1 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 997DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 997DB: add esp, 0x1bc */
    esp = lf_add(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 997E1: ret  */
    goto Lret;
L_997E2: ;
    /* 997E2: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* 997E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 997E8: mov eax, esi */
    eax = esi;
    /* 997EA: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* 997F0: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* 997F6: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 997FD: call 0x99430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00099430)(eax, P_U32(esp, 0));
    esp += 4;
    /* 99802: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99803: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99804: add esp, 0x1bc */
    esp = lf_add(&fl, esp, 0x1BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9980A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
