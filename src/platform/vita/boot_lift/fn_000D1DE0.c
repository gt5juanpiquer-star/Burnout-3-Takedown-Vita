/* 0x000D1DE0 — elevado automáticamente de 1013 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018620(void);
extern void fn_00058BE0(void);
extern void fn_000D2DB0(void);
extern void fn_001B3190(void);
extern void fn_001B48C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D1DE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2698);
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
L_D1DE0: ;
    /* D1DE0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D1DE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1DE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1DE5: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* D1DE9: movsx ecx, byte ptr [esi + 0x90] */
    ecx = SX8(U8((esi + 0x90u), 0));
    /* D1DF0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1DF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1DF3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1DF4: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D1DF7: mov edi, 1 */
    edi = 0x1u;
    /* D1DFC: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* D1E00: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* D1E04: ja 0xd21b7 */
    if (CC_A(fl)) goto L_D21B7;
    /* D1E0A: jmp dword ptr [ecx*4 + 0xd21e0] */
    switch (ecx) {
    case 0: goto L_D1E11;
    case 1: goto L_D1E5C;
    case 2: goto L_D1E7A;
    case 3: goto L_D1EC5;
    case 4: goto L_D1F50;
    case 5: goto L_D1FE3;
    default: goto Lret;
    }
L_D1E11: ;
    /* D1E11: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D1E13: mov dword ptr [esp + 0x14], 2 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x2u);
    /* D1E1B: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* D1E1F: ja 0xd1e25 */
    if (CC_A(fl)) goto L_D1E25;
    /* D1E21: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_D1E25: ;
    /* D1E25: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1E2A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1E2D: mov edx, dword ptr [ecx + 0x680] */
    edx = U32((ecx + 0x680u), 0);
    /* D1E33: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* D1E36: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* D1E3A: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* D1E3E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1E43: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1E46: mov edx, dword ptr [ecx + 0x684] */
    edx = U32((ecx + 0x684u), 0);
    /* D1E4C: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* D1E4F: mov byte ptr [esi + 0x1c], 0 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* D1E53: mov byte ptr [esi + 0x1d], 0 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x0u);
    /* D1E57: jmp 0xd21b7 */
    goto L_D21B7;
L_D1E5C: ;
    /* D1E5C: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1E61: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1E64: mov edx, dword ptr [ecx + 0x6a0] */
    edx = U32((ecx + 0x6A0u), 0);
    /* D1E6A: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* D1E6D: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* D1E71: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* D1E75: jmp 0xd21b7 */
    goto L_D21B7;
L_D1E7A: ;
    /* D1E7A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D1E7C: mov dword ptr [esp + 0x14], 2 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x2u);
    /* D1E84: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* D1E88: ja 0xd1e8e */
    if (CC_A(fl)) goto L_D1E8E;
    /* D1E8A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_D1E8E: ;
    /* D1E8E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1E93: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1E96: mov edx, dword ptr [ecx + 0x6a0] */
    edx = U32((ecx + 0x6A0u), 0);
    /* D1E9C: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* D1E9F: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* D1EA3: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* D1EA7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1EAC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1EAF: mov edx, dword ptr [ecx + 0x6b4] */
    edx = U32((ecx + 0x6B4u), 0);
    /* D1EB5: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* D1EB8: mov byte ptr [esi + 0x1c], 0 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* D1EBC: mov byte ptr [esi + 0x1d], 0 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x0u);
    /* D1EC0: jmp 0xd21b7 */
    goto L_D21B7;
L_D1EC5: ;
    /* D1EC5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D1EC7: mov dword ptr [esp + 0x14], 2 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x2u);
    /* D1ECF: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* D1ED3: ja 0xd1ed9 */
    if (CC_A(fl)) goto L_D1ED9;
    /* D1ED5: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_D1ED9: ;
    /* D1ED9: cmp dword ptr [0x557e30], 0x55c8d4 */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55C8D4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1EE3: jne 0xd1f19 */
    if (CC_NE(fl)) goto L_D1F19;
    /* D1EE5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1EE7: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* D1EEC: call 0x1b48c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B48C0)(eax, ecx);
    /* D1EF1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D1EF7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D1EFA: mov ecx, dword ptr [edx + 0x648] */
    ecx = U32((edx + 0x648u), 0);
    /* D1F00: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1F02: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* D1F05: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D1F07: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* D1F0A: mov byte ptr [esi + 0x14], dl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* D1F0D: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* D1F11: jne 0xd1f32 */
    if (CC_NE(fl)) goto L_D1F32;
    /* D1F13: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* D1F17: jmp 0xd1f32 */
    goto L_D1F32;
