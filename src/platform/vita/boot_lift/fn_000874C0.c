/* 0x000874C0 — elevado automáticamente de 1632 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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
extern void fn_000B98C0(void);
extern void fn_000B9FB0(void);
extern void fn_000BA3A0(void);
extern void fn_000BAC30(void);
extern void fn_000CBD70(void);
extern void fn_00141780(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_001C5B80(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000874C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2110);
    { extern void boot_log(const char *, ...); static uint32_t pe = 0xFFFFFFFFu, pc; uint32_t e = U32(ecx + 4, 0), c = U32(0x557E24, 0) ^ (U8(ecx + 0xC, 0) << 8) ^ (U8(ecx + 0xD, 0) << 12) ^ (U8(ecx + 0xE, 0) << 16) ^ (U8(0x4D45F9, 0) << 20); static unsigned fr; if (e != pe || c != pc || ((++fr % 60u) == 0 && U32(0x4D4604, 0) != 0x17)) { boot_log("F874C0 obj=%X estado=%u [C]=%u [D]=%u [E]=%u 557E24=%X 4D45F9=%u 4D4604=%X", ecx, e, U8(ecx + 0xC, 0), U8(ecx + 0xD, 0), U8(ecx + 0xE, 0), U32(0x557E24, 0), U8(0x4D45F9, 0), U32(0x4D4604, 0)); pe = e; pc = c; } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_874C0: ;
    /* 874C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 874C1: mov ebp, esp */
    ebp = esp;
    /* 874C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 874C6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 874C9: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 874D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 874D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 874D2: mov ebx, ecx */
    ebx = ecx;
    /* 874D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 874D5: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 874D9: jne 0x878c0 */
    if (CC_NE(fl)) goto L_878C0;
    /* 874DF: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 874E2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 874E5: ja 0x878c0 */
    if (CC_A(fl)) goto L_878C0;
    /* 874EB: jmp dword ptr [eax*4 + 0x878c8] */
    switch (eax) {
    case 0: goto L_874F2;
    case 1: goto L_87648;
    case 2: goto L_877A3;
    case 3: goto L_87836;
    case 4: goto L_87836;
    case 5: goto L_87543;
    case 6: goto L_87543;
    case 7: goto L_87543;
    case 8: goto L_87543;
    case 9: goto L_87543;
    default: goto Lret;
    }
L_874F2: ;
    /* 874F2: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 874F8: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 874FD: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 87505: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 87508: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8750A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8750C: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 87511: mov esi, eax */
    esi = eax;
    /* 87513: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 87519: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 87521: mov byte ptr [0x40ff7e], 0 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x0u);
    /* 87528: je 0x875fa */
    if (CC_E(fl)) goto L_875FA;
    /* 8752E: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 87531: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87534: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 8753A: ja 0x875af */
    if (CC_A(fl)) goto L_875AF;
    /* 8753C: jmp dword ptr [eax*4 + 0x878dc] */
    switch (eax) {
    case 0: goto L_87543;
    case 1: goto L_87543;
    case 2: goto L_87543;
    case 3: goto L_87543;
    case 4: goto L_87543;
    default: goto Lret;
    }
L_87543: ;
    /* 87543: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8754A: je 0x875af */
    if (CC_E(fl)) goto L_875AF;
    /* 8754C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 87551: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 87556: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8755D: je 0x875af */
    if (CC_E(fl)) goto L_875AF;
    /* 8755F: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 87564: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 87569: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8756B: jne 0x8757b */
    if (CC_NE(fl)) goto L_8757B;
    /* 8756D: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 87572: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 87577: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87579: jne 0x8758a */
    if (CC_NE(fl)) goto L_8758A;
L_8757B: ;
    /* 8757B: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 87580: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 87585: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
L_8758A: ;
    /* 8758A: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 8758F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87591: je 0x8759f */
    if (CC_E(fl)) goto L_8759F;
    /* 87593: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 8759D: jmp 0x875af */
    goto L_875AF;
