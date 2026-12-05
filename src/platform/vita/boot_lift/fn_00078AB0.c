/* 0x00078AB0 — elevado automáticamente de 1356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_00015070(void);
extern void fn_00015290(void);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_000178A0(void);
extern void fn_00017AE0(void);
extern void fn_000B9ED0(void);
extern void fn_000B9FB0(void);
extern void fn_000BA3A0(void);
extern void fn_000BAC30(void);
extern void fn_000C4010(void);
extern void fn_00141780(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_001C5B80(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00078AB0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1972);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00078AB0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_00078AB0 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_78AB0: ;
    /* 78AB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78AB1: mov ebp, esp */
    ebp = esp;
    /* 78AB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 78AB6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 78AB9: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 78AC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78AC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78AC2: mov ebx, ecx */
    ebx = ecx;
    /* 78AC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78AC5: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 78AC9: jne 0x78ff5 */
    if (CC_NE(fl)) goto L_78FF5;
    /* 78ACF: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 78AD2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78AD5: ja 0x78ff5 */
    if (CC_A(fl)) goto L_78FF5;
    /* 78ADB: jmp dword ptr [eax*4 + 0x78ffc] */
    switch (eax) {
    case 0: goto L_78AE2;
    case 1: goto L_78C4D;
    case 2: goto L_78D79;
    case 3: goto L_78DEB;
    case 4: goto L_78DEB;
    case 5: goto L_78B41;
    case 6: goto L_78B41;
    case 7: goto L_78B41;
    case 8: goto L_78B41;
    case 9: goto L_78B41;
    case 10: goto L_78E61;
    case 11: goto L_78E61;
    case 12: goto L_78E61;
    case 13: goto L_78E61;
    case 14: goto L_78E61;
    default: goto Lret;
    }
L_78AE2: ;
    /* 78AE2: mov al, byte ptr [ebx + 0xf] */
    SET_LO8(eax, U8((ebx + 0xFu), 0));
    /* 78AE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78AE7: jne 0x78bff */
    if (CC_NE(fl)) goto L_78BFF;
    /* 78AED: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 78AF3: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 78AF8: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78B00: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 78B03: mov edi, 3 */
    edi = 0x3u;
    /* 78B08: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 78B0A: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 78B0F: mov esi, eax */
    esi = eax;
    /* 78B11: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 78B17: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 78B1F: mov byte ptr [0x40ff7e], 0 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x0u);
    /* 78B26: je 0x78bff */
    if (CC_E(fl)) goto L_78BFF;
    /* 78B2C: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 78B2F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78B32: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 78B38: ja 0x78bb0 */
    if (CC_A(fl)) goto L_78BB0;
    /* 78B3A: jmp dword ptr [eax*4 + 0x79010] */
    switch (eax) {
    case 0: goto L_78B41;
    case 1: goto L_78B41;
    case 2: goto L_78B41;
    case 3: goto L_78B41;
    case 4: goto L_78B41;
    case 5: goto L_78E61;
    case 6: goto L_78E61;
    case 7: goto L_78E61;
    case 8: goto L_78E61;
    case 9: goto L_78E61;
    default: goto Lret;
    }
L_78B41: ;
    /* 78B41: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 78B48: je 0x78bb0 */
    if (CC_E(fl)) goto L_78BB0;
    /* 78B4A: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78B4F: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 78B54: cmp dword ptr [0x411fb0], edi */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 78B5A: je 0x78bb0 */
    if (CC_E(fl)) goto L_78BB0;
    /* 78B5C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78B61: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 78B66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78B68: jne 0x78b78 */
    if (CC_NE(fl)) goto L_78B78;
    /* 78B6A: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 78B6F: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 78B74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78B76: jne 0x78b87 */
    if (CC_NE(fl)) goto L_78B87;
L_78B78: ;
    /* 78B78: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78B7D: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 78B82: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
L_78B87: ;
    /* 78B87: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 78B8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78B8E: je 0x78b9c */
    if (CC_E(fl)) goto L_78B9C;
    /* 78B90: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 78B9A: jmp 0x78bb0 */
    goto L_78BB0;
L_78B9C: ;
    /* 78B9C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78BA1: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 78BA6: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_78BB0: ;
    /* 78BB0: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78BB7: jne 0x78bff */
    if (CC_NE(fl)) goto L_78BFF;
    /* 78BB9: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78BBE: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 78BC3: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 78BC7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78BC9: jne 0x78bf5 */
    if (CC_NE(fl)) goto L_78BF5;
    /* 78BCB: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 78BD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78BD2: je 0x78beb */
    if (CC_E(fl)) goto L_78BEB;
    /* 78BD4: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 78BD9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78BDB: jne 0x78beb */
    if (CC_NE(fl)) goto L_78BEB;
    /* 78BDD: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 78BE2: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 78BE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78BE9: jne 0x78bf5 */
    if (CC_NE(fl)) goto L_78BF5;
