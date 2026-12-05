/* 0x0006BE40 — elevado automáticamente de 1185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005EAC0(void);
extern void fn_00087260(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

#define CHKC() do { extern void chk464b(const char *, int); chk464b("6BE40", __LINE__); } while (0)
uint32_t fn_0006BE40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(1823);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_6BE40: ;
    /* 6BE40: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6BE44: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BE47: ja 0x6c2de */
    if (CC_A(fl)) goto L_6C2DE;
    /* 6BE4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BE4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BE4F: jmp dword ptr [eax*4 + 0x6c2e4] */
    switch (eax) {
    case 0: goto L_6BE56;
    case 1: goto L_6C2DC;
    case 2: goto L_6C1CE;
    case 3: goto L_6BE63;
    case 4: goto L_6C2DC;
    case 5: goto L_6C1AD;
    case 6: goto L_6BF7C;
    case 7: goto L_6BF4F;
    case 8: goto L_6BF5E;
    case 9: goto L_6BF40;
    case 10: goto L_6BF6D;
    case 11: goto L_6BF8B;
    case 12: goto L_6BF8B;
    case 13: goto L_6BF8B;
    case 14: goto L_6BF22;
    case 15: goto L_6BF31;
    case 16: goto L_6C06A;
    case 17: goto L_6C046;
    case 18: goto L_6C052;
    case 19: goto L_6C03A;
    case 20: goto L_6C05E;
    case 21: goto L_6C076;
    case 22: goto L_6C076;
    case 23: goto L_6C076;
    case 24: goto L_6C022;
    case 25: goto L_6C02E;
    case 26: goto L_6C0D2;
    case 27: goto L_6C0D2;
    case 28: goto L_6C0D2;
    case 29: goto L_6C0D2;
    case 30: goto L_6C0D2;
    case 31: goto L_6C225;
    case 32: goto L_6C225;
    case 33: goto L_6C225;
    case 34: goto L_6C225;
    case 35: goto L_6C225;
    default: goto Lret;
    }
L_6BE56: ;
    /* 6BE56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BE57: mov byte ptr [ecx + 0x19], 0 */
    U8((ecx + 0x19u), 0) = (uint8_t)(0x0u);
    /* 6BE5B: mov byte ptr [ecx + 0x1a], 0 */
    U8((ecx + 0x1Au), 0) = (uint8_t)(0x0u);
    /* 6BE5F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BE60: ret 0x10 */
    goto Lret;
L_6BE63: ;
    /* 6BE63: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 6BE68: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BE6B: je 0x6c1bf */
    if (CC_E(fl)) goto L_6C1BF;
    /* 6BE71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6BE73: mov esi, 3 */
    esi = 0x3u;
    /* 6BE78: jne 0x6be85 */
    if (CC_NE(fl)) goto L_6BE85;
    /* 6BE7A: mov eax, dword ptr [0x463fdc] */
    eax = U32(0x00463FDCu, 0);
    /* 6BE7F: cmp dword ptr [eax + 0x14], 6 */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BE83: jmp 0x6be8b */
    goto L_6BE8B;