L_D1F19: ;
    /* D1F19: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1F1E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1F21: mov edx, dword ptr [ecx + 0x648] */
    edx = U32((ecx + 0x648u), 0);
    /* D1F27: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* D1F2A: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* D1F2E: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
L_D1F32: ;
    /* D1F32: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1F37: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1F3A: mov edx, dword ptr [ecx + 0x65c] */
    edx = U32((ecx + 0x65Cu), 0);
    /* D1F40: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* D1F43: mov byte ptr [esi + 0x1c], 0 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* D1F47: mov byte ptr [esi + 0x1d], 0 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x0u);
    /* D1F4B: jmp 0xd21b7 */
    goto L_D21B7;
L_D1F50: ;
    /* D1F50: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D1F53: mov dword ptr [esp + 0x14], 4 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x4u);
    /* D1F5B: mov dword ptr [esp + 0x10], 3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
    /* D1F63: ja 0xd1f69 */
    if (CC_A(fl)) goto L_D1F69;
    /* D1F65: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_D1F69: ;
    /* D1F69: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1F6E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1F71: mov edx, dword ptr [ecx + 0x648] */
    edx = U32((ecx + 0x648u), 0);
    /* D1F77: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* D1F7A: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* D1F7E: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* D1F82: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1F87: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1F8A: mov edx, dword ptr [ecx + 0x64c] */
    edx = U32((ecx + 0x64Cu), 0);
    /* D1F90: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* D1F93: mov byte ptr [esi + 0x1c], 0 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* D1F97: mov byte ptr [esi + 0x1d], 0 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x0u);
    /* D1F9B: mov al, byte ptr [0x4ae59f] */
    SET_LO8(eax, U8(0x004AE59Fu, 0));
    /* D1FA0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1FA2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1FA7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1FAA: je 0xd1fb4 */
    if (CC_E(fl)) goto L_D1FB4;
    /* D1FAC: mov edx, dword ptr [ecx + 0x654] */
    edx = U32((ecx + 0x654u), 0);
    /* D1FB2: jmp 0xd1fba */
    goto L_D1FBA;
L_D1FB4: ;
    /* D1FB4: mov edx, dword ptr [ecx + 0x658] */
    edx = U32((ecx + 0x658u), 0);
L_D1FBA: ;
    /* D1FBA: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* D1FBD: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* D1FC1: mov byte ptr [esi + 0x25], 0 */
    U8((esi + 0x25u), 0) = (uint8_t)(0x0u);
    /* D1FC5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D1FCA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D1FCD: mov edx, dword ptr [ecx + 0x65c] */
    edx = U32((ecx + 0x65Cu), 0);
    /* D1FD3: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* D1FD6: mov byte ptr [esi + 0x2c], 0 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* D1FDA: mov byte ptr [esi + 0x2d], 0 */
    U8((esi + 0x2Du), 0) = (uint8_t)(0x0u);
    /* D1FDE: jmp 0xd21b7 */
    goto L_D21B7;