L_78BEB: ;
    /* 78BEB: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78BF0: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_78BF5: ;
    /* 78BF5: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_78BFF: ;
    /* 78BFF: mov al, byte ptr [ebx + 0xd] */
    SET_LO8(eax, U8((ebx + 0xDu), 0));
    /* 78C02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78C04: jne 0x78c15 */
    if (CC_NE(fl)) goto L_78C15;
    /* 78C06: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 78C0B: call 0x15070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015070)(P_U32(esp, 0));
    esp += 4;
    /* 78C10: mov byte ptr [ebx + 0xd], al */
    U8((ebx + 0xDu), 0) = (uint8_t)(LO8(eax));
    /* 78C13: jmp 0x78c29 */
    goto L_78C29;
L_78C15: ;
    /* 78C15: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 78C18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78C1A: jne 0x78c34 */
    if (CC_NE(fl)) goto L_78C34;
    /* 78C1C: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* 78C21: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* 78C26: mov byte ptr [ebx + 0xc], al */
    U8((ebx + 0xCu), 0) = (uint8_t)(LO8(eax));
L_78C29: ;
    /* 78C29: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 78C2C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78C2E: je 0x78ff5 */
    if (CC_E(fl)) goto L_78FF5;
L_78C34: ;
    /* 78C34: mov al, byte ptr [ebx + 0xd] */
    SET_LO8(eax, U8((ebx + 0xDu), 0));
    /* 78C37: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78C39: je 0x78ff5 */
    if (CC_E(fl)) goto L_78FF5;
    /* 78C3F: mov dword ptr [ebx + 4], 1 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x1u);
    /* 78C46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78C47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78C48: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78C49: mov esp, ebp */
    esp = ebp;
    /* 78C4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78C4C: ret  */
    goto Lret;
