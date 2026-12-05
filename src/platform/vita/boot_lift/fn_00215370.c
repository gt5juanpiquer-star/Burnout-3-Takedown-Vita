/* 0x00215370 — elevado automáticamente de 507 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002150F0(void);
extern void fn_002152A0(void);
extern void fn_0031AE20(void);
extern void fn_0031AE50(void);
extern void fn_0031AEAB(void);
extern void fn_00339649(void);
extern void fn_00339698(void);
extern void fn_003396C3(void);
extern void fn_003396CE(void);
extern void fn_0033989B(void);
extern void fn_003398A6(void);
extern void fn_003398B1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00215370(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5752);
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
L_215370: ;
    /* 215370: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215371: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215372: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 215376: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215377: lea ebp, [esi + 0x728] */
    ebp = (esi + 0x728u);
    /* 21537D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21537E: call 0x3396ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003396CE)();
    /* 215383: mov ecx, dword ptr [esi + 0x770] */
    ecx = U32((esi + 0x770u), 0);
    /* 215389: mov edi, 4 */
    edi = 0x4u;
    /* 21538E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 215390: mov dword ptr [esi + 0x774], eax */
    U32((esi + 0x774u), 0) = (uint32_t)(eax);
    /* 215396: ja 0x215567 */
    if (CC_A(fl)) goto L_215567;
    /* 21539C: jmp dword ptr [ecx*4 + 0x21556c] */
    switch (ecx) {
    case 0: goto L_2154AC;
    case 1: goto L_2153A3;
    case 2: goto L_2153B6;
    case 3: goto L_215421;
    case 4: goto L_215464;
    default: goto Lret;
    }
L_2153A3: ;
    /* 2153A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2153A4: call 0x2150f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002150F0)(eax, P_U32(esp, 0));
    /* 2153A9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2153AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2153AD: mov dword ptr [esi + 0x778], eax */
    U32((esi + 0x778u), 0) = (uint32_t)(eax);
    /* 2153B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2153B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2153B5: ret  */
    goto Lret;
