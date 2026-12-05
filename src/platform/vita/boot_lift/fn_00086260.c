/* 0x00086260 — elevado automáticamente de 1141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00011510(void);
extern void fn_00058BE0(void);
extern void fn_0006FEA0(void);
extern void fn_00087080(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_00242AF0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00086260(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2096);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_86260: ;
    /* 86260: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86261: mov ebp, esp */
    ebp = esp;
    /* 86263: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 86266: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 86269: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 8626C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8626D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8626E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8626F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 86271: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86272: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 86276: call 0x6fea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006FEA0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8627B: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 8627E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86280: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 86283: mov byte ptr [ebx + 0x60], cl */
    U8((ebx + 0x60u), 0) = (uint8_t)(LO8(ecx));
    /* 86286: mov byte ptr [ebx + 0x61], 0 */
    U8((ebx + 0x61u), 0) = (uint8_t)(0x0u);
    /* 8628A: mov byte ptr [ebx + 0x62], 0 */
    U8((ebx + 0x62u), 0) = (uint8_t)(0x0u);
    /* 8628E: je 0x86299 */
    if (CC_E(fl)) goto L_86299;
    /* 86290: mov byte ptr [0x55963e], 1 */
    U8(0x0055963Eu, 0) = (uint8_t)(0x1u);
    /* 86297: jmp 0x862a1 */
    goto L_862A1;