L_8759F: ;
    /* 8759F: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 875A4: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 875A9: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_875AF: ;
    /* 875AF: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 875B6: jne 0x875fa */
    if (CC_NE(fl)) goto L_875FA;
    /* 875B8: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 875BD: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 875C2: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 875C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 875C8: jne 0x875f4 */
    if (CC_NE(fl)) goto L_875F4;
    /* 875CA: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 875CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 875D1: je 0x875ea */
    if (CC_E(fl)) goto L_875EA;
    /* 875D3: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 875D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 875DA: jne 0x875ea */
    if (CC_NE(fl)) goto L_875EA;
    /* 875DC: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 875E1: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 875E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 875E8: jne 0x875f4 */
    if (CC_NE(fl)) goto L_875F4;
L_875EA: ;
    /* 875EA: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 875EF: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_875F4: ;
    /* 875F4: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_875FA: ;
    /* 875FA: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 875FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 875FF: jne 0x87610 */
    if (CC_NE(fl)) goto L_87610;
    /* 87601: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 87606: call 0x15070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015070)(P_U32(esp, 0));
    esp += 4;
    /* 8760B: mov byte ptr [ebx + 0xe], al */
    U8((ebx + 0xEu), 0) = (uint8_t)(LO8(eax));
    /* 8760E: jmp 0x87624 */
    goto L_87624;
L_87610: ;
    /* 87610: mov al, byte ptr [ebx + 0xd] */
    SET_LO8(eax, U8((ebx + 0xDu), 0));
    /* 87613: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87615: jne 0x8762f */
    if (CC_NE(fl)) goto L_8762F;
    /* 87617: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* 8761C: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* 87621: mov byte ptr [ebx + 0xd], al */
    U8((ebx + 0xDu), 0) = (uint8_t)(LO8(eax));
L_87624: ;
    /* 87624: mov al, byte ptr [ebx + 0xd] */
    SET_LO8(eax, U8((ebx + 0xDu), 0));
    /* 87627: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87629: je 0x878c0 */
    if (CC_E(fl)) goto L_878C0;
L_8762F: ;
    /* 8762F: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 87632: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87634: je 0x878c0 */
    if (CC_E(fl)) goto L_878C0;
    /* 8763A: mov dword ptr [ebx + 4], 1 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x1u);
    /* 87641: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87642: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87643: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87644: mov esp, ebp */
    esp = ebp;
    /* 87646: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 87647: ret  */
    goto Lret;
