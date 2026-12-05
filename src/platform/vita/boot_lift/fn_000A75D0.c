/* 0x000A75D0 — elevado automáticamente de 543 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000A84E0(void);
extern void fn_000A8720(void);
extern void fn_000A8F70(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_001BD9B0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000A75D0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2354);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_A75D0: ;
    /* A75D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A75D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A75D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A75D3: mov edi, eax */
    edi = eax;
    /* A75D5: mov al, byte ptr [edi + 0x45d] */
    SET_LO8(eax, U8((edi + 0x45Du), 0));
    /* A75DB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A75DD: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* A75DF: jne 0xa75fc */
    if (CC_NE(fl)) goto L_A75FC;
    /* A75E1: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A75E6: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A75EB: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A75EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A75F0: je 0xa77eb */
    if (CC_E(fl)) goto L_A77EB;
    /* A75F6: mov byte ptr [edi + 0x45d], bl */
    U8((edi + 0x45Du), 0) = (uint8_t)(LO8(ebx));
L_A75FC: ;
    /* A75FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A75FE: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A7603: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A7608: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A760A: je 0xa76c4 */
    if (CC_E(fl)) goto L_A76C4;
    /* A7610: movzx eax, word ptr [edi + 0x2c] */
    eax = U16((edi + 0x2Cu), 0);
    /* A7614: mov ecx, 3 */
    ecx = 0x3u;
    /* A7619: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A761B: ja 0xa77eb */
    if (CC_A(fl)) goto L_A77EB;
    /* A7621: jmp dword ptr [eax*4 + 0xa77f0] */
    switch (eax) {
    case 0: goto L_A7628;
    case 1: goto L_A763D;
    case 2: goto L_A7694;
    case 3: goto L_A76AD;
    default: goto Lret;
    }
L_A7628: ;
    /* A7628: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* A762E: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* A7635: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* A763B: jmp 0xa7650 */
    goto L_A7650;
L_A763D: ;
    /* A763D: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* A7644: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* A764A: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
L_A7650: ;
    /* A7650: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A7656: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A765E: mov eax, 1 */
    eax = 0x1u;
    /* A7663: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* A7668: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A766E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A7676: jne 0xa77eb */
    if (CC_NE(fl)) goto L_A77EB;
    /* A767C: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A7682: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* A7687: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7688: je 0xa77cf */
    if (CC_E(fl)) goto L_A77CF;
    /* A768E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A768F: jmp 0xa77d0 */
    goto L_A77D0;
L_A7694: ;
    /* A7694: call 0xa8f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A8F70)();
    /* A7699: mov eax, edi */
    eax = edi;
    /* A769B: call 0xa84e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A84E0)(eax);
    /* A76A0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A76A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A76A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A76A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A76A8: jmp 0x141780 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    esp -= 4;
    goto Lret;
L_A76AD: ;
    /* A76AD: call 0xa8f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A8F70)();
    /* A76B2: call 0xa8720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8720)(edi);
    /* A76B7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A76BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A76BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A76BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A76BF: jmp 0x141780 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    esp -= 4;
    goto Lret;
L_A76C4: ;
    /* A76C4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A76C6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A76CB: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A76D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A76D2: je 0xa7737 */
    if (CC_E(fl)) goto L_A7737;
    /* A76D4: mov byte ptr [edi + 0x45d], 8 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x8u);
    /* A76DB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A76E0: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A76E6: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* A76E9: mov edi, dword ptr [eax + 0x30fc] */
    edi = U32((eax + 0x30FCu), 0);
    /* A76EF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A76F1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A76F3: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A76F6: jg 0xa7702 */
    if (CC_G(fl)) goto L_A7702;
    /* A76F8: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A76FF: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A7702: ;
    /* A7702: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A7708: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A770B: jg 0xa7717 */
    if (CC_G(fl)) goto L_A7717;
    /* A770D: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A7714: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A7717: ;
    /* A7717: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A7719: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A771A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A771B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A771C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A771D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A771F: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A7724: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A7729: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A772E: call 0x1bd9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BD9B0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A7733: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7734: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7735: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7736: ret  */
    goto Lret;
L_A7737: ;
    /* A7737: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7739: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A773E: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A7743: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7745: je 0xa775b */
    if (CC_E(fl)) goto L_A775B;
    /* A7747: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7749: mov ax, word ptr [edi + 0x2c] */
    SET_LO16(eax, U16((edi + 0x2Cu), 0));
    /* A774D: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* A7750: je 0xa775b */
    if (CC_E(fl)) goto L_A775B;
    /* A7752: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7753: mov word ptr [edi + 0x2c], ax */
    U16((edi + 0x2Cu), 0) = (uint16_t)(LO16(eax));
    /* A7757: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7758: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7759: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A775A: ret  */
    goto Lret;
L_A775B: ;
    /* A775B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A775D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7762: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A7767: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7769: je 0xa7777 */
    if (CC_E(fl)) goto L_A7777;
    /* A776B: lea eax, [edi + 0x2c] */
    eax = (edi + 0x2Cu);
    /* A776E: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* A7773: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7775: jne 0xa77eb */
    if (CC_NE(fl)) goto L_A77EB;
L_A7777: ;
    /* A7777: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7779: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A777E: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A7783: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7785: je 0xa77eb */
    if (CC_E(fl)) goto L_A77EB;
    /* A7787: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A778D: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A7795: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* A779F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A77A5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A77AD: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A77B7: jne 0xa77eb */
    if (CC_NE(fl)) goto L_A77EB;
    /* A77B9: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A77BF: mov eax, 1 */
    eax = 0x1u;
    /* A77C4: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* A77C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A77CA: je 0xa77cf */
    if (CC_E(fl)) goto L_A77CF;
    /* A77CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A77CD: jmp 0xa77d0 */
    goto L_A77D0;
L_A77CF: ;
    /* A77CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A77D0: ;
    /* A77D0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A77D5: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A77DA: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A77DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A77E1: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A77E6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A77EB: ;
    /* A77EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A77EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A77ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A77EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