L_D1FE3: ;
    /* D1FE3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1FE4: mov dword ptr [esp + 0x18], 3 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3u);
    /* D1FEC: call 0xd2db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000D2DB0)();
    /* D1FF1: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* D1FF4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* D1FF8: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* D1FFD: cmp eax, 0x55af28 */
    (void)lf_sub(&fl, eax, 0x55AF28u, 0xFFFFFFFFu, 0x80000000u);
    /* D2002: jne 0xd20bd */
    if (CC_NE(fl)) goto L_D20BD;
    /* D2008: lea edi, [esi + 0x92] */
    edi = (esi + 0x92u);
    /* D200E: mov ebp, 0x42f873 */
    ebp = 0x42F873u;
    /* D2013: add esi, 0x15 */
    esi = lf_add(&fl, esi, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* D2016: jmp 0xd2020 */
    goto L_D2020;
L_D2020: ;
    /* D2020: lea eax, [ebp - 0x49b] */
    eax = (ebp + 0xFFFFFB65u);
    /* D2026: mov dword ptr [esp + ebx*4 + 0x24], eax */
    U32((esp + ebx * 4 + 0x24u), 0) = (uint32_t)(eax);
    /* D202A: cmp byte ptr [ebp], 0 */
    (void)lf_sub(&fl, U8((ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* D202E: je 0xd2037 */
    if (CC_E(fl)) goto L_D2037;
    /* D2030: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* D2035: jmp 0xd206e */
    goto L_D206E;
L_D2037: ;
    /* D2037: mov eax, ebx */
    eax = ebx;
    /* D2039: mov ecx, 0x421048 */
    ecx = 0x421048u;
    /* D203E: call 0x18620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018620)(eax, ecx);
    /* D2043: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D2046: jne 0xd2065 */
    if (CC_NE(fl)) goto L_D2065;
    /* D2048: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D204E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D2051: mov ecx, dword ptr [eax + 0x22bc] */
    ecx = U32((eax + 0x22BCu), 0);
    /* D2057: mov eax, edi */
    eax = edi;
    /* D2059: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* D205E: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* D2063: jmp 0xd2092 */
    goto L_D2092;
L_D2065: ;
    /* D2065: cmp byte ptr [ebp], 0 */
    (void)lf_sub(&fl, U8((ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* D2069: setne byte ptr [esp + 0x13] */
    P_U8((esp + 0x13u), 0) = (uint8_t)((CC_NE(fl) ? 1u : 0u));
L_D206E: ;
    /* D206E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D2074: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D2077: lea ecx, [ebx + 1] */
    ecx = (ebx + 0x1u);
    /* D207A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* D207E: mov ecx, dword ptr [eax + 0x2690] */
    ecx = U32((eax + 0x2690u), 0);
    /* D2084: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2085: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* D2089: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D208A: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* D208F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_D2092: ;
    /* D2092: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, P_U8((esp + 0x13u), 0));
    /* D2096: mov dword ptr [esi - 5], edi */
    U32((esi + 0xFFFFFFFBu), 0) = (uint32_t)(edi);
    /* D2099: mov byte ptr [esi - 1], dl */
    U8((esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* D209C: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* D209F: add ebp, 0xea00 */
    ebp = lf_add(&fl, ebp, 0xEA00u, 0xFFFFFFFFu, 0x80000000u);
    /* D20A5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D20A6: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D20A9: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D20AC: cmp ebp, 0x45b673 */
    (void)lf_sub(&fl, ebp, 0x45B673u, 0xFFFFFFFFu, 0x80000000u);
    /* D20B2: jl 0xd2020 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D2020; }
    /* D20B8: jmp 0xd21b2 */
    goto L_D21B2;
L_D20BD: ;
    /* D20BD: cmp eax, 0x55af34 */
    (void)lf_sub(&fl, eax, 0x55AF34u, 0xFFFFFFFFu, 0x80000000u);
    /* D20C2: je 0xd20cf */
    if (CC_E(fl)) goto L_D20CF;
    /* D20C4: cmp eax, 0x55af60 */
    (void)lf_sub(&fl, eax, 0x55AF60u, 0xFFFFFFFFu, 0x80000000u);
    /* D20C9: jne 0xd21b6 */
    if (CC_NE(fl)) goto L_D21B6;
L_D20CF: ;
    /* D20CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D20D1: lea edi, [esi + 0x92] */
    edi = (esi + 0x92u);
    /* D20D7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D20DB: mov ebp, 0x42f873 */
    ebp = 0x42F873u;
    /* D20E0: add esi, 0x15 */
    esi = lf_add(&fl, esi, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* D20E3: jmp 0xd20f0 */
    goto L_D20F0;
L_D20E5: ;
    /* D20E5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* D20E9: lea esp, [esp] */
    esp = (esp);
L_D20F0: ;
    /* D20F0: lea ecx, [ebp - 0x49b] */
    ecx = (ebp + 0xFFFFFB65u);
    /* D20F6: mov dword ptr [esp + eax*4 + 0x24], ecx */
    U32((esp + eax * 4 + 0x24u), 0) = (uint32_t)(ecx);
    /* D20FA: mov cl, byte ptr [ebp] */
    SET_LO8(ecx, U8((ebp), 0));
    /* D20FD: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* D20FF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D2101: je 0xd2131 */
    if (CC_E(fl)) goto L_D2131;
    /* D2103: mov edx, dword ptr [0x4d2390] */
    edx = U32(0x004D2390u, 0);
    /* D2109: cmp edx, dword ptr [0x44ced4] */
    (void)lf_sub(&fl, edx, U32(0x0044CED4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* D210F: jge 0xd212a */
    if (CC_GE(fl)) goto L_D212A;
    /* D2111: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D2116: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D2119: mov ecx, dword ptr [ecx + 0x22bc] */
    ecx = U32((ecx + 0x22BCu), 0);
    /* D211F: mov eax, edi */
    eax = edi;
    /* D2121: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* D2126: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* D2128: jmp 0xd2188 */
    goto L_D2188;
L_D212A: ;
    /* D212A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D212B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D212F: jmp 0xd216b */
    goto L_D216B;
L_D2131: ;
    /* D2131: mov ecx, 0x421048 */
    ecx = 0x421048u;
    /* D2136: call 0x18620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018620)(eax, ecx);
    /* D213B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D213E: jne 0xd215a */
    if (CC_NE(fl)) goto L_D215A;
    /* D2140: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D2146: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D2149: mov ecx, dword ptr [eax + 0x22bc] */
    ecx = U32((eax + 0x22BCu), 0);
    /* D214F: mov eax, edi */
    eax = edi;
    /* D2151: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* D2156: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* D2158: jmp 0xd2188 */
    goto L_D2188;
L_D215A: ;
    /* D215A: mov bl, byte ptr [ebp] */
    SET_LO8(ebx, U8((ebp), 0));
    /* D215D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D2161: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D2163: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* D2166: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D2167: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
L_D216B: ;
    /* D216B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D2171: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D2174: mov ecx, dword ptr [eax + 0x2690] */
    ecx = U32((eax + 0x2690u), 0);
    /* D217A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D217B: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* D217F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2180: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* D2185: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_D2188: ;
    /* D2188: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* D218C: mov dword ptr [esi - 5], edi */
    U32((esi + 0xFFFFFFFBu), 0) = (uint32_t)(edi);
    /* D218F: mov byte ptr [esi - 1], bl */
    U8((esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* D2192: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* D2195: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D2196: add ebp, 0xea00 */
    ebp = lf_add(&fl, ebp, 0xEA00u, 0xFFFFFFFFu, 0x80000000u);
    /* D219C: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D219F: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D21A2: cmp ebp, 0x45b673 */
    (void)lf_sub(&fl, ebp, 0x45B673u, 0xFFFFFFFFu, 0x80000000u);
    /* D21A8: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D21AC: jl 0xd20e5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D20E5; }
L_D21B2: ;
    /* D21B2: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
L_D21B6: ;
    /* D21B6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_D21B7: ;
    /* D21B7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* D21BB: mov dx, word ptr [esp + 0x10] */
    SET_LO16(edx, P_U16((esp + 0x10u), 0));
    /* D21C0: mov word ptr [esi + 0xe], ax */
    U16((esi + 0xEu), 0) = (uint16_t)(LO16(eax));
    /* D21C4: mov word ptr [esi + 0xc], dx */
    U16((esi + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* D21C8: mov cl, byte ptr [esi + 0x90] */
    SET_LO8(ecx, U8((esi + 0x90u), 0));
    /* D21CE: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* D21D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D21D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D21D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D21D3: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D21D5: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D21D7: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D21DA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
