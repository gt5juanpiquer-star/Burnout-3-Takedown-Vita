/* 0x00084550 — elevado automáticamente de 776 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017CC0(void);
extern void fn_00084860(void);
extern void fn_00084CC0(void);
extern void fn_00084CF0(void);
extern void fn_00084D70(void);
extern void fn_00084E90(void);
extern void fn_00084FE0(void);
extern void fn_000850C0(void);
extern void fn_000D61A0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00084550(uint32_t ecx)
{
    XB_COV(2075);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00084550 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2832), esp;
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
    /* (6-dic, issue #2) el elevador tomó «mov ebp, ecx» (ebp = objeto) por el marco de pila y le dio cientos de argumentos de pila
     * falsos: al copiarlos leía más allá del final de la pila del hilo y el juego caía (página EA Trax). En el x86 no recibe ninguno (ret). */
    esp = lf_base + 2832 - 2496;
    P_U32(esp, 0) = 0;
L_84550: ;
    /* 84550: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84551: mov ebp, esp */
    ebp = esp;
    /* 84553: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 84556: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 84559: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8455A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8455B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8455C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8455D: mov ebp, ecx */
    ebp = ecx;
    /* 8455F: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 84566: mov dword ptr [esp + 0x14], 0xf */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xFu);
    /* 8456E: jne 0x84850 */
    if (CC_NE(fl)) goto L_84850;
    /* 84574: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 84576: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 8457B: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 84580: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 84582: je 0x845a7 */
    if (CC_E(fl)) goto L_845A7;
    /* 84584: cmp dword ptr [ebp + 0x9c0], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x9C0u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8458B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 8458E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8458F: mov byte ptr [0x4ae59a], al */
    U8(0x004AE59Au, 0) = (uint8_t)(LO8(eax));
    /* 84594: call 0x84fe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084FE0)(P_U32(esp, 0));
    esp += 4;
    /* 84599: mov ecx, dword ptr [ebp + 0x93c] */
    ecx = U32((ebp + 0x93Cu), 0);
    /* 8459F: mov dword ptr [0x411f20], ecx */
    U32(0x00411F20u, 0) = (uint32_t)(ecx);
    /* 845A5: jmp 0x845c0 */
    goto L_845C0;
L_845A7: ;
    /* 845A7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 845A9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 845AE: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 845B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 845B5: je 0x8464f */
    if (CC_E(fl)) goto L_8464F;
    /* 845BB: call 0x850c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000850C0)();
L_845C0: ;
    /* 845C0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 845C8: mov eax, 3 */
    eax = 0x3u;
    /* 845CD: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 845D2: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 845D7: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 845DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 845DE: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 845E5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 845ED: jne 0x84850 */
    if (CC_NE(fl)) goto L_84850;
    /* 845F3: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 845F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 845FA: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 84601: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84603: je 0x8462a */
    if (CC_E(fl)) goto L_8462A;
    /* 84605: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 84607: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8460C: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 84611: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 84616: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8461B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8461D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 84622: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84623: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84624: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84625: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84626: mov esp, ebp */
    esp = ebp;
    /* 84628: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84629: ret  */
    goto Lret;
L_8462A: ;
    /* 8462A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8462C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 84631: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 84636: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8463B: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 84640: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84642: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 84647: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84648: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84649: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8464A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8464B: mov esp, ebp */
    esp = ebp;
    /* 8464D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8464E: ret  */
    goto Lret;
L_8464F: ;
    /* 8464F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 84651: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 84655: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8465A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 8465C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 84661: mov edx, edi */
    edx = edi;
    /* 84663: mov esi, 4 */
    esi = 0x4u;