L_78C4D: ;
    /* 78C4D: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 78C52: mov byte ptr [0x5502fa], 0 */
    U8(0x005502FAu, 0) = (uint8_t)(0x0u);
    /* 78C59: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 78C5E: movsx eax, word ptr [0x5502f8] */
    eax = SX16(U16(0x005502F8u, 0));
    /* 78C65: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 78C6B: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* 78C71: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78C79: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 78C7F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 78C85: lea esi, [eax + 2] */
    esi = (eax + 0x2u);
    /* 78C88: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 78C90: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 78C93: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 78C9A: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 78CA1: mov byte ptr [0x550359], 0xa */
    U8(0x00550359u, 0) = (uint8_t)(0xAu);
    /* 78CA8: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 78CAF: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 78CB2: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78CB5: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 78CBC: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 78CC2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78CC5: mov dword ptr [ecx + edx], 8 */
    U32((ecx + edx), 0) = (uint32_t)(0x8u);
    /* 78CCC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78CCD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 78CD2: mov byte ptr [0x550357], 1 */
    U8(0x00550357u, 0) = (uint8_t)(0x1u);
    /* 78CD9: mov byte ptr [0x550356], 1 */
    U8(0x00550356u, 0) = (uint8_t)(0x1u);
    /* 78CE0: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 78CE8: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 78CED: movss xmm1, dword ptr [0x570110] */
    xm1.u[0] = U32(0x00570110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 78CF5: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 78CFA: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 78CFE: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 78D04: movss xmm1, dword ptr [0x395c00] */
    xm1.u[0] = U32(0x00395C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 78D0C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 78D12: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 78D18: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 78D1E: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78D26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78D27: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* 78D2C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 78D30: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 78D34: mov dword ptr [0x550310], eax */
    U32(0x00550310u, 0) = (uint32_t)(eax);
    /* 78D39: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 78D3F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 78D45: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 78D4A: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 78D4F: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 78D54: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 78D59: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 78D5E: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78D63: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 78D6B: mov dword ptr [ebx + 4], 2 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x2u);
    /* 78D72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78D73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78D74: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78D75: mov esp, ebp */
    esp = ebp;
    /* 78D77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78D78: ret  */
    goto Lret;
L_78D79: ;
    /* 78D79: mov al, byte ptr [0x4d45f9] */
    SET_LO8(eax, U8(0x004D45F9u, 0));
    /* 78D7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78D80: jne 0x78ddd */
    if (CC_NE(fl)) goto L_78DDD;
    /* 78D82: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 78D84: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 78D89: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 78D8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78D90: jne 0x78da1 */
    if (CC_NE(fl)) goto L_78DA1;
    /* 78D92: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 78D94: call 0x17ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017AE0)(ebx, esi);
    /* 78D99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78D9B: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 78D9F: je 0x78dc0 */
    if (CC_E(fl)) goto L_78DC0;
L_78DA1: ;
    /* 78DA1: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 78DA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78DA6: je 0x78dc0 */
    if (CC_E(fl)) goto L_78DC0;
    /* 78DA8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 78DAD: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 78DB2: mov dword ptr [ebx + 4], 4 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x4u);
    /* 78DB9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78DBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78DBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78DBC: mov esp, ebp */
    esp = ebp;
    /* 78DBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78DBF: ret  */
    goto Lret;
L_78DC0: ;
    /* 78DC0: mov al, byte ptr [ebx + 0xf] */
    SET_LO8(eax, U8((ebx + 0xFu), 0));
    /* 78DC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78DC5: je 0x78ff5 */
    if (CC_E(fl)) goto L_78FF5;
    /* 78DCB: mov eax, 0x557870 */
    eax = 0x557870u;
    /* 78DD0: call 0xc4010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C4010)(eax);
    /* 78DD5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78DD7: je 0x78ff5 */
    if (CC_E(fl)) goto L_78FF5;
L_78DDD: ;
    /* 78DDD: mov dword ptr [ebx + 4], 3 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x3u);
    /* 78DE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78DE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78DE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78DE7: mov esp, ebp */
    esp = ebp;
    /* 78DE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78DEA: ret  */
    goto Lret;
L_78DEB: ;
    /* 78DEB: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 78DF0: mov byte ptr [0x5502fa], 0 */
    U8(0x005502FAu, 0) = (uint8_t)(0x0u);
    /* 78DF7: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 78DFC: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 78E01: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 78E06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78E07: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 78E0C: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 78E12: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 78E17: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78E1F: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 78E22: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 78E28: mov ecx, 1 */
    ecx = 0x1u;
    /* 78E2D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 78E2F: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 78E34: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 78E3C: mov byte ptr [0x40ff7e], 0 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x0u);
    /* 78E43: mov edi, 3 */
    edi = 0x3u;
    /* 78E48: je 0x78f1e */
    if (CC_E(fl)) goto L_78F1E;
    /* 78E4E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 78E4F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78E52: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 78E58: ja 0x78ecf */
    if (CC_A(fl)) goto L_78ECF;
    /* 78E5A: jmp dword ptr [eax*4 + 0x79024] */
    switch (eax) {
    case 0: goto L_78E61;
    case 1: goto L_78E61;
    case 2: goto L_78E61;
    case 3: goto L_78E61;
    case 4: goto L_78E61;
    default: goto Lret;
    }
L_78E61: ;
    /* 78E61: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 78E67: je 0x78ecf */
    if (CC_E(fl)) goto L_78ECF;
    /* 78E69: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78E6E: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 78E73: cmp dword ptr [0x411fb0], edi */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 78E79: je 0x78ecf */
    if (CC_E(fl)) goto L_78ECF;
    /* 78E7B: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78E80: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 78E85: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78E87: jne 0x78e97 */
    if (CC_NE(fl)) goto L_78E97;
    /* 78E89: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 78E8E: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 78E93: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78E95: jne 0x78ea6 */
    if (CC_NE(fl)) goto L_78EA6;
L_78E97: ;
    /* 78E97: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78E9C: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 78EA1: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
L_78EA6: ;
    /* 78EA6: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 78EAB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78EAD: je 0x78ebb */
    if (CC_E(fl)) goto L_78EBB;
    /* 78EAF: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 78EB9: jmp 0x78ecf */
    goto L_78ECF;
L_78EBB: ;
    /* 78EBB: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78EC0: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 78EC5: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_78ECF: ;
    /* 78ECF: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78ED6: jne 0x78f1e */
    if (CC_NE(fl)) goto L_78F1E;
    /* 78ED8: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78EDD: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 78EE2: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 78EE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78EE8: jne 0x78f14 */
    if (CC_NE(fl)) goto L_78F14;
    /* 78EEA: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 78EEF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78EF1: je 0x78f0a */
    if (CC_E(fl)) goto L_78F0A;
    /* 78EF3: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 78EF8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78EFA: jne 0x78f0a */
    if (CC_NE(fl)) goto L_78F0A;
    /* 78EFC: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 78F01: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 78F06: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78F08: jne 0x78f14 */
    if (CC_NE(fl)) goto L_78F14;
L_78F0A: ;
    /* 78F0A: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78F0F: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_78F14: ;
    /* 78F14: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_78F1E: ;
    /* 78F1E: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 78F25: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 78F2B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78F33: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 78F36: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 78F39: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 78F3F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 78F45: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78F48: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 78F4F: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 78F56: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 78F5D: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 78F65: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 78F6D: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 78F74: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 78F7B: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 78F81: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78F84: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 78F86: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 78F8B: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 78F92: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 78F97: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000BA3A0)(esi); xm0.f[0] = xb_xm0_ret; }
    /* 78F9C: cmp dword ptr [ebx + 4], edi */
    (void)lf_sub(&fl, U32((ebx + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 78F9F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 78FA2: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 78FA8: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 78FAF: movss dword ptr [0x557e20], xmm0 */
    U32(0x00557E20u, 0) = xm0.u[0];
    /* 78FB7: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 78FBF: jne 0x78fdf */
    if (CC_NE(fl)) goto L_78FDF;
    /* 78FC1: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 78FC8: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 78FD2: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 78FD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78FD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78FDA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78FDB: mov esp, ebp */
    esp = ebp;
    /* 78FDD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78FDE: ret  */
    goto Lret;
L_78FDF: ;
    /* 78FDF: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 78FE6: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 78FF0: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
L_78FF5: ;
    /* 78FF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78FF6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78FF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78FF8: mov esp, ebp */
    esp = ebp;
    /* 78FFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78FFB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
