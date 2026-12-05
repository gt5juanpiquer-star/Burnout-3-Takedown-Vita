/* 0x000837F0 — elevado automáticamente de 725 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00083AE0(void);
extern void fn_00084D70(void);
extern void fn_00084E00(void);
extern void fn_000B9FB0(void);
extern void fn_000BA3A0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000837F0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2073);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_000837F0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_837F0: ;
    /* 837F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 837F1: mov ebp, esp */
    ebp = esp;
    /* 837F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 837F6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 837F9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 83803: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83804: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83805: jne 0x83818 */
    if (CC_NE(fl)) goto L_83818;
    /* 83807: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8380C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 83811: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_83818: ;
    /* 83818: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8381B: mov eax, 2 */
    eax = 0x2u;
    /* 83820: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 83826: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8382D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 83835: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 8383A: mov dword ptr [ebx + 0x9b8], 0x4119b8 */
    U32((ebx + 0x9B8u), 0) = (uint32_t)(0x4119B8u);
    /* 83844: mov dword ptr [ebx + 0x9bc], 0x411e9c */
    U32((ebx + 0x9BCu), 0) = (uint32_t)(0x411E9Cu);
    /* 8384E: mov cl, byte ptr [0x4ae59a] */
    SET_LO8(ecx, U8(0x004AE59Au, 0));
    /* 83854: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 83856: je 0x83865 */
    if (CC_E(fl)) goto L_83865;
    /* 83858: mov dword ptr [ebx + 0x9c0], eax */
    U32((ebx + 0x9C0u), 0) = (uint32_t)(eax);
    /* 8385E: mov esi, 1 */
    esi = 0x1u;
    /* 83863: jmp 0x83871 */
    goto L_83871;
L_83865: ;
    /* 83865: mov dword ptr [ebx + 0x9c0], 1 */
    U32((ebx + 0x9C0u), 0) = (uint32_t)(0x1u);
    /* 8386F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_83871: ;
    /* 83871: mov eax, dword ptr [0x411eec] */
    eax = U32(0x00411EECu, 0);
    /* 83876: mov dword ptr [ebx + 0x93c], eax */
    U32((ebx + 0x93Cu), 0) = (uint32_t)(eax);
    /* 8387C: mov dword ptr [ebx + 0x938], 0 */
    U32((ebx + 0x938u), 0) = (uint32_t)(0x0u);
    /* 83886: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 8388B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8388D: je 0x838bf */
    if (CC_E(fl)) goto L_838BF;
    /* 8388F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 83895: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 83898: mov eax, dword ptr [edx + 0x610] */
    eax = U32((edx + 0x610u), 0);
    /* 8389E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8389F: mov eax, 0xe */
    eax = 0xEu;
    /* 838A4: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 838A9: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 838AE: mov ecx, dword ptr [esi*4 + 0x391c10] */
    ecx = U32((esi * 4 + 0x391C10u), 0);
    /* 838B5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 838B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 838B8: mov edx, 0xf */
    edx = 0xFu;
    /* 838BD: jmp 0x838e2 */
    goto L_838E2;
L_838BF: ;
    /* 838BF: push 0x411ea8 */
    esp -= 4;
    P_U32(esp, 0) = 0x411EA8u;
    /* 838C4: mov eax, 0xe */
    eax = 0xEu;
    /* 838C9: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 838CE: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 838D3: mov edx, dword ptr [esi*4 + 0x391c10] */
    edx = U32((esi * 4 + 0x391C10u), 0);
    /* 838DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 838DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 838DD: mov edx, 3 */
    edx = 0x3u;
L_838E2: ;
    /* 838E2: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 838E7: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 838EC: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 838F3: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 838F9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83901: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 83904: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 83907: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 8390D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 83913: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 83916: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 8391D: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 83924: mov byte ptr [0x550359], 9 */
    U8(0x00550359u, 0) = (uint8_t)(0x9u);
    /* 8392B: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 83933: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 8393B: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 83942: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 83949: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 8394F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 83952: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 83959: mov al, byte ptr [0x550354] */
    SET_LO8(eax, U8(0x00550354u, 0));
    /* 8395E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83960: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 83965: je 0x8396e */
    if (CC_E(fl)) goto L_8396E;
    /* 83967: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8396C: jmp 0x83973 */
    goto L_83973;
