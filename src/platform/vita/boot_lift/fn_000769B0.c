/* 0x000769B0 — elevado automáticamente de 676 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017CC0(void);
extern void fn_000F1560(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000769B0(uint32_t ecx)
{
    XB_COV(1941);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_769B0: ;
    /* 769B0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 769B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 769B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 769B5: mov ebp, ecx */
    ebp = ecx;
    /* 769B7: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 769B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 769BA: mov eax, 0x4aeae8 */
    eax = 0x4AEAE8u;
    /* 769BF: mov ecx, 4 */
    ecx = 0x4u;
    /* 769C4: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 769C7: jmp 0x769d0 */
    goto L_769D0;
L_769D0: ;
    /* 769D0: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 769D2: cmp dword ptr [edi + 0x11c], esi */
    (void)lf_sub(&fl, U32((edi + 0x11Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 769D8: je 0x769dc */
    if (CC_E(fl)) goto L_769DC;
    /* 769DA: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_769DC: ;
    /* 769DC: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 769E1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 769E2: jne 0x769d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_769D0; }
    /* 769E4: mov cl, byte ptr [ebp + 0x4c] */
    SET_LO8(ecx, U8((ebp + 0x4Cu), 0));
    /* 769E7: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 769EA: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 769ED: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 769EF: je 0x76a52 */
    if (CC_E(fl)) goto L_76A52;
    /* 769F1: mov byte ptr [ebp + 0x4c], al */
    U8((ebp + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 769F4: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 769F7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 769F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 769FB: jle 0x76a52 */
    if (CC_LE(fl)) goto L_76A52;
    /* 769FD: lea ecx, [ecx] */
    ecx = (ecx);
L_76A00: ;
    /* 76A00: mov al, byte ptr [esi + ebp + 0x42] */
    SET_LO8(eax, U8((esi + ebp + 0x42u), 0));
    /* 76A04: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76A06: je 0x76a4a */
    if (CC_E(fl)) goto L_76A4A;
    /* 76A08: mov al, byte ptr [ebp + 0x4c] */
    SET_LO8(eax, U8((ebp + 0x4Cu), 0));
    /* 76A0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76A0D: jne 0x76a1b */
    if (CC_NE(fl)) goto L_76A1B;
    /* 76A0F: mov al, byte ptr [esi + ebp + 0x38] */
    SET_LO8(eax, U8((esi + ebp + 0x38u), 0));
    /* 76A13: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76A15: jne 0x76a1b */
    if (CC_NE(fl)) goto L_76A1B;
    /* 76A17: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 76A19: jmp 0x76a1d */
    goto L_76A1D;
L_76A1B: ;
    /* 76A1B: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_76A1D: ;
    /* 76A1D: mov ecx, dword ptr [0x550dc4] */
    ecx = U32(0x00550DC4u, 0);
    /* 76A23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76A25: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 76A28: mov byte ptr [ecx + esi*8 + 4], al */
    U8((ecx + esi * 8 + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 76A2C: mov edi, dword ptr [0x550e58] */
    edi = U32(0x00550E58u, 0);
    /* 76A32: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 76A3A: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 76A3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76A3D: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 76A40: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* 76A45: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_76A4A: ;
    /* 76A4A: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 76A4D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76A4E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76A50: jl 0x76a00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_76A00; }
L_76A52: ;
    /* 76A52: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 76A59: jne 0x76c54 */
    if (CC_NE(fl)) goto L_76C54;
    /* 76A5F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 76A61: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 76A65: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 76A6A: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 76A6F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_76A71: ;
    /* 76A71: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 76A74: mov ecx, dword ptr [esp + edx*4 + 0xc] */
    ecx = U32((esp + edx * 4 + 0xCu), 0);
    /* 76A78: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 76A7A: je 0x76a87 */
    if (CC_E(fl)) goto L_76A87;
    /* 76A7C: cmp word ptr [ecx + 0x40], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 76A81: jne 0x76b16 */
    if (CC_NE(fl)) goto L_76B16;
L_76A87: ;
    /* 76A87: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 76A89: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 76A8B: jl 0x76a71 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_76A71; }
    /* 76A8D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 76A8F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 76A94: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 76A99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76A9B: je 0x76c06 */
    if (CC_E(fl)) goto L_76C06;
    /* 76AA1: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 76AA6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76AA8: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76AB0: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 76ABA: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 76AC1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 76AC9: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 76AD3: jne 0x76c54 */
    if (CC_NE(fl)) goto L_76C54;
    /* 76AD9: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 76ADE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76AE0: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 76AE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76AE9: je 0x76bdf */
    if (CC_E(fl)) goto L_76BDF;
    /* 76AEF: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 76AF4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 76AF6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 76AFB: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 76B00: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 76B05: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 76B0A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 76B0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76B10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76B11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76B12: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 76B15: ret  */
    goto Lret;
L_76B16: ;
    /* 76B16: mov byte ptr [0x4af104], al */
    U8(0x004AF104u, 0) = (uint8_t)(LO8(eax));
    /* 76B1B: movzx eax, word ptr [ebp + 0x4e] */
    eax = U16((ebp + 0x4Eu), 0);
    /* 76B1F: mov cl, byte ptr [ebp + eax*8 + 0x58] */
    SET_LO8(ecx, U8((ebp + eax * 8 + 0x58u), 0));
    /* 76B23: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 76B25: jne 0x76c54 */
    if (CC_NE(fl)) goto L_76C54;
    /* 76B2B: mov cl, byte ptr [ebp + 0x4c] */
    SET_LO8(ecx, U8((ebp + 0x4Cu), 0));
    /* 76B2E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 76B30: je 0x76b3e */
    if (CC_E(fl)) goto L_76B3E;
    /* 76B32: mov cl, byte ptr [eax + ebp + 0x42] */
    SET_LO8(ecx, U8((eax + ebp + 0x42u), 0));
    /* 76B36: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 76B38: jne 0x76c54 */
    if (CC_NE(fl)) goto L_76C54;
L_76B3E: ;
    /* 76B3E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76B46: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 76B49: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 76B50: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 76B55: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 76B5A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76B5C: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 76B66: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 76B6D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 76B75: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 76B7F: jne 0x76c54 */
    if (CC_NE(fl)) goto L_76C54;
    /* 76B85: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 76B8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76B8C: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 76B93: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76B95: je 0x76bbb */
    if (CC_E(fl)) goto L_76BBB;
    /* 76B97: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 76B99: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 76B9E: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 76BA3: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 76BA8: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 76BAD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76BAF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 76BB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76BB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76BB6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76BB7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 76BBA: ret  */
    goto Lret;
L_76BBB: ;
    /* 76BBB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76BBD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 76BC2: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 76BC7: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 76BCC: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 76BD1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76BD3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 76BD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76BD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76BDA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76BDB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 76BDE: ret  */
    goto Lret;
L_76BDF: ;
    /* 76BDF: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 76BE4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76BE6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 76BEB: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 76BF0: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 76BF5: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 76BFA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 76BFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76C00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76C01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76C02: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 76C05: ret  */
    goto Lret;
L_76C06: ;
    /* 76C06: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 76C08: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 76C0D: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 76C12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76C14: je 0x76c2d */
    if (CC_E(fl)) goto L_76C2D;
    /* 76C16: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76C18: mov ax, word ptr [ebp + 0x4e] */
    SET_LO16(eax, U16((ebp + 0x4Eu), 0));
    /* 76C1C: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 76C1F: je 0x76c2d */
    if (CC_E(fl)) goto L_76C2D;
    /* 76C21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76C22: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76C23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76C24: mov word ptr [ebp + 0x4e], ax */
    U16((ebp + 0x4Eu), 0) = (uint16_t)(LO16(eax));
    /* 76C28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76C29: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 76C2C: ret  */
    goto Lret;
L_76C2D: ;
    /* 76C2D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 76C2F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 76C34: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 76C39: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76C3B: je 0x76c54 */
    if (CC_E(fl)) goto L_76C54;
    /* 76C3D: movzx edx, word ptr [ebp + 0x50] */
    edx = U16((ebp + 0x50u), 0);
    /* 76C41: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76C43: mov ax, word ptr [ebp + 0x4e] */
    SET_LO16(eax, U16((ebp + 0x4Eu), 0));
    /* 76C47: movzx ecx, ax */
    ecx = LO16(eax);
    /* 76C4A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76C4B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 76C4D: jge 0x76c54 */
    if (CC_GE(fl)) goto L_76C54;
    /* 76C4F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76C50: mov word ptr [ebp + 0x4e], ax */
    U16((ebp + 0x4Eu), 0) = (uint16_t)(LO16(eax));
L_76C54: ;
    /* 76C54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76C55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76C56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76C57: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 76C5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