L_2153B6: ;
    /* 2153B6: mov eax, dword ptr [esi + 0x778] */
    eax = U32((esi + 0x778u), 0);
    /* 2153BC: and eax, 0xff000000 */
    eax = lf_logic(&fl, eax & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2153C1: cmp eax, 0x2d000000 */
    (void)lf_sub(&fl, eax, 0x2D000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2153C6: je 0x2153d5 */
    if (CC_E(fl)) goto L_2153D5;
    /* 2153C8: mov eax, esi */
    eax = esi;
    /* 2153CA: call 0x2152a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002152A0)(eax);
    /* 2153CF: mov dword ptr [esi + 0x778], eax */
    U32((esi + 0x778u), 0) = (uint32_t)(eax);
L_2153D5: ;
    /* 2153D5: cmp dword ptr [esi + 0x778], 0x2b78626c */
    (void)lf_sub(&fl, U32((esi + 0x778u), 0), 0x2B78626Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2153DF: jne 0x215567 */
    if (CC_NE(fl)) goto L_215567;
    /* 2153E5: mov al, byte ptr [esi + 0x7a4] */
    SET_LO8(eax, U8((esi + 0x7A4u), 0));
    /* 2153EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2153ED: je 0x215432 */
    if (CC_E(fl)) goto L_215432;
    /* 2153EF: mov ecx, dword ptr [esi + 0x718] */
    ecx = U32((esi + 0x718u), 0);
    /* 2153F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2153F6: call 0x33989b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0033989B)(P_U32(esp, 0));
    /* 2153FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2153FD: je 0x215413 */
    if (CC_E(fl)) goto L_215413;
    /* 2153FF: mov dword ptr [esi + 0x778], 0x2d676174 */
    U32((esi + 0x778u), 0) = (uint32_t)(0x2D676174u);
    /* 215409: mov dword ptr [esi + 0x770], 0 */
    U32((esi + 0x770u), 0) = (uint32_t)(0x0u);
L_215413: ;
    /* 215413: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215414: mov dword ptr [esi + 0x770], 3 */
    U32((esi + 0x770u), 0) = (uint32_t)(0x3u);
    /* 21541E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21541F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215420: ret  */
    goto Lret;
L_215421: ;
    /* 215421: mov edx, dword ptr [esi + 0x718] */
    edx = U32((esi + 0x718u), 0);
    /* 215427: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215428: call 0x3398a6 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_003398A6)(P_U32(esp, 0));
    /* 21542D: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 215430: jne 0x21543c */
    if (CC_NE(fl)) goto L_21543C;
L_215432: ;
    /* 215432: mov dword ptr [esi + 0x770], edi */
    U32((esi + 0x770u), 0) = (uint32_t)(edi);
    /* 215438: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215439: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21543A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21543B: ret  */
    goto Lret;
L_21543C: ;
    /* 21543C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21543E: je 0x215567 */
    if (CC_E(fl)) goto L_215567;
    /* 215444: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 215447: je 0x215567 */
    if (CC_E(fl)) goto L_215567;
    /* 21544D: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 215450: jne 0x215567 */
    if (CC_NE(fl)) goto L_215567;
    /* 215456: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215457: mov dword ptr [esi + 0x770], 0 */
    U32((esi + 0x770u), 0) = (uint32_t)(0x0u);
    /* 215461: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215462: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215463: ret  */
    goto Lret;
L_215464: ;
    /* 215464: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215465: lea ebx, [esi + 0x760] */
    ebx = (esi + 0x760u);
    /* 21546B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21546C: lea edi, [esi + 0x758] */
    edi = (esi + 0x758u);
    /* 215472: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215473: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215474: call 0x31aeab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031AEAB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215479: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21547B: jne 0x2154a1 */
    if (CC_NE(fl)) goto L_2154A1;
    /* 21547D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21547E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21547F: call 0x339649 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339649)(P_U32(esp, 0), P_U32(esp, 4));
    /* 215484: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215486: jne 0x2154a1 */
    if (CC_NE(fl)) goto L_2154A1;
    /* 215488: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21548A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21548B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21548C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21548D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21548E: call 0x339698 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00339698)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 215493: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215495: jne 0x2154a1 */
    if (CC_NE(fl)) goto L_2154A1;
    /* 215497: mov dword ptr [esi + 0x778], 0x2b6f6e6c */
    U32((esi + 0x778u), 0) = (uint32_t)(0x2B6F6E6Cu);
L_2154A1: ;
    /* 2154A1: mov dword ptr [esi + 0x770], 0 */
    U32((esi + 0x770u), 0) = (uint32_t)(0x0u);
    /* 2154AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2154AC: ;
    /* 2154AC: mov al, byte ptr [esi + 0x7a6] */
    SET_LO8(eax, U8((esi + 0x7A6u), 0));
    /* 2154B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2154B4: je 0x215567 */
    if (CC_E(fl)) goto L_215567;
    /* 2154BA: mov eax, dword ptr [esi + 0x710] */
    eax = U32((esi + 0x710u), 0);
    /* 2154C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2154C2: je 0x215567 */
    if (CC_E(fl)) goto L_215567;
    /* 2154C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2154C9: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 2154CE: cmp eax, 0x1510f0 */
    (void)lf_sub(&fl, eax, 0x1510F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2154D3: je 0x215505 */
    if (CC_E(fl)) goto L_215505;
    /* 2154D5: mov eax, dword ptr [esi + 0x710] */
    eax = U32((esi + 0x710u), 0);
    /* 2154DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2154DC: call 0x31ae50 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031AE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 4;
    /* 2154E1: sub eax, 0x80151005 */
    eax = lf_sub(&fl, eax, 0x80151005u, 0xFFFFFFFFu, 0x80000000u);
    /* 2154E6: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2154E8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2154EA: and eax, 0x7fe04 */
    eax = lf_logic(&fl, eax & 0x7FE04u, 0xFFFFFFFFu, 0x80000000u);
    /* 2154EF: add eax, 0x2d647570 */
    eax = lf_add(&fl, eax, 0x2D647570u, 0xFFFFFFFFu, 0x80000000u);
    /* 2154F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2154F5: mov dword ptr [esi + 0x778], eax */
    U32((esi + 0x778u), 0) = (uint32_t)(eax);
    /* 2154FB: mov byte ptr [esi + 0x7a6], 0 */
    U8((esi + 0x7A6u), 0) = (uint8_t)(0x0u);
    /* 215502: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215503: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215504: ret  */
    goto Lret;
L_215505: ;
    /* 215505: mov eax, dword ptr [esi + 0x724] */
    eax = U32((esi + 0x724u), 0);
    /* 21550B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21550D: lea edi, [esi + 0x724] */
    edi = (esi + 0x724u);
    /* 215513: je 0x21554d */
    if (CC_E(fl)) goto L_21554D;
    /* 215515: test byte ptr [eax + 8], 9 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x9u, 0xFFu, 0x80u);
    /* 215519: je 0x215537 */
    if (CC_E(fl)) goto L_215537;
    /* 21551B: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 21551E: mov dword ptr [esi + 0x784], ecx */
    U32((esi + 0x784u), 0) = (uint32_t)(ecx);
    /* 215524: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 215527: mov dword ptr [esi + 0x780], edx */
    U32((esi + 0x780u), 0) = (uint32_t)(edx);
    /* 21552D: movzx ecx, word ptr [eax + 0x16] */
    ecx = U16((eax + 0x16u), 0);
    /* 215531: mov dword ptr [esi + 0x788], ecx */
    U32((esi + 0x788u), 0) = (uint32_t)(ecx);
L_215537: ;
    /* 215537: test byte ptr [eax + 8], 1 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 21553B: je 0x215567 */
    if (CC_E(fl)) goto L_215567;
    /* 21553D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21553E: call 0x3396c3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396C3)(P_U32(esp, 0));
    /* 215543: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 215549: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21554A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21554B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21554C: ret  */
    goto Lret;
L_21554D: ;
    /* 21554D: cmp byte ptr [esi + 0x7a8], 1 */
    (void)lf_sub(&fl, U8((esi + 0x7A8u), 0), 0x1u, 0xFFu, 0x80u);
    /* 215554: jne 0x215567 */
    if (CC_NE(fl)) goto L_215567;
    /* 215556: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215557: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 215559: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21555B: call 0x3398b1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_003398B1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215560: mov byte ptr [esi + 0x7a8], 0 */
    U8((esi + 0x7A8u), 0) = (uint8_t)(0x0u);
L_215567: ;
    /* 215567: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215568: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215569: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21556A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