L_8396E: ;
    /* 8396E: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
L_83973: ;
    /* 83973: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 83978: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 8397D: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 83982: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 83987: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8398C: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 83992: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 83997: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8399F: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 839A2: mov esi, 3 */
    esi = 0x3u;
    /* 839A7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 839A9: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 839AE: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 839B4: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 839BC: mov byte ptr [0x40ff7e], 0 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x0u);
    /* 839C3: je 0x83a9a */
    if (CC_E(fl)) goto L_83A9A;
    /* 839C9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 839CA: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 839CD: mov dword ptr [0x411fb0], esi */
    U32(0x00411FB0u, 0) = (uint32_t)(esi);
    /* 839D3: ja 0x83a4b */
    if (CC_A(fl)) goto L_83A4B;
    /* 839D5: jmp dword ptr [eax*4 + 0x83ac8] */
    switch (eax) {
    case 0: goto L_839DC;
    case 1: goto L_839DC;
    case 2: goto L_839DC;
    case 3: goto L_839DC;
    case 4: goto L_839DC;
    default: goto Lret;
    }
L_839DC: ;
    /* 839DC: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 839E3: je 0x83a4b */
    if (CC_E(fl)) goto L_83A4B;
    /* 839E5: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 839EA: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 839EF: cmp dword ptr [0x411fb0], esi */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 839F5: je 0x83a4b */
    if (CC_E(fl)) goto L_83A4B;
    /* 839F7: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 839FC: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 83A01: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A03: jne 0x83a13 */
    if (CC_NE(fl)) goto L_83A13;
    /* 83A05: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 83A0A: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 83A0F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A11: jne 0x83a22 */
    if (CC_NE(fl)) goto L_83A22;
L_83A13: ;
    /* 83A13: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 83A18: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 83A1D: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_83A22: ;
    /* 83A22: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 83A27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A29: je 0x83a37 */
    if (CC_E(fl)) goto L_83A37;
    /* 83A2B: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 83A35: jmp 0x83a4b */
    goto L_83A4B;
L_83A37: ;
    /* 83A37: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 83A3C: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 83A41: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_83A4B: ;
    /* 83A4B: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 83A52: jne 0x83a9a */
    if (CC_NE(fl)) goto L_83A9A;
    /* 83A54: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 83A59: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 83A5E: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 83A62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A64: jne 0x83a90 */
    if (CC_NE(fl)) goto L_83A90;
    /* 83A66: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 83A6B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A6D: je 0x83a86 */
    if (CC_E(fl)) goto L_83A86;
    /* 83A6F: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 83A74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A76: jne 0x83a86 */
    if (CC_NE(fl)) goto L_83A86;
    /* 83A78: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 83A7D: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 83A82: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83A84: jne 0x83a90 */
    if (CC_NE(fl)) goto L_83A90;
L_83A86: ;
    /* 83A86: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 83A8B: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_83A90: ;
    /* 83A90: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_83A9A: ;
    /* 83A9A: mov edx, dword ptr [ebx + 0x9bc] */
    edx = U32((ebx + 0x9BCu), 0);
    /* 83AA0: mov eax, dword ptr [edx + 0x50] */
    eax = U32((edx + 0x50u), 0);
    /* 83AA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83AA4: call 0x84e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00084E00)(eax, P_U32(esp, 0));
    esp += 4;
    /* 83AA9: mov eax, dword ptr [ebx + 0x938] */
    eax = U32((ebx + 0x938u), 0);
    /* 83AAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83AB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83AB1: call 0x84d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00084D70)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 83AB6: mov esi, ebx */
    esi = ebx;
    /* 83AB8: call 0x83ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00083AE0)(esi);
    /* 83ABD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 83ABE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 83AC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 83AC1: mov esp, ebp */
    esp = ebp;
    /* 83AC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 83AC4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