L_86299: ;
    /* 86299: movzx edx, word ptr [ebx + 4] */
    edx = U16((ebx + 0x4u), 0);
    /* 8629D: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
L_862A1: ;
    /* 862A1: mov al, byte ptr [ebx + 0x60] */
    SET_LO8(eax, U8((ebx + 0x60u), 0));
    /* 862A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 862A6: lea edi, [ebx + 8] */
    edi = (ebx + 0x8u);
    /* 862A9: je 0x8637f */
    if (CC_E(fl)) goto L_8637F;
    /* 862AF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 862B4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 862B7: mov edx, dword ptr [ecx + 0x468] */
    edx = U32((ecx + 0x468u), 0);
    /* 862BD: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 862BF: mov byte ptr [edi + 4], 0 */
    U8((edi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 862C3: mov byte ptr [edi + 5], 0 */
    U8((edi + 0x5u), 0) = (uint8_t)(0x0u);
    /* 862C7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 862CC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 862CF: mov edx, dword ptr [ecx + 0x46c] */
    edx = U32((ecx + 0x46Cu), 0);
    /* 862D5: mov dword ptr [ebx + 0x10], edx */
    U32((ebx + 0x10u), 0) = (uint32_t)(edx);
    /* 862D8: mov byte ptr [ebx + 0x14], 0 */
    U8((ebx + 0x14u), 0) = (uint8_t)(0x0u);
    /* 862DC: mov byte ptr [ebx + 0x15], 0 */
    U8((ebx + 0x15u), 0) = (uint8_t)(0x0u);
    /* 862E0: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 862E5: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 862E8: mov edx, dword ptr [ecx + 0x60c] */
    edx = U32((ecx + 0x60Cu), 0);
    /* 862EE: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 862F1: mov byte ptr [ebx + 0x1c], 0 */
    U8((ebx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 862F5: mov byte ptr [ebx + 0x1d], 0 */
    U8((ebx + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 862F9: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 862FE: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 86301: mov edx, dword ptr [ecx + 0x2b8] */
    edx = U32((ecx + 0x2B8u), 0);
    /* 86307: mov dword ptr [ebx + 0x20], edx */
    U32((ebx + 0x20u), 0) = (uint32_t)(edx);
    /* 8630A: mov byte ptr [ebx + 0x24], 0 */
    U8((ebx + 0x24u), 0) = (uint8_t)(0x0u);
    /* 8630E: mov byte ptr [ebx + 0x25], 0 */
    U8((ebx + 0x25u), 0) = (uint8_t)(0x0u);
    /* 86312: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 86317: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8631A: mov edx, dword ptr [ecx + 0xbcc] */
    edx = U32((ecx + 0xBCCu), 0);
    /* 86320: mov dword ptr [ebx + 0x28], edx */
    U32((ebx + 0x28u), 0) = (uint32_t)(edx);
    /* 86323: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 86327: mov byte ptr [ebx + 0x2d], 0 */
    U8((ebx + 0x2Du), 0) = (uint8_t)(0x0u);
    /* 8632B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 86330: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 86333: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* 86336: mov dword ptr [ebx + 0x30], edx */
    U32((ebx + 0x30u), 0) = (uint32_t)(edx);
    /* 86339: mov byte ptr [ebx + 0x34], 0 */
    U8((ebx + 0x34u), 0) = (uint8_t)(0x0u);
    /* 8633D: mov byte ptr [ebx + 0x35], 0 */
    U8((ebx + 0x35u), 0) = (uint8_t)(0x0u);
    /* 86341: mov edx, dword ptr [0x57c64c] */
    edx = U32(0x0057C64Cu, 0);
    /* 86347: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8634D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8634F: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 86352: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 86355: mov cx, word ptr [esp + 0xc] */
    SET_LO16(ecx, P_U16((esp + 0xCu), 0));
    /* 8635A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 8635D: add eax, 0xd5f */
    eax = lf_add(&fl, eax, 0xD5Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 86362: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 86365: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* 86368: mov byte ptr [ebx + 0x3c], 0 */
    U8((ebx + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* 8636C: mov byte ptr [ebx + 0x3d], 0 */
    U8((ebx + 0x3Du), 0) = (uint8_t)(0x0u);
    /* 86370: mov word ptr [ebx + 4], cx */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 86374: mov word ptr [ebx + 6], 7 */
    U16((ebx + 0x6u), 0) = (uint16_t)(0x7u);
    /* 8637A: jmp 0x8650e */
    goto L_8650E;
L_8637F: ;
    /* 8637F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 86385: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 86388: mov ecx, dword ptr [eax + 0x468] */
    ecx = U32((eax + 0x468u), 0);
    /* 8638E: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 86390: mov byte ptr [edi + 4], 0 */
    U8((edi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 86394: mov byte ptr [edi + 5], 0 */
    U8((edi + 0x5u), 0) = (uint8_t)(0x0u);
    /* 86398: mov dword ptr [ebx + 0x44], esi */
    U32((ebx + 0x44u), 0) = (uint32_t)(esi);
    /* 8639B: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 863A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 863A2: mov esi, 1 */
    esi = 0x1u;
    /* 863A7: je 0x863bf */
    if (CC_E(fl)) goto L_863BF;
    /* 863A9: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 863AF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 863B1: je 0x863bf */
    if (CC_E(fl)) goto L_863BF;
    /* 863B3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 863B5: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x98u), 0))(ecx);
    /* 863BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 863BD: jne 0x86423 */
    if (CC_NE(fl)) goto L_86423;
L_863BF: ;
    /* 863BF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 863C4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 863C7: mov edx, dword ptr [ecx + 0x474] */
    edx = U32((ecx + 0x474u), 0);
    /* 863CD: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 863D0: mov byte ptr [edi + 0xc], 0 */
    U8((edi + 0xCu), 0) = (uint8_t)(0x0u);
    /* 863D4: mov byte ptr [edi + 0xd], 0 */
    U8((edi + 0xDu), 0) = (uint8_t)(0x0u);
    /* 863D8: mov dword ptr [ebx + 0x48], 1 */
    U32((ebx + 0x48u), 0) = (uint32_t)(0x1u);
    /* 863DF: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 863E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 863E6: mov esi, 2 */
    esi = 0x2u;
    /* 863EB: je 0x86423 */
    if (CC_E(fl)) goto L_86423;
    /* 863ED: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 863F7: jne 0x86423 */
    if (CC_NE(fl)) goto L_86423;
    /* 863F9: mov eax, dword ptr [0x4d55e0] */
    eax = U32(0x004D55E0u, 0);
    /* 863FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86400: jle 0x86423 */
    if (CC_LE(fl)) goto L_86423;
    /* 86402: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 86407: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8640A: mov edx, dword ptr [ecx + 0x2720] */
    edx = U32((ecx + 0x2720u), 0);
    /* 86410: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 86413: mov byte ptr [ebx + 0x1c], 0 */
    U8((ebx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 86417: mov byte ptr [ebx + 0x1d], 0 */
    U8((ebx + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 8641B: mov dword ptr [ebx + 0x4c], esi */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(esi);
    /* 8641E: mov esi, 3 */
    esi = 0x3u;
L_86423: ;
    /* 86423: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 86428: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8642B: mov edx, dword ptr [ecx + 0x60c] */
    edx = U32((ecx + 0x60Cu), 0);
    /* 86431: mov dword ptr [ebx + esi*8 + 8], edx */
    U32((ebx + esi * 8 + 0x8u), 0) = (uint32_t)(edx);
    /* 86435: mov byte ptr [ebx + esi*8 + 0xc], 0 */
    U8((ebx + esi * 8 + 0xCu), 0) = (uint8_t)(0x0u);
    /* 8643A: mov byte ptr [ebx + esi*8 + 0xd], 0 */
    U8((ebx + esi * 8 + 0xDu), 0) = (uint8_t)(0x0u);
    /* 8643F: mov dword ptr [ebx + esi*4 + 0x44], 3 */
    U32((ebx + esi * 4 + 0x44u), 0) = (uint32_t)(0x3u);
    /* 86447: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8644C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8644F: mov edx, dword ptr [ecx + 0x2b8] */
    edx = U32((ecx + 0x2B8u), 0);
    /* 86455: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86456: mov dword ptr [ebx + esi*8 + 8], edx */
    U32((ebx + esi * 8 + 0x8u), 0) = (uint32_t)(edx);
    /* 8645A: mov byte ptr [ebx + esi*8 + 0xc], 0 */
    U8((ebx + esi * 8 + 0xCu), 0) = (uint8_t)(0x0u);
    /* 8645F: mov byte ptr [ebx + esi*8 + 0xd], 0 */
    U8((ebx + esi * 8 + 0xDu), 0) = (uint8_t)(0x0u);
    /* 86464: mov dword ptr [ebx + esi*4 + 0x44], 4 */
    U32((ebx + esi * 4 + 0x44u), 0) = (uint32_t)(0x4u);
    /* 8646C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 86471: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86472: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86474: je 0x864dc */
    if (CC_E(fl)) goto L_864DC;
    /* 86476: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 8647C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 8647E: mov ecx, eax */
    ecx = eax;
    /* 86480: call dword ptr [edx + 0xd4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD4u), 0))(ecx);
    /* 86486: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86488: je 0x864b7 */
    if (CC_E(fl)) goto L_864B7;
    /* 8648A: mov byte ptr [ebx + 0x61], 1 */
    U8((ebx + 0x61u), 0) = (uint8_t)(0x1u);
    /* 8648E: mov edx, dword ptr [0x73b658] */
    edx = U32(0x0073B658u, 0);
    /* 86494: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8649A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8649C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8649F: mov ecx, dword ptr [edx + 0x470] */
    ecx = U32((edx + 0x470u), 0);
    /* 864A5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 864A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 864AA: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 864AD: mov dword ptr [ebx + esi*8 + 8], ecx */
    U32((ebx + esi * 8 + 0x8u), 0) = (uint32_t)(ecx);
    /* 864B1: mov byte ptr [ebx + esi*8 + 0xc], dl */
    U8((ebx + esi * 8 + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 864B5: jmp 0x864f3 */
    goto L_864F3;
L_864B7: ;
    /* 864B7: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 864BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 864BE: je 0x864dc */
    if (CC_E(fl)) goto L_864DC;
    /* 864C0: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 864CA: jne 0x864dc */
    if (CC_NE(fl)) goto L_864DC;
    /* 864CC: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 864D1: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 864D4: mov edx, dword ptr [ecx + 0x480] */
    edx = U32((ecx + 0x480u), 0);
    /* 864DA: jmp 0x864ea */
    goto L_864EA;
L_864DC: ;
    /* 864DC: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 864E1: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 864E4: mov edx, dword ptr [ecx + 0x47c] */
    edx = U32((ecx + 0x47Cu), 0);
L_864EA: ;
    /* 864EA: mov dword ptr [ebx + esi*8 + 8], edx */
    U32((ebx + esi * 8 + 0x8u), 0) = (uint32_t)(edx);
    /* 864EE: mov byte ptr [ebx + esi*8 + 0xc], 0 */
    U8((ebx + esi * 8 + 0xCu), 0) = (uint8_t)(0x0u);
L_864F3: ;
    /* 864F3: mov ax, word ptr [esp + 0xc] */
    SET_LO16(eax, P_U16((esp + 0xCu), 0));
    /* 864F8: mov byte ptr [ebx + esi*8 + 0xd], 0 */
    U8((ebx + esi * 8 + 0xDu), 0) = (uint8_t)(0x0u);
    /* 864FD: mov dword ptr [ebx + esi*4 + 0x44], 5 */
    U32((ebx + esi * 4 + 0x44u), 0) = (uint32_t)(0x5u);
    /* 86505: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86506: mov word ptr [ebx + 4], ax */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 8650A: mov word ptr [ebx + 6], si */
    U16((ebx + 0x6u), 0) = (uint16_t)(LO16(esi));
L_8650E: ;
    /* 8650E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 86514: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 86517: mov cl, byte ptr [ebx + 0x60] */
    SET_LO8(ecx, U8((ebx + 0x60u), 0));
    /* 8651A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8651C: mov eax, dword ptr [edx + 0x464] */
    eax = U32((edx + 0x464u), 0);
    /* 86522: jne 0x865ba */
    if (CC_NE(fl)) goto L_865BA;
    /* 86528: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 8652E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 86530: je 0x865ba */
    if (CC_E(fl)) goto L_865BA;
    /* 86536: cmp ecx, 0x4d4b58 */
    (void)lf_sub(&fl, ecx, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 8653C: jne 0x865ba */
    if (CC_NE(fl)) goto L_865BA;
    /* 8653E: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 86543: mov esi, eax */
    esi = eax;
    /* 86545: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 86548: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 8654D: mov eax, dword ptr [0x4d573c] */
    eax = U32(0x004D573Cu, 0);
    /* 86552: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86553: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86555: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8655A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 8655E: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 86563: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 86566: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86568: je 0x86592 */
    if (CC_E(fl)) goto L_86592;
    /* 8656A: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 86570: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 86572: je 0x86592 */
    if (CC_E(fl)) goto L_86592;
    /* 86574: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 86576: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x98u), 0))(ecx);
    /* 8657C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8657E: je 0x86592 */
    if (CC_E(fl)) goto L_86592;
    /* 86580: movzx eax, byte ptr [0x4d56e1] */
    eax = U8(0x004D56E1u, 0);
    /* 86587: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 8658B: lea edx, [ecx + eax*2] */
    edx = (ecx + eax * 2);
    /* 8658E: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
L_86592: ;
    /* 86592: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 86596: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8659C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8659F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 865A0: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 865A4: mov eax, dword ptr [edx + 0x2ff4] */
    eax = U32((edx + 0x2FF4u), 0);
    /* 865AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 865AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 865AC: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 865B0: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 865B5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 865B8: mov eax, esi */
    eax = esi;
L_865BA: ;
    /* 865BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 865BB: mov eax, 5 */
    eax = 0x5u;
    /* 865C0: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 865C5: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 865CA: mov ecx, dword ptr [0x56c754] */
    ecx = U32(0x0056C754u, 0);
    /* 865D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 865D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 865D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 865D4: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 865D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 865D8: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 865DD: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 865E2: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 865E7: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 865EC: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 865EE: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 865F3: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 865F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 865FA: push 0x184 */
    esp -= 4;
    P_U32(esp, 0) = 0x184u;
    /* 865FF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 86604: mov edx, 3 */
    edx = 0x3u;
    /* 86609: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8660E: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 86613: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 86618: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 8661F: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 86625: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8662D: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 86630: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 86636: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 8663D: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 86644: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 86647: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 8664D: mov byte ptr [0x550359], 7 */
    U8(0x00550359u, 0) = (uint8_t)(0x7u);
    /* 86654: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 8665C: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 86664: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 8666B: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8666E: mov dword ptr [esi + ecx], 0x10 */
    U32((esi + ecx), 0) = (uint32_t)(0x10u);
    /* 86675: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 8667B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8667E: mov dword ptr [eax + edx], 8 */
    U32((eax + edx), 0) = (uint32_t)(0x8u);
    /* 86685: mov al, byte ptr [ebx + 0x60] */
    SET_LO8(eax, U8((ebx + 0x60u), 0));
    /* 86688: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8668A: mov dword ptr [ebx + 0x40], 6 */
    U32((ebx + 0x40u), 0) = (uint32_t)(0x6u);
    /* 86691: je 0x866cb */
    if (CC_E(fl)) goto L_866CB;
    /* 86693: mov eax, ebx */
    eax = ebx;
    /* 86695: call 0x87080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087080)(eax);
    /* 8669A: mov eax, dword ptr [0x57bfd4] */
    eax = U32(0x0057BFD4u, 0);
    /* 8669F: mov dword ptr [ebx + 0x64], eax */
    U32((ebx + 0x64u), 0) = (uint32_t)(eax);
    /* 866A2: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 866A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 866A9: jne 0x866ba */
    if (CC_NE(fl)) goto L_866BA;
    /* 866AB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 866AD: mov byte ptr [ebx + 0x68], al */
    U8((ebx + 0x68u), 0) = (uint8_t)(LO8(eax));
    /* 866B0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 866B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 866B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 866B4: mov esp, ebp */
    esp = ebp;
    /* 866B6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 866B7: ret 8 */
    goto Lret;
L_866BA: ;
    /* 866BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 866BB: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* 866C0: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 866C3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 866C6: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 866C8: mov byte ptr [ebx + 0x68], al */
    U8((ebx + 0x68u), 0) = (uint8_t)(LO8(eax));
L_866CB: ;
    /* 866CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 866CC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 866CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 866CF: mov esp, ebp */
    esp = ebp;
    /* 866D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 866D2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
