/* 0x00093190 — elevado automáticamente de 780 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017CC0(void);
extern void fn_00095880(void);
extern void fn_000BBDB0(void);
extern void fn_000BC690(void);
extern void fn_000BC830(void);
extern void fn_000CE1C0(void);
extern void fn_000D0510(void);
extern void fn_000D4AF0(void);
extern void fn_000E30E0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_002116D0(void);
extern void fn_00211930(void);
extern void fn_002119A0(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00093190(uint32_t ebx)
{
    XB_COV(2200);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 272 - 4;
    P_U32(esp, 0) = 0;
L_93190: ;
    /* 93190: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93193: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93194: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93195: mov eax, 0x554ee0 */
    eax = 0x554EE0u;
    /* 9319A: call 0xbc690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BC690)(eax);
    /* 9319F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 931A1: je 0x9320f */
    if (CC_E(fl)) goto L_9320F;
    /* 931A3: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 931A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 931A8: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 931AD: call 0xbc830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BC830)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 931B2: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 931B8: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 931BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 931BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 931BE: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 931C3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 931C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 931C8: je 0x931d3 */
    if (CC_E(fl)) goto L_931D3;
    /* 931CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 931CB: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* 931D0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_931D3: ;
    /* 931D3: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 931D9: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 931DE: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 931E4: or esi, 4 */
    esi = lf_logic(&fl, esi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 931E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 931E9: je 0x931f8 */
    if (CC_E(fl)) goto L_931F8;
    /* 931EB: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 931F0: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 931F5: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_931F8: ;
    /* 931F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 931F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 931FA: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 931FF: mov edx, 3 */
    edx = 0x3u;
    /* 93204: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 93209: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9320A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9320B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9320E: ret  */
    goto Lret;
L_9320F: ;
    /* 9320F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93211: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 93216: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 9321B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9321D: je 0x9327a */
    if (CC_E(fl)) goto L_9327A;
    /* 9321F: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 93225: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93226: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* 9322B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9322E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93230: jle 0x9327a */
    if (CC_LE(fl)) goto L_9327A;
    /* 93232: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93237: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9323C: lea edx, [ebx + 0x13c] */
    edx = (ebx + 0x13Cu);
    /* 93242: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93243: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 93248: call 0xbc830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BC830)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9324D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9324F: mov eax, ebx */
    eax = ebx;
    /* 93251: mov dword ptr [ebx + 0xec], 3 */
    U32((ebx + 0xECu), 0) = (uint32_t)(0x3u);
    /* 9325B: call 0x95880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00095880)(eax, P_U32(esp, 0));
    esp += 4;
    /* 93260: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 93265: call 0xbbdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BBDB0)(ecx);
    /* 9326A: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9326F: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
    /* 93274: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93275: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93276: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93279: ret  */
    goto Lret;
L_9327A: ;
    /* 9327A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9327C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93281: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 93286: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93288: je 0x93324 */
    if (CC_E(fl)) goto L_93324;
    /* 9328E: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 93293: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93295: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9329D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 932A7: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 932AE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 932B6: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 932C0: jne 0x93496 */
    if (CC_NE(fl)) goto L_93496;
    /* 932C6: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 932CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 932CD: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 932D4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 932D6: je 0x932fe */
    if (CC_E(fl)) goto L_932FE;
    /* 932D8: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 932DD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 932DF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 932E4: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 932E9: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 932EE: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 932F3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 932F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 932F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 932FA: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 932FD: ret  */
    goto Lret;
L_932FE: ;
    /* 932FE: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 93303: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93305: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9330A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9330F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 93314: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 93319: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9331E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9331F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93320: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93323: ret  */
    goto Lret;
L_93324: ;
    /* 93324: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93326: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 9332A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9332F: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 93334: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_93336: ;
    /* 93336: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 93339: mov eax, dword ptr [esp + eax*4 + 0x18] */
    eax = U32((esp + eax * 4 + 0x18u), 0);
    /* 9333D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9333F: je 0x93350 */
    if (CC_E(fl)) goto L_93350;
    /* 93341: cmp word ptr [eax + 0x10c], 0 */
    (void)lf_sub(&fl, U16((eax + 0x10Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 93349: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 9334C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9334E: jne 0x9339b */
    if (CC_NE(fl)) goto L_9339B;
L_93350: ;
    /* 93350: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 93352: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 93355: jl 0x93336 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_93336; }
    /* 93357: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93359: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 9335D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93362: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 93367: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 93369: lea esp, [esp] */
    esp = (esp);
L_93370: ;
    /* 93370: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 93373: mov eax, dword ptr [esp + eax*4 + 0x18] */
    eax = U32((esp + eax * 4 + 0x18u), 0);
    /* 93377: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93379: je 0x9338e */
    if (CC_E(fl)) goto L_9338E;
    /* 9337B: cmp word ptr [eax + 0x118], 0 */
    (void)lf_sub(&fl, U16((eax + 0x118u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 93383: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 93386: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93388: jne 0x93465 */
    if (CC_NE(fl)) goto L_93465;
L_9338E: ;
    /* 9338E: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 93390: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 93393: jl 0x93370 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_93370; }
    /* 93395: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93396: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93397: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9339A: ret  */
    goto Lret;
L_9339B: ;
    /* 9339B: mov esi, dword ptr [0x551084] */
    esi = U32(0x00551084u, 0);
    /* 933A1: mov edi, dword ptr [0x551080] */
    edi = U32(0x00551080u, 0);
    /* 933A7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 933AC: and esi, 0xfffffffc */
    esi = lf_logic(&fl, esi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 933AF: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 933B4: mov ecx, dword ptr [0x57c64c] */
    ecx = U32(0x0057C64Cu, 0);
    /* 933BA: mov eax, 6 */
    eax = 0x6u;
    /* 933BF: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* 933C4: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 933C6: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 933CC: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* 933D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 933D2: jne 0x93409 */
    if (CC_NE(fl)) goto L_93409;
    /* 933D4: mov dword ptr [0x57c64c], 1 */
    U32(0x0057C64Cu, 0) = (uint32_t)(0x1u);
    /* 933DE: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 933E3: mov edx, dword ptr [0x57c698] */
    edx = U32(0x0057C698u, 0);
    /* 933E9: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 933EE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 933F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 933F3: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 933F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 933F9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 933FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 933FC: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 93401: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 93404: or esi, 1 */
    esi = lf_logic(&fl, esi | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 93407: jmp 0x93437 */
    goto L_93437;
L_93409: ;
    /* 93409: mov dword ptr [0x57c64c], eax */
    U32(0x0057C64Cu, 0) = (uint32_t)(eax);
    /* 9340E: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 93413: mov edx, dword ptr [0x57c698] */
    edx = U32(0x0057C698u, 0);
    /* 93419: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 9341E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 93421: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93423: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 93428: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93429: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9342B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9342C: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 93431: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 93434: or esi, 2 */
    esi = lf_logic(&fl, esi | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_93437: ;
    /* 93437: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9343C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9343E: je 0x9344e */
    if (CC_E(fl)) goto L_9344E;
    /* 93440: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 93446: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9344B: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_9344E: ;
    /* 9344E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9344F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93450: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 93455: mov edx, 3 */
    edx = 0x3u;
    /* 9345A: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9345F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93460: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93461: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93464: ret  */
    goto Lret;
L_93465: ;
    /* 93465: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93467: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 93469: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9346E: mov dword ptr [ebx + 0xec], 9 */
    U32((ebx + 0xECu), 0) = (uint32_t)(0x9u);
    /* 93478: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9347D: mov eax, 0x280 */
    eax = 0x280u;
    /* 93482: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 93487: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 9348C: mov dword ptr [0x55443c], 0x10 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x10u);
L_93496: ;
    /* 93496: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93497: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93498: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9349B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