L_6BE85: ;
    /* 6BE85: cmp dword ptr [0x463eb8], esi */
    (void)lf_sub(&fl, U32(0x00463EB8u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
L_6BE8B: ;
    /* 6BE8B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6BE8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BE90: mov byte ptr [ecx + 0x18], 0 */
    U8((ecx + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6BE94: je 0x6bf9a */
    if (CC_E(fl)) goto L_6BF9A;
    /* 6BE9A: mov edx, dword ptr [0x44d59c] */
    edx = U32(0x0044D59Cu, 0);
    /* 6BEA0: mov eax, dword ptr [0x44d5a0] */
    eax = U32(0x0044D5A0u, 0);
    /* 6BEA5: mov ebx, dword ptr [0x44d5a4] */
    ebx = U32(0x0044D5A4u, 0);
    /* 6BEAB: movss xmm0, dword ptr [0x569aa0] */
    xm0.u[0] = U32(0x00569AA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6BEB3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BEB5: mov edx, dword ptr [0x44d5ec] */
    edx = U32(0x0044D5ECu, 0);
    /* 6BEBB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BEBD: mov ebx, dword ptr [0x44d5f0] */
    ebx = U32(0x0044D5F0u, 0);
    /* 6BEC3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BEC5: mov edx, dword ptr [0x44d5f4] */
    edx = U32(0x0044D5F4u, 0);
    /* 6BECB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BECD: mov ebx, dword ptr [0x44d5c4] */
    ebx = U32(0x0044D5C4u, 0);
    /* 6BED3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BED5: mov edx, dword ptr [0x44d5c8] */
    edx = U32(0x0044D5C8u, 0);
    /* 6BEDB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BEDD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BEDF: mov edx, dword ptr [0x44d5cc] */
    edx = U32(0x0044D5CCu, 0);
    /* 6BEE5: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6BEE7: mov dword ptr [0x46400c], 0x983 */
    U32(0x0046400Cu, 0) = (uint32_t)(0x983u);
    /* 6BEF1: movss dword ptr [0x464010], xmm0 */
    U32(0x00464010u, 0) = xm0.u[0];
    /* 6BEF9: jne 0x6c080 */
    if (CC_NE(fl)) goto L_6C080;
    /* 6BEFF: mov bl, byte ptr [ecx + 0x1a] */
    SET_LO8(ebx, U8((ecx + 0x1Au), 0));
    /* 6BF02: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 6BF04: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6BF07: mov byte ptr [ecx + 0x18], al */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 6BF0A: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 6BF0F: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 6BF12: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BF15: mov byte ptr [ecx + 0x1a], 1 */
    U8((ecx + 0x1Au), 0) = (uint8_t)(0x1u);
    /* 6BF19: ja 0x6bf8b */
    if (CC_A(fl)) goto L_6BF8B;
    /* 6BF1B: jmp dword ptr [eax*4 + 0x6c2fc] */
    switch (eax) {
    case 0: goto L_6BF7C;
    case 1: goto L_6BF4F;
    case 2: goto L_6BF5E;
    case 3: goto L_6BF40;
    case 4: goto L_6BF6D;
    case 5: goto L_6BF8B;
    case 6: goto L_6BF8B;
    case 7: goto L_6BF8B;
    case 8: goto L_6BF22;
    case 9: goto L_6BF31;
    case 10: goto L_6C06A;
    case 11: goto L_6C046;
    case 12: goto L_6C052;
    case 13: goto L_6C03A;
    case 14: goto L_6C05E;
    case 15: goto L_6C076;
    case 16: goto L_6C076;
    case 17: goto L_6C076;
    case 18: goto L_6C022;
    case 19: goto L_6C02E;
    case 20: goto L_6C0D2;
    case 21: goto L_6C0D2;
    case 22: goto L_6C0D2;
    case 23: goto L_6C0D2;
    case 24: goto L_6C0D2;
    case 25: goto L_6C225;
    case 26: goto L_6C225;
    case 27: goto L_6C225;
    case 28: goto L_6C225;
    case 29: goto L_6C225;
    default: goto Lret;
    }
L_6BF22: ;
    /* 6BF22: mov dword ptr [0x464008], 0xa */
    U32(0x00464008u, 0) = (uint32_t)(0xAu);
    /* 6BF2C: jmp 0x6c080 */
    goto L_6C080;
L_6BF31: ;
    /* 6BF31: mov dword ptr [0x464008], 0x11 */
    U32(0x00464008u, 0) = (uint32_t)(0x11u);
    /* 6BF3B: jmp 0x6c080 */
    goto L_6C080;
L_6BF40: ;
    /* 6BF40: mov dword ptr [0x464008], 0x10 */
    U32(0x00464008u, 0) = (uint32_t)(0x10u);
    /* 6BF4A: jmp 0x6c080 */
    goto L_6C080;
L_6BF4F: ;
    /* 6BF4F: mov dword ptr [0x464008], 0xd */
    U32(0x00464008u, 0) = (uint32_t)(0xDu);
    /* 6BF59: jmp 0x6c080 */
    goto L_6C080;
L_6BF5E: ;
    /* 6BF5E: mov dword ptr [0x464008], 0xc */
    U32(0x00464008u, 0) = (uint32_t)(0xCu);
    /* 6BF68: jmp 0x6c080 */
    goto L_6C080;
L_6BF6D: ;
    /* 6BF6D: mov dword ptr [0x464008], 0xe */
    U32(0x00464008u, 0) = (uint32_t)(0xEu);
    /* 6BF77: jmp 0x6c080 */
    goto L_6C080;
L_6BF7C: ;
    /* 6BF7C: mov dword ptr [0x464008], 0xf */
    U32(0x00464008u, 0) = (uint32_t)(0xFu);
    /* 6BF86: jmp 0x6c080 */
    goto L_6C080;
L_6BF8B: ;
    /* 6BF8B: mov dword ptr [0x464008], 0xb */
    U32(0x00464008u, 0) = (uint32_t)(0xBu);
    /* 6BF95: jmp 0x6c080 */
    goto L_6C080;
L_6BF9A: ;
    /* 6BF9A: mov edx, dword ptr [0x44d58c] */
    edx = U32(0x0044D58Cu, 0);
    /* 6BFA0: mov eax, dword ptr [0x44d588] */
    eax = U32(0x0044D588u, 0);
    /* 6BFA5: mov ebx, dword ptr [0x44d590] */
    ebx = U32(0x0044D590u, 0);
    /* 6BFAB: movss xmm0, dword ptr [0x569a88] */
    xm0.u[0] = U32(0x00569A88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6BFB3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFB5: mov edx, dword ptr [0x44d5d8] */
    edx = U32(0x0044D5D8u, 0);
    /* 6BFBB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFBD: mov ebx, dword ptr [0x44d5dc] */
    ebx = U32(0x0044D5DCu, 0);
    /* 6BFC3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFC5: mov edx, dword ptr [0x44d5e0] */
    edx = U32(0x0044D5E0u, 0);
    /* 6BFCB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFCD: mov ebx, dword ptr [0x44d5b0] */
    ebx = U32(0x0044D5B0u, 0);
    /* 6BFD3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFD5: mov edx, dword ptr [0x44d5b4] */
    edx = U32(0x0044D5B4u, 0);
    /* 6BFDB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFDD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFDF: mov edx, dword ptr [0x44d5b8] */
    edx = U32(0x0044D5B8u, 0);
    /* 6BFE5: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6BFE7: mov dword ptr [0x46400c], 0x982 */
    U32(0x0046400Cu, 0) = (uint32_t)(0x982u);
    /* 6BFF1: movss dword ptr [0x464010], xmm0 */
    U32(0x00464010u, 0) = xm0.u[0];
    /* 6BFF9: jne 0x6c080 */
    if (CC_NE(fl)) goto L_6C080;
    /* 6BFFF: mov bl, byte ptr [ecx + 0x19] */
    SET_LO8(ebx, U8((ecx + 0x19u), 0));
    /* 6C002: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 6C004: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6C007: mov byte ptr [ecx + 0x18], al */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 6C00A: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 6C00F: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 6C012: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C015: mov byte ptr [ecx + 0x19], 1 */
    U8((ecx + 0x19u), 0) = (uint8_t)(0x1u);
    /* 6C019: ja 0x6c076 */
    if (CC_A(fl)) goto L_6C076;
    /* 6C01B: jmp dword ptr [eax*4 + 0x6c324] */
    switch (eax) {
    case 0: goto L_6C06A;
    case 1: goto L_6C046;
    case 2: goto L_6C052;
    case 3: goto L_6C03A;
    case 4: goto L_6C05E;
    case 5: goto L_6C076;
    case 6: goto L_6C076;
    case 7: goto L_6C076;
    case 8: goto L_6C022;
    case 9: goto L_6C02E;
    case 10: goto L_6C0D2;
    case 11: goto L_6C0D2;
    case 12: goto L_6C0D2;
    case 13: goto L_6C0D2;
    case 14: goto L_6C0D2;
    case 15: goto L_6C225;
    case 16: goto L_6C225;
    case 17: goto L_6C225;
    case 18: goto L_6C225;
    case 19: goto L_6C225;
    default: goto Lret;
    }
L_6C022: ;
    /* 6C022: mov dword ptr [0x464008], 0x12 */
    U32(0x00464008u, 0) = (uint32_t)(0x12u);
    /* 6C02C: jmp 0x6c080 */
    goto L_6C080;
L_6C02E: ;
    /* 6C02E: mov dword ptr [0x464008], 0x19 */
    U32(0x00464008u, 0) = (uint32_t)(0x19u);
    /* 6C038: jmp 0x6c080 */
    goto L_6C080;
L_6C03A: ;
    /* 6C03A: mov dword ptr [0x464008], 0x18 */
    U32(0x00464008u, 0) = (uint32_t)(0x18u);
    /* 6C044: jmp 0x6c080 */
    goto L_6C080;
L_6C046: ;
    /* 6C046: mov dword ptr [0x464008], 0x15 */
    U32(0x00464008u, 0) = (uint32_t)(0x15u);
    /* 6C050: jmp 0x6c080 */
    goto L_6C080;
L_6C052: ;
    /* 6C052: mov dword ptr [0x464008], 0x14 */
    U32(0x00464008u, 0) = (uint32_t)(0x14u);
    /* 6C05C: jmp 0x6c080 */
    goto L_6C080;
L_6C05E: ;
    /* 6C05E: mov dword ptr [0x464008], 0x16 */
    U32(0x00464008u, 0) = (uint32_t)(0x16u);
    /* 6C068: jmp 0x6c080 */
    goto L_6C080;
L_6C06A: ;
    /* 6C06A: mov dword ptr [0x464008], 0x17 */
    U32(0x00464008u, 0) = (uint32_t)(0x17u);
    /* 6C074: jmp 0x6c080 */
    goto L_6C080;
L_6C076: ;
    /* 6C076: mov dword ptr [0x464008], 0x13 */
    U32(0x00464008u, 0) = (uint32_t)(0x13u);
L_6C080: ;
    /* 6C080: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 6C083: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C085: je 0x6c1bf */
    if (CC_E(fl)) goto L_6C1BF;
    /* 6C08B: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 6C091: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 6C096: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6C09E: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 6C0A0: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 6C0A3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C0A5: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 6C0AB: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 6C0B3: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 6C0B9: je 0x6c189 */
    if (CC_E(fl)) goto L_6C189;
    /* 6C0BF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C0C0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C0C3: mov dword ptr [0x411fb0], esi */
    U32(0x00411FB0u, 0) = (uint32_t)(esi);
    /* 6C0C9: ja 0x6c13e */
    if (CC_A(fl)) goto L_6C13E;
    /* 6C0CB: jmp dword ptr [eax*4 + 0x6c34c] */
    switch (eax) {
    case 0: goto L_6C0D2;
    case 1: goto L_6C0D2;
    case 2: goto L_6C0D2;
    case 3: goto L_6C0D2;
    case 4: goto L_6C0D2;
    case 5: goto L_6C225;
    case 6: goto L_6C225;
    case 7: goto L_6C225;
    case 8: goto L_6C225;
    case 9: goto L_6C225;
    default: goto Lret;
    }
L_6C0D2: ;
    /* 6C0D2: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C0D9: je 0x6c13e */
    if (CC_E(fl)) goto L_6C13E;
    /* 6C0DB: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C0E0: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    CHKC(); /* L456 */
    /* 6C0E5: cmp dword ptr [0x411fb0], esi */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C0EB: je 0x6c13e */
    if (CC_E(fl)) goto L_6C13E;
    /* 6C0ED: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C0F2: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    CHKC(); /* L465 */
    /* 6C0F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C0F9: jne 0x6c109 */
    if (CC_NE(fl)) goto L_6C109;
    /* 6C0FB: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 6C100: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    CHKC(); /* L474 */
    /* 6C105: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C107: jne 0x6c115 */
    if (CC_NE(fl)) goto L_6C115;
L_6C109: ;
    /* 6C109: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C10E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L485 */
    esp += 4;
    /* 6C113: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_6C115: ;
    /* 6C115: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 6C11A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C11C: je 0x6c12a */
    if (CC_E(fl)) goto L_6C12A;
    /* 6C11E: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 6C128: jmp 0x6c13e */
    goto L_6C13E;
L_6C12A: ;
    /* 6C12A: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C12F: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    CHKC(); /* L505 */
    /* 6C134: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_6C13E: ;
    /* 6C13E: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C145: jne 0x6c189 */
    if (CC_NE(fl)) goto L_6C189;
    /* 6C147: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C14C: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L518 */
    esp += 4;
    /* 6C151: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 6C153: jne 0x6c17f */
    if (CC_NE(fl)) goto L_6C17F;
    /* 6C155: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 6C15A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C15C: je 0x6c175 */
    if (CC_E(fl)) goto L_6C175;
    /* 6C15E: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 6C163: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C165: jne 0x6c175 */
    if (CC_NE(fl)) goto L_6C175;
    /* 6C167: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 6C16C: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    CHKC(); /* L540 */
    /* 6C171: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C173: jne 0x6c17f */
    if (CC_NE(fl)) goto L_6C17F;
L_6C175: ;
    /* 6C175: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C17A: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L551 */
    esp += 4;
L_6C17F: ;
    /* 6C17F: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_6C189: ;
    /* 6C189: mov ecx, dword ptr [0x464010] */
    ecx = U32(0x00464010u, 0);
    /* 6C18F: mov edx, dword ptr [0x464008] */
    edx = U32(0x00464008u, 0);
    /* 6C195: mov eax, dword ptr [0x46400c] */
    eax = U32(0x0046400Cu, 0);
    /* 6C19A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C19B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6C19D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C19E: mov ecx, 0x55cf48 */
    ecx = 0x55CF48u;
    /* 6C1A3: call 0x87260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00087260)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L574 */
    esp += 12;
    /* 6C1A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C1A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C1AA: ret 0x10 */
    goto Lret;
L_6C1AD: ;
    /* 6C1AD: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 6C1B1: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C1B4: je 0x6c1bf */
    if (CC_E(fl)) goto L_6C1BF;
    /* 6C1B6: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C1B9: jne 0x6c2dc */
    if (CC_NE(fl)) goto L_6C2DC;
L_6C1BF: ;
    /* 6C1BF: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 6C1C4: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    CHKC(); /* L598 */
    /* 6C1C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C1CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C1CB: ret 0x10 */
    goto Lret;
L_6C1CE: ;
    /* 6C1CE: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 6C1D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C1D3: je 0x6c2dc */
    if (CC_E(fl)) goto L_6C2DC;
    /* 6C1D9: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 6C1DF: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 6C1E4: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6C1EC: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 6C1EF: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 6C1F5: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 6C1F7: mov ecx, 1 */
    ecx = 0x1u;
    /* 6C1FC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6C1FE: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 6C206: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 6C20C: je 0x6c2dc */
    if (CC_E(fl)) goto L_6C2DC;
    /* 6C212: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C213: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C216: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 6C21C: ja 0x6c291 */
    if (CC_A(fl)) goto L_6C291;
    /* 6C21E: jmp dword ptr [eax*4 + 0x6c360] */
    switch (eax) {
    case 0: goto L_6C225;
    case 1: goto L_6C225;
    case 2: goto L_6C225;
    case 3: goto L_6C225;
    case 4: goto L_6C225;
    default: goto Lret;
    }
L_6C225: ;
    /* 6C225: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6C22B: je 0x6c291 */
    if (CC_E(fl)) goto L_6C291;
    /* 6C22D: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C232: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    CHKC(); /* L662 */
    /* 6C237: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C23E: je 0x6c291 */
    if (CC_E(fl)) goto L_6C291;
    /* 6C240: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C245: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    CHKC(); /* L671 */
    /* 6C24A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C24C: jne 0x6c25c */
    if (CC_NE(fl)) goto L_6C25C;
    /* 6C24E: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 6C253: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    CHKC(); /* L680 */
    /* 6C258: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C25A: jne 0x6c268 */
    if (CC_NE(fl)) goto L_6C268;
L_6C25C: ;
    /* 6C25C: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C261: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L691 */
    esp += 4;
    /* 6C266: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_6C268: ;
    /* 6C268: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 6C26D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C26F: je 0x6c27d */
    if (CC_E(fl)) goto L_6C27D;
    /* 6C271: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 6C27B: jmp 0x6c291 */
    goto L_6C291;
L_6C27D: ;
    /* 6C27D: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C282: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    CHKC(); /* L711 */
    /* 6C287: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_6C291: ;
    /* 6C291: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C298: jne 0x6c2dc */
    if (CC_NE(fl)) goto L_6C2DC;
    /* 6C29A: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C29F: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L724 */
    esp += 4;
    /* 6C2A4: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 6C2A6: jne 0x6c2d2 */
    if (CC_NE(fl)) goto L_6C2D2;
    /* 6C2A8: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 6C2AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C2AF: je 0x6c2c8 */
    if (CC_E(fl)) goto L_6C2C8;
    /* 6C2B1: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 6C2B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C2B8: jne 0x6c2c8 */
    if (CC_NE(fl)) goto L_6C2C8;
    /* 6C2BA: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 6C2BF: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    CHKC(); /* L746 */
    /* 6C2C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C2C6: jne 0x6c2d2 */
    if (CC_NE(fl)) goto L_6C2D2;
L_6C2C8: ;
    /* 6C2C8: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C2CD: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    CHKC(); /* L757 */
    esp += 4;
L_6C2D2: ;
    /* 6C2D2: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_6C2DC: ;
    /* 6C2DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C2DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_6C2DE: ;
    /* 6C2DE: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
