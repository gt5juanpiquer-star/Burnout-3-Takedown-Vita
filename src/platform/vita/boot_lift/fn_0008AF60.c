/* 0x0008AF60 — elevado automáticamente de 889 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A9A0(void);
extern void fn_0008B2E0(void);
extern void fn_000CC1E0(void);
extern void fn_000D5ED0(void);
extern void fn_000ED540(void);
extern void fn_000FDA60(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008AF60(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2152);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8AF60: ;
    /* 8AF60: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AF63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AF64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AF65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AF66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AF67: mov edi, eax */
    edi = eax;
    /* 8AF69: mov ecx, dword ptr [edi + 0x3c] */
    ecx = U32((edi + 0x3Cu), 0);
    /* 8AF6C: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 8AF6F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 8AF73: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 8AF75: mov ecx, eax */
    ecx = eax;
    /* 8AF77: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 8AF79: and ecx, 0x20000 */
    ecx = lf_logic(&fl, ecx & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AF7F: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 8AF83: mov byte ptr [esp + 0x17], bl */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(ebx));
    /* 8AF87: mov ecx, 0 */
    ecx = 0x0u;
    /* 8AF8C: je 0x8af94 */
    if (CC_E(fl)) goto L_8AF94;
    /* 8AF8E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8AF90: jne 0x8af94 */
    if (CC_NE(fl)) goto L_8AF94;
    /* 8AF92: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_8AF94: ;
    /* 8AF94: mov ecx, eax */
    ecx = eax;
    /* 8AF96: and ecx, 0x800000 */
    ecx = lf_logic(&fl, ecx & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AF9C: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 8AFA0: mov ecx, 0 */
    ecx = 0x0u;
    /* 8AFA5: je 0x8afad */
    if (CC_E(fl)) goto L_8AFAD;
    /* 8AFA7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8AFA9: jne 0x8afad */
    if (CC_NE(fl)) goto L_8AFAD;
    /* 8AFAB: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_8AFAD: ;
    /* 8AFAD: and eax, 0x200000 */
    eax = lf_logic(&fl, eax & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AFB2: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 8AFB6: mov eax, 0 */
    eax = 0x0u;
    /* 8AFBB: je 0x8afc6 */
    if (CC_E(fl)) goto L_8AFC6;
    /* 8AFBD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8AFBF: jne 0x8afc6 */
    if (CC_NE(fl)) goto L_8AFC6;
    /* 8AFC1: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
L_8AFC6: ;
    /* 8AFC6: mov al, byte ptr [edi + 0x20] */
    SET_LO8(eax, U8((edi + 0x20u), 0));
    /* 8AFC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AFCB: je 0x8b109 */
    if (CC_E(fl)) goto L_8B109;
    /* 8AFD1: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 8AFD5: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8AFDA: je 0x8b109 */
    if (CC_E(fl)) goto L_8B109;
    /* 8AFE0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8AFE2: je 0x8b054 */
    if (CC_E(fl)) goto L_8B054;
    /* 8AFE4: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 8AFE9: mov dword ptr [edi + 0x24], 1 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x1u);
    /* 8AFF0: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 8AFF5: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8AFFA: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 8AFFF: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8B005: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 8B008: mov esi, dword ptr [eax + 0x48c] */
    esi = U32((eax + 0x48Cu), 0);
L_8B00E: ;
    /* 8B00E: mov ebp, dword ptr [0x3ec0a0] */
    ebp = U32(0x003EC0A0u, 0);
    /* 8B014: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B016: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B018: cmp ebp, 0xa */
    (void)lf_sub(&fl, ebp, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B01B: jg 0x8b027 */
    if (CC_G(fl)) goto L_8B027;
    /* 8B01D: mov edx, dword ptr [ebp*4 + 0x3ec020] */
    edx = U32((ebp * 4 + 0x3EC020u), 0);
    /* 8B024: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8B027: ;
    /* 8B027: mov ebp, dword ptr [0x3ec0a4] */
    ebp = U32(0x003EC0A4u, 0);
    /* 8B02D: cmp ebp, 0xa */
    (void)lf_sub(&fl, ebp, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B030: jg 0x8b03c */
    if (CC_G(fl)) goto L_8B03C;
    /* 8B032: mov ecx, dword ptr [ebp*4 + 0x3ec020] */
    ecx = U32((ebp * 4 + 0x3EC020u), 0);
    /* 8B039: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8B03C: ;
    /* 8B03C: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 8B03E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B03F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B040: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B041: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 8B043: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8B045: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8B04A: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8B04F: jmp 0x8b109 */
    goto L_8B109;
L_8B054: ;
    /* 8B054: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 8B056: je 0x8b09a */
    if (CC_E(fl)) goto L_8B09A;
    /* 8B058: call 0x8a9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A9A0)();
    /* 8B05D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B05F: je 0x8b06b */
    if (CC_E(fl)) goto L_8B06B;
    /* 8B061: call 0x8b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B2E0)();
    /* 8B066: jmp 0x8b109 */
    goto L_8B109;
L_8B06B: ;
    /* 8B06B: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 8B070: mov dword ptr [edi + 0x24], 2 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x2u);
    /* 8B077: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 8B07C: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8B081: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 8B086: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8B08C: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8B08F: mov esi, dword ptr [eax + 0x490] */
    esi = U32((eax + 0x490u), 0);
    /* 8B095: jmp 0x8b00e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8B00E; }
L_8B09A: ;
    /* 8B09A: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 8B09F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B0A1: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B0A9: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 8B0B3: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8B0BA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8B0C2: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8B0CC: jne 0x8b109 */
    if (CC_NE(fl)) goto L_8B109;
    /* 8B0CE: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8B0D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B0D5: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 8B0DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8B0DE: je 0x8b0e9 */
    if (CC_E(fl)) goto L_8B0E9;
    /* 8B0E0: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8B0E5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8B0E7: jmp 0x8b0f0 */
    goto L_8B0F0;
L_8B0E9: ;
    /* 8B0E9: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8B0EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8B0F0: ;
    /* 8B0F0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8B0F5: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8B0FA: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8B0FF: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8B104: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8B109: ;
    /* 8B109: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 8B10F: mov eax, dword ptr [edx + 0x1b8] */
    eax = U32((edx + 0x1B8u), 0);
    /* 8B115: mov cl, byte ptr [eax + 0x5d] */
    SET_LO8(ecx, U8((eax + 0x5Du), 0));
    /* 8B118: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8B11A: je 0x8b121 */
    if (CC_E(fl)) goto L_8B121;
    /* 8B11C: call 0x8b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B2E0)();
L_8B121: ;
    /* 8B121: mov al, byte ptr [edi + 0x21] */
    SET_LO8(eax, U8((edi + 0x21u), 0));
    /* 8B124: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B126: je 0x8b2cf */
    if (CC_E(fl)) goto L_8B2CF;
    /* 8B12C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 8B130: cmp word ptr [ecx + 0x40], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8B135: je 0x8b2cf */
    if (CC_E(fl)) goto L_8B2CF;
    /* 8B13B: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 8B13F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B141: je 0x8b25b */
    if (CC_E(fl)) goto L_8B25B;
    /* 8B147: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 8B14C: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8B151: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B153: je 0x8b1e6 */
    if (CC_E(fl)) goto L_8B1E6;
    /* 8B159: call 0x8a9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A9A0)();
    /* 8B15E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B160: je 0x8b171 */
    if (CC_E(fl)) goto L_8B171;
    /* 8B162: call 0x8b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B2E0)();
    /* 8B167: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8B168: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B169: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B16A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8B16B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B16E: ret 4 */
    goto Lret;
L_8B171: ;
    /* 8B171: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 8B176: mov dword ptr [edi + 0x24], 2 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x2u);
    /* 8B17D: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 8B182: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8B187: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 8B18C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8B192: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8B195: mov edi, dword ptr [0x3ec0a0] */
    edi = U32(0x003EC0A0u, 0);
    /* 8B19B: mov esi, dword ptr [eax + 0x490] */
    esi = U32((eax + 0x490u), 0);
    /* 8B1A1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B1A3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B1A5: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B1A8: jg 0x8b1b4 */
    if (CC_G(fl)) goto L_8B1B4;
    /* 8B1AA: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 8B1B1: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8B1B4: ;
    /* 8B1B4: mov edi, dword ptr [0x3ec0a4] */
    edi = U32(0x003EC0A4u, 0);
    /* 8B1BA: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B1BD: jg 0x8b1c9 */
    if (CC_G(fl)) goto L_8B1C9;
    /* 8B1BF: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 8B1C6: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8B1C9: ;
    /* 8B1C9: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 8B1CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B1CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B1CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B1CE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 8B1D0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8B1D2: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8B1D7: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8B1DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8B1DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B1DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B1DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8B1E0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B1E3: ret 4 */
    goto Lret;
L_8B1E6: ;
    /* 8B1E6: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 8B1EB: mov dword ptr [edi + 0x24], 4 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x4u);
    /* 8B1F2: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 8B1F7: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8B1FC: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 8B201: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8B207: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8B20A: mov esi, dword ptr [0x3ec078] */
    esi = U32(0x003EC078u, 0);
    /* 8B210: mov edi, dword ptr [eax + 0x1518] */
    edi = U32((eax + 0x1518u), 0);
    /* 8B216: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B218: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B21A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B21D: jg 0x8b229 */
    if (CC_G(fl)) goto L_8B229;
    /* 8B21F: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 8B226: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8B229: ;
    /* 8B229: mov esi, dword ptr [0x3ec07c] */
    esi = U32(0x003EC07Cu, 0);
    /* 8B22F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B232: jg 0x8b23e */
    if (CC_G(fl)) goto L_8B23E;
    /* 8B234: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 8B23B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8B23E: ;
    /* 8B23E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8B240: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B241: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B242: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B243: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8B245: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8B247: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8B24C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8B251: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8B252: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B253: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B254: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8B255: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B258: ret 4 */
    goto Lret;
L_8B25B: ;
    /* 8B25B: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 8B262: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8B267: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B269: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B271: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 8B27B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8B282: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8B28A: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8B294: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 8B29A: jne 0x8b2cf */
    if (CC_NE(fl)) goto L_8B2CF;
    /* 8B29C: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8B2A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B2A3: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8B2AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8B2AC: je 0x8b2b2 */
    if (CC_E(fl)) goto L_8B2B2;
    /* 8B2AE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8B2B0: jmp 0x8b2b4 */
    goto L_8B2B4;
L_8B2B2: ;
    /* 8B2B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8B2B4: ;
    /* 8B2B4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8B2B9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8B2BE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8B2C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8B2C5: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8B2CA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8B2CF: ;
    /* 8B2CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8B2D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B2D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B2D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8B2D3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B2D6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