L_87648: ;
    /* 87648: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 8764D: mov byte ptr [0x5502fa], 0 */
    U8(0x005502FAu, 0) = (uint8_t)(0x0u);
    /* 87654: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 87659: mov al, byte ptr [ebx + 0xf] */
    SET_LO8(eax, U8((ebx + 0xFu), 0));
    /* 8765C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8765E: je 0x8777f */
    if (CC_E(fl)) goto L_8777F;
    /* 87664: movsx eax, word ptr [0x5502f8] */
    eax = SX16(U16(0x005502F8u, 0));
    /* 8766B: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 87671: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* 87677: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8767F: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 87685: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 8768B: lea esi, [eax + 2] */
    esi = (eax + 0x2u);
    /* 8768E: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 87696: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 87699: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 876A0: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 876A7: mov byte ptr [0x550359], 0xa */
    U8(0x00550359u, 0) = (uint8_t)(0xAu);
    /* 876AE: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 876B5: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 876B8: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 876BB: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 876C2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 876C8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 876CB: mov dword ptr [ecx + edx], 8 */
    U32((ecx + edx), 0) = (uint32_t)(0x8u);
    /* 876D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 876D3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 876D8: mov byte ptr [0x550357], 1 */
    U8(0x00550357u, 0) = (uint8_t)(0x1u);
    /* 876DF: mov byte ptr [0x550356], 1 */
    U8(0x00550356u, 0) = (uint8_t)(0x1u);
    /* 876E6: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 876EE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 876F3: movss xmm1, dword ptr [0x570110] */
    xm1.u[0] = U32(0x00570110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 876FB: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 87700: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 87704: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 8770A: movss xmm1, dword ptr [0x395c00] */
    xm1.u[0] = U32(0x00395C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 87712: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 87718: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 8771E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 87724: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8772C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8772D: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* 87732: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 87736: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 8773A: mov dword ptr [0x550310], eax */
    U32(0x00550310u, 0) = (uint32_t)(eax);
    /* 8773F: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 87745: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 8774B: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 87750: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 87755: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 8775A: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 8775F: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 87764: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 87769: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 87771: mov dword ptr [ebx + 4], 2 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x2u);
    /* 87778: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87779: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8777A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8777B: mov esp, ebp */
    esp = ebp;
    /* 8777D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8777E: ret  */
    goto Lret;
L_8777F: ;
    /* 8777F: mov ecx, 0x5511f8 */
    ecx = 0x5511F8u;
    /* 87784: call 0xcbd70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CBD70)(ecx);
    /* 87789: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 8778B: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 87790: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 87795: mov dword ptr [ebx + 4], 2 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x2u);
    /* 8779C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8779D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8779E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8779F: mov esp, ebp */
    esp = ebp;
    /* 877A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 877A2: ret  */
    goto Lret;
L_877A3: ;
    /* 877A3: mov al, byte ptr [0x4d45f9] */
    SET_LO8(eax, U8(0x004D45F9u, 0));
    /* 877A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 877AA: je 0x877ba */
    if (CC_E(fl)) goto L_877BA;
    /* 877AC: mov dword ptr [ebx + 4], 3 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x3u);
    /* 877B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 877B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 877B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 877B6: mov esp, ebp */
    esp = ebp;
    /* 877B8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 877B9: ret  */
    goto Lret;
L_877BA: ;
    /* 877BA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 877BC: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 877C1: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 877C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 877C8: jne 0x877dd */
    if (CC_NE(fl)) goto L_877DD;
    /* 877CA: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 877CC: call 0x17ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017AE0)(ebx, esi);
    /* 877D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 877D3: je 0x878c0 */
    if (CC_E(fl)) goto L_878C0;
    /* 877D9: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_877DD: ;
    /* 877DD: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 877E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 877E2: je 0x878c0 */
    if (CC_E(fl)) goto L_878C0;
    /* 877E8: mov eax, dword ptr [0x4d4608] */
    eax = U32(0x004D4608u, 0);
    /* 877ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 877EF: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 877F1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 877F4: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 877F6: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 877F9: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 877FB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 877FE: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 87800: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87803: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 87805: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 87808: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 8780A: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8780D: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 8780F: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 87812: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 87814: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 87817: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 87819: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 8781C: je 0x87828 */
    if (CC_E(fl)) goto L_87828;
    /* 8781E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 87823: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_87828: ;
    /* 87828: mov dword ptr [ebx + 4], 4 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x4u);
    /* 8782F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87830: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87831: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87832: mov esp, ebp */
    esp = ebp;
    /* 87834: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 87835: ret  */
    goto Lret;
L_87836: ;
    /* 87836: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 8783B: mov byte ptr [0x5502fa], 0 */
    U8(0x005502FAu, 0) = (uint8_t)(0x0u);
    /* 87842: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 87847: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 8784C: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 87851: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87852: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 87857: mov esi, 3 */
    esi = 0x3u;
    /* 8785C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8785D: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 87862: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 87867: cmp dword ptr [ebx + 4], esi */
    (void)lf_sub(&fl, U32((ebx + 0x4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8786A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8786D: mov dword ptr [0x557e24], esi */
    U32(0x00557E24u, 0) = (uint32_t)(esi);
    /* 87873: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8787A: movss dword ptr [0x557e20], xmm0 */
    U32(0x00557E20u, 0) = xm0.u[0];
    /* 87882: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8788A: jne 0x878aa */
    if (CC_NE(fl)) goto L_878AA;
    /* 8788C: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 87893: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 8789D: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 878A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 878A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 878A5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 878A6: mov esp, ebp */
    esp = ebp;
    /* 878A8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 878A9: ret  */
    goto Lret;
L_878AA: ;
    /* 878AA: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 878B1: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 878BB: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
L_878C0: ;
    /* 878C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 878C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 878C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 878C3: mov esp, ebp */
    esp = ebp;
    /* 878C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 878C6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
