/* 0x00123400 — elevado automáticamente de 1887 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00123000` @0x001236F0 likewise skips the wreck's suspension pass once it || (`FUN_0011BE50` → `FUN_00123000`) integrates. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001072F0(void);
extern void fn_00109930(void);
extern void fn_00111740(void);
extern void fn_00123B7A(void);
extern void fn_001243D0(void);
extern void fn_00125E50(void);
extern void fn_001260F0(void);
extern void fn_00126220(void);
extern void fn_00126920(void);
extern void fn_00152200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_00123400(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3129);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_123400: ;
    /* 123400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123401: mov ebp, esp */
    ebp = esp;
    /* 123403: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123406: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 123409: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 12340E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123410: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123411: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123412: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123413: mov edi, ecx */
    edi = ecx;
    /* 123415: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 12341A: je 0x12343e */
    if (CC_E(fl)) goto L_12343E;
    /* 12341C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 123421: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 123427: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123429: je 0x12343e */
    if (CC_E(fl)) goto L_12343E;
    /* 12342B: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 123430: je 0x123439 */
    if (CC_E(fl)) goto L_123439;
    /* 123432: cmp eax, 0x4d5430 */
    (void)lf_sub(&fl, eax, 0x4D5430u, 0xFFFFFFFFu, 0x80000000u);
    /* 123437: jne 0x12343e */
    if (CC_NE(fl)) goto L_12343E;
L_123439: ;
    /* 123439: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_12343E: ;
    /* 12343E: mov cl, byte ptr [edi + 0x1169] */
    SET_LO8(ecx, U8((edi + 0x1169u), 0));
    /* 123444: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123446: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 123448: mov byte ptr [edi + 0x1168], 1 */
    U8((edi + 0x1168u), 0) = (uint8_t)(0x1u);
    /* 12344F: mov byte ptr [esp + 0x1a], 1 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x1u);
    /* 123454: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 123456: jle 0x1234a1 */
    if (CC_LE(fl)) goto L_1234A1;
    /* 123458: mov ecx, dword ptr [edi + 0xcc4] */
    ecx = U32((edi + 0xCC4u), 0);
    /* 12345E: add ecx, 0x4ac */
    ecx = lf_add(&fl, ecx, 0x4ACu, 0xFFFFFFFFu, 0x80000000u);
    /* 123464: lea esi, [edi + 0x8d3] */
    esi = (edi + 0x8D3u);
    /* 12346A: lea ebx, [ebx] */
    ebx = (ebx);
L_123470: ;
    /* 123470: cmp byte ptr [ecx], 3 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x3u, 0xFFu, 0x80u);
    /* 123473: je 0x12348a */
    if (CC_E(fl)) goto L_12348A;
    /* 123475: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 123477: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 123479: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 12347B: je 0x123485 */
    if (CC_E(fl)) goto L_123485;
    /* 12347D: mov byte ptr [edi + 0x1168], dl */
    U8((edi + 0x1168u), 0) = (uint8_t)(LO8(edx));
    /* 123483: jmp 0x12348a */
    goto L_12348A;
L_123485: ;
    /* 123485: mov byte ptr [esp + 0x1a], 0 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x0u);
L_12348A: ;
    /* 12348A: movsx ebx, byte ptr [edi + 0x1169] */
    ebx = SX8(U8((edi + 0x1169u), 0));
    /* 123491: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123492: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123493: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123499: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 12349B: jl 0x123470 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123470; }
    /* 12349D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12349F: je 0x1234a6 */
    if (CC_E(fl)) goto L_1234A6;
