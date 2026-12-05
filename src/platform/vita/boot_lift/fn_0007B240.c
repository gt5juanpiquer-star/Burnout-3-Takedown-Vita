/* 0x0007B240 — elevado automáticamente de 924 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001C0E0(void);
extern void fn_0001C2E0(void);
extern void fn_0007B610(void);
extern void fn_0007B7C0(void);
extern void fn_0007B9B0(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007B240(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1995);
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_7B240: ;
    /* 7B240: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B247: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B248: mov esi, ecx */
    esi = ecx;
    /* 7B24A: jne 0x7b5da */
    if (CC_NE(fl)) goto L_7B5DA;
    /* 7B250: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B251: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B252: movsx ebp, byte ptr [0x4af105] */
    ebp = SX8(U8(0x004AF105u, 0));
    /* 7B259: imul ebp, ebp, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 7B25F: add ebp, 0x4aeae4 */
    ebp = lf_add(&fl, ebp, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B265: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B267: cmp word ptr [ebp + 0x40], bx */
    (void)lf_sub(&fl, U16((ebp + 0x40u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B26B: je 0x7b3d6 */
    if (CC_E(fl)) goto L_7B3D6;
    /* 7B271: movzx eax, word ptr [esi + 0x14] */
    eax = U16((esi + 0x14u), 0);
    /* 7B275: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B278: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 7B27B: ja 0x7b5d8 */
    if (CC_A(fl)) goto L_7B5D8;
    /* 7B281: jmp dword ptr [eax*4 + 0x7b5dc] */
    switch (eax) {
    case 0: goto L_7B288;
    case 1: goto L_7B2DB;
    case 2: goto L_7B2F5;
    case 3: goto L_7B304;
    case 4: goto L_7B5D8;
    case 5: goto L_7B5D8;
    case 6: goto L_7B39F;
    case 7: goto L_7B3B0;
    case 8: goto L_7B4D0;
    case 9: goto L_7B4FF;
    case 10: goto L_7B535;
    case 11: goto L_7B56B;
    case 12: goto L_7B5A1;
    default: goto Lret;
    }
L_7B288: ;
    /* 7B288: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 7B28D: call 0x1c0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001C0E0)(eax);
    /* 7B292: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 7B299: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
L_7B29E: ;
    /* 7B29E: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7B2A4: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7B2AC: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 7B2B6: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7B2BC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7B2C4: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7B2CE: jne 0x7b5d8 */
    if (CC_NE(fl)) goto L_7B5D8;
    /* 7B2D4: mov eax, 1 */
    eax = 0x1u;
    /* 7B2D9: jmp 0x7b351 */
    goto L_7B351;
L_7B2DB: ;
    /* 7B2DB: mov edx, dword ptr [0x44d37c] */
    edx = U32(0x0044D37Cu, 0);
    /* 7B2E1: call 0x1c2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001C2E0)(edx);
    /* 7B2E6: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 7B2ED: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 7B2F3: jmp 0x7b29e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7B29E; }
L_7B2F5: ;
    /* 7B2F5: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 7B2FC: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 7B302: jmp 0x7b311 */
    goto L_7B311;
L_7B304: ;
    /* 7B304: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 7B30B: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
L_7B311: ;
    /* 7B311: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7B317: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7B31F: mov eax, 1 */
    eax = 0x1u;
    /* 7B324: mov byte ptr [0x4a2104], al */
    U8(0x004A2104u, 0) = (uint8_t)(LO8(eax));
    /* 7B329: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 7B333: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7B339: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7B341: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7B34B: jne 0x7b5d8 */
    if (CC_NE(fl)) goto L_7B5D8;
L_7B351: ;
    /* 7B351: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7B357: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 7B35C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B35D: je 0x7b37f */
    if (CC_E(fl)) goto L_7B37F;
    /* 7B35F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B360: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7B365: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7B36A: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7B36F: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7B374: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7B376: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7B37B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B37C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B37D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B37E: ret  */
    goto Lret;
L_7B37F: ;
    /* 7B37F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B380: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7B385: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7B38A: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7B38F: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7B394: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7B396: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7B39B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B39C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B39D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B39E: ret  */
    goto Lret;
L_7B39F: ;
    /* 7B39F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 7B3A2: call 0x7b7c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0007B7C0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7B3A7: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B3AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B3AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B3AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B3AF: ret  */
    goto Lret;
L_7B3B0: ;
    /* 7B3B0: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 7B3B5: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 7B3B8: mov cl, byte ptr [edx + eax + 0x433] */
    SET_LO8(ecx, U8((edx + eax + 0x433u), 0));
    /* 7B3BF: lea eax, [edx + eax + 0x433] */
    eax = (edx + eax + 0x433u);
    /* 7B3C6: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 7B3C8: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 7B3CB: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 7B3CD: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B3D2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B3D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B3D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B3D5: ret  */
    goto Lret;
L_7B3D6: ;
    /* 7B3D6: cmp word ptr [ebp + 0x58], bx */
    (void)lf_sub(&fl, U16((ebp + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B3DA: je 0x7b46f */
    if (CC_E(fl)) goto L_7B46F;
    /* 7B3E0: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7B3E6: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7B3EE: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7B3F8: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7B3FE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7B406: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7B410: jne 0x7b5d8 */
    if (CC_NE(fl)) goto L_7B5D8;
    /* 7B416: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7B41C: mov eax, 1 */
    eax = 0x1u;
    /* 7B421: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 7B426: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B427: je 0x7b44c */
    if (CC_E(fl)) goto L_7B44C;
    /* 7B429: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B42A: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7B42F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7B434: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7B439: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7B43E: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7B443: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7B448: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B449: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B44A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B44B: ret  */
    goto Lret;
L_7B44C: ;
    /* 7B44C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7B451: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B452: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7B457: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7B45C: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7B461: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7B466: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7B46B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B46C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B46D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B46E: ret  */
    goto Lret;
L_7B46F: ;
    /* 7B46F: cmp word ptr [ebp + 0x28], bx */
    (void)lf_sub(&fl, U16((ebp + 0x28u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B473: je 0x7b489 */
    if (CC_E(fl)) goto L_7B489;
    /* 7B475: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7B477: mov ax, word ptr [esi + 0x14] */
    SET_LO16(eax, U16((esi + 0x14u), 0));
    /* 7B47B: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B47E: je 0x7b489 */
    if (CC_E(fl)) goto L_7B489;
    /* 7B480: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B481: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B482: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B483: mov word ptr [esi + 0x14], ax */
    U16((esi + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 7B487: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B488: ret  */
    goto Lret;
L_7B489: ;
    /* 7B489: cmp word ptr [ebp + 0x34], bx */
    (void)lf_sub(&fl, U16((ebp + 0x34u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B48D: je 0x7b49f */
    if (CC_E(fl)) goto L_7B49F;
    /* 7B48F: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 7B492: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 7B497: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7B499: jne 0x7b5d8 */
    if (CC_NE(fl)) goto L_7B5D8;
L_7B49F: ;
    /* 7B49F: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 7B4A3: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B4A6: jne 0x7b4b2 */
    if (CC_NE(fl)) goto L_7B4B2;
    /* 7B4A8: cmp word ptr [ebp + 0x1c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B4AC: je 0x7b5d8 */
    if (CC_E(fl)) goto L_7B5D8;
L_7B4B2: ;
    /* 7B4B2: movzx edx, word ptr [esi + 0x14] */
    edx = U16((esi + 0x14u), 0);
    /* 7B4B6: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7B4BC: add edx, -4 */
    edx = lf_add(&fl, edx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7B4BF: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B4C2: ja 0x7b5d8 */
    if (CC_A(fl)) goto L_7B5D8;
    /* 7B4C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B4C9: jmp dword ptr [edx*4 + 0x7b5fc] */
    switch (edx) {
    case 0: goto L_7B4D0;
    case 1: goto L_7B4FF;
    case 2: goto L_7B535;
    case 3: goto L_7B56B;
    case 4: goto L_7B5A1;
    default: goto Lret;
    }
L_7B4D0: ;
    /* 7B4D0: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B4D3: je 0x7b4f0 */
    if (CC_E(fl)) goto L_7B4F0;
    /* 7B4D5: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 7B4D8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B4DA: lea edi, [ecx + 0x40] */
    edi = (ecx + 0x40u);
    /* 7B4DD: jbe 0x7b4f0 */
    if (CC_BE(fl)) goto L_7B4F0;
L_7B4DF: ;
    /* 7B4DF: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 7B4E1: call 0x7b9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0007B9B0)(edi, P_U32(esp, 0));
    esp += 4;
    /* 7B4E6: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B4EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B4EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B4ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B4EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B4EF: ret  */
    goto Lret;
L_7B4F0: ;
    /* 7B4F0: cmp word ptr [ebp + 0x1c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B4F4: je 0x7b5d2 */
    if (CC_E(fl)) goto L_7B5D2;
    /* 7B4FA: lea edi, [ecx + 0x40] */
    edi = (ecx + 0x40u);
    /* 7B4FD: jmp 0x7b51b */
    goto L_7B51B;
L_7B4FF: ;
    /* 7B4FF: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B502: je 0x7b50e */
    if (CC_E(fl)) goto L_7B50E;
    /* 7B504: mov eax, dword ptr [ecx + 0x44] */
    eax = U32((ecx + 0x44u), 0);
    /* 7B507: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B509: lea edi, [ecx + 0x44] */
    edi = (ecx + 0x44u);
    /* 7B50C: ja 0x7b4df */
    if (CC_A(fl)) { XB_PUNTO(); goto L_7B4DF; }
L_7B50E: ;
    /* 7B50E: cmp word ptr [ebp + 0x1c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B512: je 0x7b5d2 */
    if (CC_E(fl)) goto L_7B5D2;
    /* 7B518: lea edi, [ecx + 0x44] */
    edi = (ecx + 0x44u);
L_7B51B: ;
    /* 7B51B: cmp dword ptr [edi], -1 */
    (void)lf_sub(&fl, U32((edi), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7B51E: jae 0x7b5d2 */
    if (CC_AE(fl)) goto L_7B5D2;
    /* 7B524: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7B526: call 0x7b9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0007B9B0)(edi, P_U32(esp, 0));
    esp += 4;
    /* 7B52B: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B530: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B531: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B532: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B533: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B534: ret  */
    goto Lret;
L_7B535: ;
    /* 7B535: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B538: je 0x7b54f */
    if (CC_E(fl)) goto L_7B54F;
    /* 7B53A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 7B53D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B53F: jle 0x7b54f */
    if (CC_LE(fl)) goto L_7B54F;
    /* 7B541: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B542: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 7B545: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B54A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B54B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B54C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B54D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B54E: ret  */
    goto Lret;
L_7B54F: ;
    /* 7B54F: cmp word ptr [ebp + 0x1c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B553: je 0x7b5d2 */
    if (CC_E(fl)) goto L_7B5D2;
    /* 7B555: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 7B558: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B55B: jge 0x7b5d2 */
    if (CC_GE(fl)) goto L_7B5D2;
    /* 7B55D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B55E: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 7B561: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B566: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B567: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B568: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B569: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B56A: ret  */
    goto Lret;
L_7B56B: ;
    /* 7B56B: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B56E: je 0x7b585 */
    if (CC_E(fl)) goto L_7B585;
    /* 7B570: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 7B573: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B575: jle 0x7b585 */
    if (CC_LE(fl)) goto L_7B585;
    /* 7B577: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B578: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 7B57B: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B580: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B581: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B582: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B583: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B584: ret  */
    goto Lret;
L_7B585: ;
    /* 7B585: cmp word ptr [ebp + 0x1c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B589: je 0x7b5d2 */
    if (CC_E(fl)) goto L_7B5D2;
    /* 7B58B: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 7B58E: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B591: jge 0x7b5d2 */
    if (CC_GE(fl)) goto L_7B5D2;
    /* 7B593: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B594: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 7B597: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B59C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B59D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B59E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B59F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B5A0: ret  */
    goto Lret;
L_7B5A1: ;
    /* 7B5A1: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B5A4: mov eax, dword ptr [0x4a2148] */
    eax = U32(0x004A2148u, 0);
    /* 7B5A9: je 0x7b5bf */
    if (CC_E(fl)) goto L_7B5BF;
    /* 7B5AB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B5AD: jbe 0x7b5bf */
    if (CC_BE(fl)) goto L_7B5BF;
    /* 7B5AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B5B0: mov dword ptr [0x4a2148], eax */
    U32(0x004A2148u, 0) = (uint32_t)(eax);
    /* 7B5B5: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B5BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B5BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B5BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B5BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B5BE: ret  */
    goto Lret;
L_7B5BF: ;
    /* 7B5BF: cmp word ptr [ebp + 0x1c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7B5C3: je 0x7b5d2 */
    if (CC_E(fl)) goto L_7B5D2;
    /* 7B5C5: cmp eax, 0x3e8 */
    (void)lf_sub(&fl, eax, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B5CA: jae 0x7b5d2 */
    if (CC_AE(fl)) goto L_7B5D2;
    /* 7B5CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B5CD: mov dword ptr [0x4a2148], eax */
    U32(0x004A2148u, 0) = (uint32_t)(eax);
L_7B5D2: ;
    /* 7B5D2: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B5D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_7B5D8: ;
    /* 7B5D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B5D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_7B5DA: ;
    /* 7B5DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B5DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