L_84668: ;
    /* 84668: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 8466A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8466C: je 0x8468e */
    if (CC_E(fl)) goto L_8468E;
    /* 8466E: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 84671: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 84673: cmp byte ptr [eax + 8], cl */
    (void)lf_sub(&fl, U8((eax + 0x8u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 84676: je 0x8468c */
    if (CC_E(fl)) goto L_8468C;
    /* 84678: mov cl, byte ptr [eax + 0x37] */
    SET_LO8(ecx, U8((eax + 0x37u), 0));
    /* 8467B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8467D: je 0x8468a */
    if (CC_E(fl)) goto L_8468A;
    /* 8467F: mov cl, byte ptr [eax + 0x1b] */
    SET_LO8(ecx, U8((eax + 0x1Bu), 0));
    /* 84682: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 84684: jne 0x8468a */
    if (CC_NE(fl)) goto L_8468A;
    /* 84686: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 84688: jmp 0x8468c */
    goto L_8468C;
L_8468A: ;
    /* 8468A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_8468C: ;
    /* 8468C: or bl, cl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(ecx), 0xFFu, 0x80u));
L_8468E: ;
    /* 8468E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 84691: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84692: jne 0x84668 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_84668; }
    /* 84694: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 84696: je 0x846b0 */
    if (CC_E(fl)) goto L_846B0;
    /* 84698: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8469D: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 846A2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 846A3: call 0x84e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084E90)(P_U32(esp, 0));
    esp += 4;
    /* 846A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 846A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 846AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 846AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 846AC: mov esp, ebp */
    esp = ebp;
    /* 846AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 846AF: ret  */
    goto Lret;
L_846B0: ;
    /* 846B0: mov edx, dword ptr [ebp + 0x9bc] */
    edx = U32((ebp + 0x9BCu), 0);
    /* 846B6: mov al, byte ptr [edx + 0x54] */
    SET_LO8(eax, U8((edx + 0x54u), 0));
    /* 846B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 846BB: jne 0x846c5 */
    if (CC_NE(fl)) goto L_846C5;
    /* 846BD: mov dword ptr [esp + 0x14], 3 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3u);
L_846C5: ;
    /* 846C5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 846C7: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 846CB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 846D0: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 846D2: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 846D7: mov edx, edi */
    edx = edi;
    /* 846D9: mov esi, 4 */
    esi = 0x4u;
    /* 846DE: mov edi, edi */
    edi = edi;
L_846E0: ;
    /* 846E0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 846E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 846E4: je 0x84706 */
    if (CC_E(fl)) goto L_84706;
    /* 846E6: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 846E9: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 846EB: cmp byte ptr [eax + 8], cl */
    (void)lf_sub(&fl, U8((eax + 0x8u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 846EE: je 0x84704 */
    if (CC_E(fl)) goto L_84704;
    /* 846F0: mov cl, byte ptr [eax + 0x38] */
    SET_LO8(ecx, U8((eax + 0x38u), 0));
    /* 846F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 846F5: je 0x84702 */
    if (CC_E(fl)) goto L_84702;
    /* 846F7: mov cl, byte ptr [eax + 0x1c] */
    SET_LO8(ecx, U8((eax + 0x1Cu), 0));
    /* 846FA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 846FC: jne 0x84702 */
    if (CC_NE(fl)) goto L_84702;
    /* 846FE: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 84700: jmp 0x84704 */
    goto L_84704;
L_84702: ;
    /* 84702: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_84704: ;
    /* 84704: or bl, cl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(ecx), 0xFFu, 0x80u));
L_84706: ;
    /* 84706: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 84709: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8470A: jne 0x846e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_846E0; }
    /* 8470C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 8470E: je 0x84753 */
    if (CC_E(fl)) goto L_84753;
    /* 84710: mov ecx, dword ptr [ebp + 0x9c0] */
    ecx = U32((ebp + 0x9C0u), 0);
    /* 84716: mov eax, 1 */
    eax = 0x1u;
    /* 8471B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8471D: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 84722: jne 0x8473c */
    if (CC_NE(fl)) goto L_8473C;
    /* 84724: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 84728: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84729: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8472B: mov dword ptr [ebp + 0x9c0], 2 */
    U32((ebp + 0x9C0u), 0) = (uint32_t)(0x2u);
    /* 84735: push 0x3000010a */
    esp -= 4;
    P_U32(esp, 0) = 0x3000010Au;
    /* 8473A: jmp 0x8474e */
    goto L_8474E;
L_8473C: ;
    /* 8473C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 84740: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84741: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84743: mov dword ptr [ebp + 0x9c0], eax */
    U32((ebp + 0x9C0u), 0) = (uint32_t)(eax);
    /* 84749: push 0x2800010a */
    esp -= 4;
    P_U32(esp, 0) = 0x2800010Au;
L_8474E: ;
    /* 8474E: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_84753: ;
    /* 84753: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 84755: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8475A: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 8475F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 84761: je 0x8478d */
    if (CC_E(fl)) goto L_8478D;
    /* 84763: mov eax, dword ptr [ebp + 0x938] */
    eax = U32((ebp + 0x938u), 0);
    /* 84769: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8476B: jle 0x84850 */
    if (CC_LE(fl)) goto L_84850;
    /* 84771: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84772: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84773: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84774: mov dword ptr [ebp + 0x938], eax */
    U32((ebp + 0x938u), 0) = (uint32_t)(eax);
    /* 8477A: call 0x84d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00084D70)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8477F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84780: call 0x84860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084860)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 84785: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84786: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84787: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84788: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84789: mov esp, ebp */
    esp = ebp;
    /* 8478B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8478C: ret  */
    goto Lret;
L_8478D: ;
    /* 8478D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8478F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 84794: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 84799: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8479B: mov edx, dword ptr [ebp + 0x9bc] */
    edx = U32((ebp + 0x9BCu), 0);
    /* 847A1: je 0x847d1 */
    if (CC_E(fl)) goto L_847D1;
    /* 847A3: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 847A6: mov eax, dword ptr [ebp + 0x938] */
    eax = U32((ebp + 0x938u), 0);
    /* 847AC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 847AD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 847AF: jae 0x84850 */
    if (CC_AE(fl)) goto L_84850;
    /* 847B5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 847B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 847B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 847B8: mov dword ptr [ebp + 0x938], eax */
    U32((ebp + 0x938u), 0) = (uint32_t)(eax);
    /* 847BE: call 0x84d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00084D70)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 847C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 847C4: call 0x84860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084860)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 847C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 847CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 847CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 847CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 847CD: mov esp, ebp */
    esp = ebp;
    /* 847CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 847D0: ret  */
    goto Lret;
L_847D1: ;
    /* 847D1: mov al, byte ptr [edx + 0x54] */
    SET_LO8(eax, U8((edx + 0x54u), 0));
    /* 847D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 847D6: je 0x84850 */
    if (CC_E(fl)) goto L_84850;
    /* 847D8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 847DA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 847DF: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 847E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 847E6: je 0x84811 */
    if (CC_E(fl)) goto L_84811;
    /* 847E8: mov eax, dword ptr [ebp + 0x95c] */
    eax = U32((ebp + 0x95Cu), 0);
    /* 847EE: call 0x84cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084CC0)(eax);
    /* 847F3: mov esi, eax */
    esi = eax;
L_847F5: ;
    /* 847F5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 847F7: jne 0x847fe */
    if (CC_NE(fl)) goto L_847FE;
    /* 847F9: mov esi, 4 */
    esi = 0x4u;
L_847FE: ;
    /* 847FE: mov edx, dword ptr [ebp + 0x938] */
    edx = U32((ebp + 0x938u), 0);
    /* 84804: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84805: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84806: mov ebx, ebp */
    ebx = ebp;
    /* 84808: call 0x84cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00084CF0)(edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 8480D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8480F: je 0x847f5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_847F5; }
L_84811: ;
    /* 84811: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 84813: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 84818: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8481D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8481F: je 0x8484a */
    if (CC_E(fl)) goto L_8484A;
    /* 84821: mov eax, dword ptr [ebp + 0x95c] */
    eax = U32((ebp + 0x95Cu), 0);
    /* 84827: call 0x84cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084CC0)(eax);
    /* 8482C: mov esi, eax */
    esi = eax;
    /* 8482E: mov edi, edi */
    edi = edi;
L_84830: ;
    /* 84830: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84831: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 84834: jne 0x84838 */
    if (CC_NE(fl)) goto L_84838;
    /* 84836: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_84838: ;
    /* 84838: mov edx, dword ptr [ebp + 0x938] */
    edx = U32((ebp + 0x938u), 0);
    /* 8483E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8483F: mov ebx, ebp */
    ebx = ebp;
    /* 84841: call 0x84cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00084CF0)(edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 84846: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 84848: je 0x84830 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_84830; }
L_8484A: ;
    /* 8484A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8484B: call 0x84860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084860)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_84850: ;
    /* 84850: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84851: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84852: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84853: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84854: mov esp, ebp */
    esp = ebp;
    /* 84856: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84857: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