L_1234A1: ;
    /* 1234A1: mov byte ptr [esp + 0x1a], 0 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x0u);
L_1234A6: ;
    /* 1234A6: movss xmm1, dword ptr [edi + 0xbc] */
    xm1.u[0] = U32((edi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1234AE: movaps xmm2, xmmword ptr [edi + 0xc0] */
    lf_load_ps(&xm2, (edi + 0xC0u));
    /* 1234B5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1234B8: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1234BC: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 1234C4: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1234CA: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1234CE: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1234D2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1234D6: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1234D9: movaps xmm0, xmmword ptr [edi + 0xf0] */
    lf_load_ps(&xm0, (edi + 0xF0u));
    /* 1234E0: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1234E3: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 1234EA: mov edx, dword ptr [edi + 0xcc0] */
    edx = U32((edi + 0xCC0u), 0);
    /* 1234F0: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 1234F3: mov cl, byte ptr [eax + 0xc] */
    SET_LO8(ecx, U8((eax + 0xCu), 0));
    /* 1234F6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1234F8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1234FA: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 123500: jle 0x12356f */
    if (CC_LE(fl)) goto L_12356F;
    /* 123502: mov ebx, 0xf90 */
    ebx = 0xF90u;
    /* 123507: jmp 0x123510 */
    goto L_123510;
L_123510: ;
    /* 123510: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 123516: movss xmm0, dword ptr [eax + ebx] */
    xm0.u[0] = U32((eax + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12351B: comiss xmm0, dword ptr [eax + ebx + 0x30] */
    lf_comiss(&fl, xm0.f[0], F32((eax + ebx + 0x30u), 0));
    /* 123520: jbe 0x12353a */
    if (CC_BE(fl)) goto L_12353A;
    /* 123522: mov cl, byte ptr [eax + esi + 0x4b2] */
    SET_LO8(ecx, U8((eax + esi + 0x4B2u), 0));
    /* 123529: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12352B: je 0x123532 */
    if (CC_E(fl)) goto L_123532;
    /* 12352D: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 123530: jne 0x12353a */
    if (CC_NE(fl)) goto L_12353A;
L_123532: ;
    /* 123532: mov byte ptr [eax + esi + 0x4b2], 2 */
    U8((eax + esi + 0x4B2u), 0) = (uint8_t)(0x2u);
L_12353A: ;
    /* 12353A: mov ecx, dword ptr [edi + 0xcc4] */
    ecx = U32((edi + 0xCC4u), 0);
    /* 123540: movss xmm0, dword ptr [ebx + ecx] */
    xm0.u[0] = U32((ebx + ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123545: comiss xmm0, dword ptr [0x5a8478] */
    lf_comiss(&fl, xm0.f[0], F32(0x005A8478u, 0));
    /* 12354C: jbe 0x123554 */
    if (CC_BE(fl)) goto L_123554;
    /* 12354E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12354F: call 0x125e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00125E50)(esi, P_U32(esp, 0));
    esp += 4;
L_123554: ;
    /* 123554: mov edx, dword ptr [edi + 0xcc0] */
    edx = U32((edi + 0xCC0u), 0);
    /* 12355A: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 12355D: movsx ecx, byte ptr [eax + 0xc] */
    ecx = SX8(U8((eax + 0xCu), 0));
    /* 123561: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123562: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 123565: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 123567: jl 0x123510 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123510; }
    /* 123569: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_12356F: ;
    /* 12356F: mov al, byte ptr [edi + 0x1169] */
    SET_LO8(eax, U8((edi + 0x1169u), 0));
    /* 123575: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 123577: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123579: jle 0x123628 */
    if (CC_LE(fl)) goto L_123628;
    /* 12357F: mov ebx, 0xf78 */
    ebx = 0xF78u;
L_123584: ;
    /* 123584: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 12358A: movss xmm0, dword ptr [eax + ebx] */
    xm0.u[0] = U32((eax + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12358F: comiss xmm0, dword ptr [0x3b1b10] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B10u, 0));
    /* 123596: jbe 0x1235b0 */
    if (CC_BE(fl)) goto L_1235B0;
    /* 123598: mov cl, byte ptr [eax + esi + 0x4ac] */
    SET_LO8(ecx, U8((eax + esi + 0x4ACu), 0));
    /* 12359F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1235A1: je 0x1235a8 */
    if (CC_E(fl)) goto L_1235A8;
    /* 1235A3: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1235A6: jne 0x1235b0 */
    if (CC_NE(fl)) goto L_1235B0;
L_1235A8: ;
    /* 1235A8: mov byte ptr [eax + esi + 0x4ac], 2 */
    U8((eax + esi + 0x4ACu), 0) = (uint8_t)(0x2u);
L_1235B0: ;
    /* 1235B0: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 1235B6: movss xmm0, dword ptr [eax + ebx] */
    xm0.u[0] = U32((eax + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1235BB: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 1235C2: jbe 0x12360f */
    if (CC_BE(fl)) goto L_12360F;
    /* 1235C4: cmp byte ptr [eax + esi + 0x4ac], 2 */
    (void)lf_sub(&fl, U8((eax + esi + 0x4ACu), 0), 0x2u, 0xFFu, 0x80u);
    /* 1235CC: jne 0x12360f */
    if (CC_NE(fl)) goto L_12360F;
    /* 1235CE: movss xmm0, dword ptr [0x3a6d7c] */
    xm0.u[0] = U32(0x003A6D7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1235D6: comiss xmm0, dword ptr [eax + ebx - 0xaa8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + ebx + 0xFFFFF558u), 0));
    /* 1235DE: jae 0x12360f */
    if (CC_AE(fl)) goto L_12360F;
    /* 1235E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1235E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1235E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1235E4: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 1235E9: mov byte ptr [eax + esi + 0x4ac], 3 */
    U8((eax + esi + 0x4ACu), 0) = (uint8_t)(0x3u);
    /* 1235F1: call 0x111740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00111740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1235F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1235F8: jne 0x12360a */
    if (CC_NE(fl)) goto L_12360A;
    /* 1235FA: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 123600: mov byte ptr [edx + esi + 0x4ac], 2 */
    U8((edx + esi + 0x4ACu), 0) = (uint8_t)(0x2u);
    /* 123608: jmp 0x12360f */
    goto L_12360F;
L_12360A: ;
    /* 12360A: call 0x1072f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001072F0)(eax);
L_12360F: ;
    /* 12360F: movsx eax, byte ptr [edi + 0x1169] */
    eax = SX8(U8((edi + 0x1169u), 0));
    /* 123616: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123617: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12361A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12361C: jl 0x123584 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123584; }
    /* 123622: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_123628: ;
    /* 123628: mov al, byte ptr [edi + 0x116b] */
    SET_LO8(eax, U8((edi + 0x116Bu), 0));
    /* 12362E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123630: je 0x123665 */
    if (CC_E(fl)) goto L_123665;
    /* 123632: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 123638: mov cl, byte ptr [eax + 0x4ac] */
    SET_LO8(ecx, U8((eax + 0x4ACu), 0));
    /* 12363E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 123640: jne 0x12365e */
    if (CC_NE(fl)) goto L_12365E;
    /* 123642: mov cl, byte ptr [eax + 0x4ad] */
    SET_LO8(ecx, U8((eax + 0x4ADu), 0));
    /* 123648: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12364A: jne 0x12365e */
    if (CC_NE(fl)) goto L_12365E;
    /* 12364C: comiss xmm1, dword ptr [0x3b1a54] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A54u, 0));
    /* 123653: jbe 0x12365e */
    if (CC_BE(fl)) goto L_12365E;
    /* 123655: mov esi, edi */
    esi = edi;
    /* 123657: call 0x126220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00126220)(esi);
    /* 12365C: jmp 0x123665 */
    goto L_123665;
L_12365E: ;
    /* 12365E: mov byte ptr [edi + 0x116b], 0 */
    U8((edi + 0x116Bu), 0) = (uint8_t)(0x0u);
L_123665: ;
    /* 123665: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 123669: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12366B: je 0x123686 */
    if (CC_E(fl)) goto L_123686;
    /* 12366D: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123672: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 12367A: mov eax, 2 */
    eax = 0x2u;
    /* 12367F: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 123684: jmp 0x12368b */
    goto L_12368B;
L_123686: ;
    /* 123686: mov eax, 1 */
    eax = 0x1u;
L_12368B: ;
    /* 12368B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 12368E: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
L_123692: ;
    /* 123692: mov al, byte ptr [edi + 0x211] */
    SET_LO8(eax, U8((edi + 0x211u), 0));
    /* 123698: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12369A: jne 0x1239f9 */
    if (CC_NE(fl)) goto L_1239F9;
    /* 1236A0: mov al, byte ptr [esp + 0x1a] */
    SET_LO8(eax, P_U8((esp + 0x1Au), 0));
    /* 1236A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1236A6: je 0x1239f9 */
    if (CC_E(fl)) goto L_1239F9;
    /* 1236AC: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1236B2: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1236BA: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 1236BD: jbe 0x1239ff */
    if (CC_BE(fl)) goto L_1239FF;
    /* 1236C3: movss xmm0, dword ptr [edi + 0xe4] */
    xm0.u[0] = U32((edi + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1236CB: movss xmm1, dword ptr [0x3a6d78] */
    xm1.u[0] = U32(0x003A6D78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1236D3: movaps xmm2, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm2, (edi + 0xB0u));
    /* 1236DA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1236DE: movss dword ptr [edi + 0xe4], xmm0 */
    U32((edi + 0xE4u), 0) = xm0.u[0];
    /* 1236E6: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1236EA: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1236F0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1236F4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1236F8: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1236FB: movaps xmmword ptr [esp + 0x50], xmm2 */
    lf_store_ps((esp + 0x50u), &xm2);
    /* 123700: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123706: movss dword ptr [edi + 0xb0], xmm0 */
    U32((edi + 0xB0u), 0) = xm0.u[0];
    /* 12370E: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123714: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* 12371C: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123722: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* 12372A: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123732: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 123736: movss dword ptr [edi + 0xbc], xmm0 */
    U32((edi + 0xBCu), 0) = xm0.u[0];
L_12373E: ;
    /* 12373E: movss xmm2, dword ptr [0x3b1b18] */
    xm2.u[0] = U32(0x003B1B18u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_123746: ;
    /* 123746: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12374E: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 123751: jbe 0x123ae0 */
    if (CC_BE(fl)) goto L_123AE0;
    /* 123757: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 123759: mov esi, edi */
    esi = edi;
    /* 12375B: call 0x1260f0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u)fn_001260F0)(esi, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    esp += 4;
    /* 123760: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123762: jne 0x123772 */
    if (CC_NE(fl)) goto L_123772;
    /* 123764: mov al, byte ptr [edi + 0x20e] */
    SET_LO8(eax, U8((edi + 0x20Eu), 0));
    /* 12376A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12376C: je 0x123ae0 */
    if (CC_E(fl)) goto L_123AE0;
L_123772: ;
    /* 123772: movaps xmm4, xmmword ptr [edi + 0xe0] */
    lf_load_ps(&xm4, (edi + 0xE0u));
    /* 123779: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123781: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 123787: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 12378B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12378F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 123793: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 123796: movaps xmmword ptr [edi + 0xe0], xmm4 */
    lf_store_ps((edi + 0xE0u), &xm4);
    /* 12379D: movaps xmm4, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm4, (edi + 0xB0u));
    /* 1237A4: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 1237A8: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1237AE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1237B2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1237B6: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 1237B9: movaps xmmword ptr [esp + 0x60], xmm4 */
    lf_store_ps((esp + 0x60u), &xm4);
    /* 1237BE: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1237C4: movss dword ptr [edi + 0xb0], xmm0 */
    U32((edi + 0xB0u), 0) = xm0.u[0];
    /* 1237CC: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1237D2: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* 1237DA: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1237E0: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* 1237E8: mov cl, byte ptr [edi + 0x1354] */
    SET_LO8(ecx, U8((edi + 0x1354u), 0));
    /* 1237EE: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1237F6: mov al, byte ptr [edi + 0x212] */
    SET_LO8(eax, U8((edi + 0x212u), 0));
    /* 1237FC: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1237FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123800: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 123804: movss dword ptr [edi + 0xbc], xmm0 */
    U32((edi + 0xBCu), 0) = xm0.u[0];
    /* 12380C: mov byte ptr [edi + 0x1354], cl */
    U8((edi + 0x1354u), 0) = (uint8_t)(LO8(ecx));
    /* 123812: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 123814: je 0x123a62 */
    if (CC_E(fl)) goto L_123A62;
    /* 12381A: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 123820: movaps xmm1, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm1, (ecx + 0x10u));
    /* 123824: movaps xmm0, xmmword ptr [edi + 0x170] */
    lf_load_ps(&xm0, (edi + 0x170u));
    /* 12382B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12382E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 123831: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 123835: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 123838: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 12383C: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 123840: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 123844: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 123848: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 12384C: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123852: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 123858: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 12385C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12385E: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 123862: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123868: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 12386B: ja 0x123918 */
    if (CC_A(fl)) goto L_123918;
    /* 123871: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 123877: movaps xmm1, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm1, (ecx + 0x20u));
    /* 12387B: movaps xmm0, xmmword ptr [edi + 0x170] */
    lf_load_ps(&xm0, (edi + 0x170u));
    /* 123882: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 123885: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 123888: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 12388C: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 12388F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 123893: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 123897: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 12389B: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 12389F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1238A3: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1238A9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1238AF: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 1238B3: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1238B5: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1238B9: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1238BF: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1238C2: ja 0x123918 */
    if (CC_A(fl)) goto L_123918;
    /* 1238C4: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 1238CA: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1238CD: movaps xmm0, xmmword ptr [edi + 0x170] */
    lf_load_ps(&xm0, (edi + 0x170u));
    /* 1238D4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1238D7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1238DA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1238DE: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1238E1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1238E5: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1238E9: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1238ED: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 1238F1: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1238F5: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1238FB: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 123901: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 123905: fabs  */
    fp[0] = fabs(fp[0]);
    /* 123907: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12390B: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123911: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 123914: ja 0x123918 */
    if (CC_A(fl)) goto L_123918;
L_123916: ;
    /* 123916: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_123918: ;
    /* 123918: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123920: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 123923: jbe 0x123af0 */
    if (CC_BE(fl)) goto L_123AF0;
    /* 123929: movaps xmm0, xmmword ptr [edi + 0xd0] */
    lf_load_ps(&xm0, (edi + 0xD0u));
    /* 123930: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 123933: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 123936: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 12393A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 12393D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 123941: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 123945: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 123949: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 12394D: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 123951: movss xmm0, dword ptr [0x5a8468] */
    xm0.u[0] = U32(0x005A8468u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123959: comiss xmm0, dword ptr [esp + 0x4c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x4Cu), 0));
    /* 12395E: jbe 0x123af0 */
    if (CC_BE(fl)) goto L_123AF0;
    /* 123964: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 12396A: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123972: comiss xmm0, dword ptr [eax + 0xffc] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xFFCu), 0));
    /* 123979: jbe 0x123af0 */
    if (CC_BE(fl)) goto L_123AF0;
    /* 12397F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 123981: jne 0x12398f */
    if (CC_NE(fl)) goto L_12398F;
    /* 123983: mov al, byte ptr [esp + 0x1a] */
    SET_LO8(eax, P_U8((esp + 0x1Au), 0));
    /* 123987: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123989: je 0x123af0 */
    if (CC_E(fl)) goto L_123AF0;
L_12398F: ;
    /* 12398F: mov cl, byte ptr [edi + 0x1354] */
    SET_LO8(ecx, U8((edi + 0x1354u), 0));
    /* 123995: cmp cl, byte ptr [0x3ec358] */
    (void)lf_sub(&fl, LO8(ecx), U8(0x003EC358u, 0), 0xFFu, 0x80u);
    /* 12399B: jle 0x123af0 */
    if (CC_LE(fl)) goto L_123AF0;
    /* 1239A1: mov cl, byte ptr [edi + 0x1169] */
    SET_LO8(ecx, U8((edi + 0x1169u), 0));
    /* 1239A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1239A9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1239AB: jle 0x1239d9 */
    if (CC_LE(fl)) goto L_1239D9;
    /* 1239AD: lea ecx, [edi + 0x87c] */
    ecx = (edi + 0x87Cu);
    /* 1239B3: jmp 0x1239c0 */
    goto L_1239C0;
L_1239C0: ;
    /* 1239C0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1239C3: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1239C7: movsx edx, byte ptr [edi + 0x1169] */
    edx = SX8(U8((edi + 0x1169u), 0));
    /* 1239CE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1239CF: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1239D5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1239D7: jl 0x1239c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1239C0; }
L_1239D9: ;
    /* 1239D9: cmp byte ptr [edi + 0x215], 1 */
    (void)lf_sub(&fl, U8((edi + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1239E0: je 0x1239ed */
    if (CC_E(fl)) goto L_1239ED;
    /* 1239E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1239E3: push 0x40f640 */
    esp -= 4;
    P_U32(esp, 0) = 0x40F640u;
    /* 1239E8: call 0x152200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00152200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1239ED: ;
    /* 1239ED: mov byte ptr [edi + 0x20e], 1 */
    U8((edi + 0x20Eu), 0) = (uint8_t)(0x1u);
    /* 1239F4: jmp 0x123b01 */
    goto L_123B01;
L_1239F9: ;
    /* 1239F9: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_1239FF: ;
    /* 1239FF: mov al, byte ptr [edi + 0x1168] */
    SET_LO8(eax, U8((edi + 0x1168u), 0));
    /* 123A05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123A07: movss xmm1, dword ptr [0x3a6d78] */
    xm1.u[0] = U32(0x003A6D78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 123A0F: je 0x12373e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_12373E; }
    /* 123A15: movss xmm0, dword ptr [edi + 0xe0] */
    xm0.u[0] = U32((edi + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123A1D: movss xmm2, dword ptr [0x3b1b18] */
    xm2.u[0] = U32(0x003B1B18u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 123A25: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 123A29: movss dword ptr [edi + 0xe0], xmm0 */
    U32((edi + 0xE0u), 0) = xm0.u[0];
    /* 123A31: movss xmm0, dword ptr [edi + 0xe4] */
    xm0.u[0] = U32((edi + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123A39: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 123A3D: movss dword ptr [edi + 0xe4], xmm0 */
    U32((edi + 0xE4u), 0) = xm0.u[0];
    /* 123A45: movss xmm0, dword ptr [edi + 0xe8] */
    xm0.u[0] = U32((edi + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123A4D: mulss xmm0, dword ptr [0x3b1dec] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DECu, 0);
    /* 123A55: movss dword ptr [edi + 0xe8], xmm0 */
    U32((edi + 0xE8u), 0) = xm0.u[0];
    /* 123A5D: jmp 0x123746 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_123746; }
L_123A62: ;
    /* 123A62: mov al, byte ptr [edi + 0x1169] */
    SET_LO8(eax, U8((edi + 0x1169u), 0));
    /* 123A68: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 123A6A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123A6C: jle 0x123918 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_123918; }
    /* 123A72: lea eax, [edi + 0x840] */
    eax = (edi + 0x840u);
    /* 123A78: jmp 0x123a80 */
    goto L_123A80;
L_123A80: ;
    /* 123A80: cmp byte ptr [eax + 0x93], 0 */
    (void)lf_sub(&fl, U8((eax + 0x93u), 0), 0x0u, 0xFFu, 0x80u);
    /* 123A87: je 0x123aca */
    if (CC_E(fl)) goto L_123ACA;
    /* 123A89: mov esi, dword ptr [edi + 0x204] */
    esi = U32((edi + 0x204u), 0);
    /* 123A8F: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 123A92: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 123A96: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 123A99: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 123A9C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 123AA0: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 123AA3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 123AA7: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 123AAB: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 123AAF: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 123AB3: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 123AB7: movss xmm0, dword ptr [0x3b2160] */
    xm0.u[0] = U32(0x003B2160u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123ABF: comiss xmm0, dword ptr [esp + 0x48] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x48u), 0));
    /* 123AC4: ja 0x123916 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_123916; }
L_123ACA: ;
    /* 123ACA: movsx esi, byte ptr [edi + 0x1169] */
    esi = SX8(U8((edi + 0x1169u), 0));
    /* 123AD1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123AD2: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123AD7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 123AD9: jl 0x123a80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123A80; }
    /* 123ADB: jmp 0x123918 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_123918; }
L_123AE0: ;
    /* 123AE0: mov byte ptr [edi + 0x20e], 0 */
    U8((edi + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 123AE7: mov byte ptr [edi + 0x1354], 0 */
    U8((edi + 0x1354u), 0) = (uint8_t)(0x0u);
    /* 123AEE: jmp 0x123afa */
    goto L_123AFA;
L_123AF0: ;
    /* 123AF0: mov al, byte ptr [edi + 0x20e] */
    SET_LO8(eax, U8((edi + 0x20Eu), 0));
    /* 123AF6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123AF8: jne 0x123b01 */
    if (CC_NE(fl)) goto L_123B01;
L_123AFA: ;
    /* 123AFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123AFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123AFC: call 0x1243d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_001243D0)(ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_123B01: ;
    /* 123B01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123B02: mov ecx, edi */
    ecx = edi;
    /* 123B04: call 0x109930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00109930)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 123B09: dec dword ptr [esp + 0x2c] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x2Cu), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 123B0D: jne 0x123692 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123692; }
    /* 123B13: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 123B17: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123B19: je 0x123b30 */
    if (CC_E(fl)) goto L_123B30;
    /* 123B1B: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123B20: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 123B28: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 123B2D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_123B30: ;
    /* 123B30: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 123B36: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 123B39: mov al, byte ptr [ecx + 0xc] */
    SET_LO8(eax, U8((ecx + 0xCu), 0));
    /* 123B3C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 123B3E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123B40: jle 0x123b7a */
    if (CC_LE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00123B7A)(ebp, P_U32(esp, 0));      /* EAXT: fn_00123B7A no escribe EAX en x86 (17-nov) */
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 123B42: jmp 0x123b50 */
    goto L_123B50;
L_123B50: ;
    /* 123B50: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 123B56: cmp byte ptr [edx + esi + 0x4b2], 2 */
    (void)lf_sub(&fl, U8((edx + esi + 0x4B2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 123B5E: jne 0x123b68 */
    if (CC_NE(fl)) goto L_123B68;
    /* 123B60: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123B61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123B62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 123B63: call 0x126920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00126920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_123B68: ;
    /* 123B68: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 123B6E: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 123B71: movsx edx, byte ptr [ecx + 0xc] */
    edx = SX8(U8((ecx + 0xCu), 0));
    /* 123B75: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
