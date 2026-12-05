/* 0x00014E40 — elevado automáticamente de 537 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_00061DF0(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_00189090(void);
extern void fn_0019B4B0(void);
extern void fn_001B9AF0(void);
extern void fn_001C99C0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00014E40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1132);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_14E40: ;
    /* 14E40: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E42: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E44: mov ebp, ecx */
    ebp = ecx;
    /* 14E46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E47: mov edi, ebp */
    edi = ebp;
    /* 14E49: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 14E4E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E4F: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 14E54: mov edi, 2 */
    edi = 0x2u;
    /* 14E59: mov dword ptr [0x3fa9f4], edi */
    U32(0x003FA9F4u, 0) = (uint32_t)(edi);
    /* 14E5F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E61: lea esi, [ebp + 0x264] */
    esi = (ebp + 0x264u);
    /* 14E67: mov dword ptr [ebp + 0x25c], ebx */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(ebx);
    /* 14E6D: call 0x1c99c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C99C0)(esi);
    /* 14E72: cmp byte ptr [0x57c018], bl */
    (void)lf_sub(&fl, U8(0x0057C018u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14E78: je 0x14e84 */
    if (CC_E(fl)) goto L_14E84;
    /* 14E7A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 14E7F: call 0x1b9af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9AF0)(ecx);
L_14E84: ;
    /* 14E84: mov dword ptr [0x3fa9d4], edi */
    U32(0x003FA9D4u, 0) = (uint32_t)(edi);
    /* 14E8A: mov dword ptr [ebp + 0x1c8], ebx */
    U32((ebp + 0x1C8u), 0) = (uint32_t)(ebx);
    /* 14E90: mov byte ptr [ebp + 0x261], bl */
    U8((ebp + 0x261u), 0) = (uint8_t)(LO8(ebx));
    /* 14E96: mov dword ptr [0x3faa04], edi */
    U32(0x003FAA04u, 0) = (uint32_t)(edi);
    /* 14E9C: mov edi, 0x60e3f0 */
    edi = 0x60E3F0u;
    /* 14EA1: mov dword ptr [ebp + 0x1cc], ebx */
    U32((ebp + 0x1CCu), 0) = (uint32_t)(ebx);
    /* 14EA7: mov byte ptr [ebp + 0x262], bl */
    U8((ebp + 0x262u), 0) = (uint8_t)(LO8(ebx));
    /* 14EAD: call 0x189090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00189090)(edi);
    /* 14EB2: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 14EB7: call 0x19b4b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0019B4B0)(P_U32(esp, 0));
    esp += 4;
    /* 14EBC: cmp dword ptr [0x75e13c], ebx */
    (void)lf_sub(&fl, U32(0x0075E13Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14EC2: jne 0x14ee4 */
    if (CC_NE(fl)) goto L_14EE4;
    /* 14EC4: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 14EC9: mov dword ptr [eax*4 + 0x75e1e0], 0x7f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Fu);
    /* 14ED4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14ED5: mov dword ptr [0x75e13c], 1 */
    U32(0x0075E13Cu, 0) = (uint32_t)(0x1u);
    /* 14EDF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_14EE4: ;
    /* 14EE4: mov dword ptr [0x75da5c], 0x80000001 */
    U32(0x0075DA5Cu, 0) = (uint32_t)(0x80000001u);
    /* 14EEE: mov ecx, dword ptr [ebp + 0x1bc] */
    ecx = U32((ebp + 0x1BCu), 0);
    /* 14EF4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14EF6: mov byte ptr [ebp + 0x1c0], 1 */
    U8((ebp + 0x1C0u), 0) = (uint8_t)(0x1u);
    /* 14EFD: je 0x14f04 */
    if (CC_E(fl)) goto L_14F04;
    /* 14EFF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 14F01: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x8u), 0))(ecx);
L_14F04: ;
    /* 14F04: mov ecx, dword ptr [ebp + 0x1b8] */
    ecx = U32((ebp + 0x1B8u), 0);
    /* 14F0A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F0C: je 0x14f13 */
    if (CC_E(fl)) goto L_14F13;
    /* 14F0E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 14F10: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x10u), 0))(ecx);
L_14F13: ;
    /* 14F13: cmp dword ptr [0x411fb4], ebx */
    (void)lf_sub(&fl, U32(0x00411FB4u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F19: mov dword ptr [0x3faa18], 2 */
    U32(0x003FAA18u, 0) = (uint32_t)(0x2u);
    /* 14F23: je 0x14f31 */
    if (CC_E(fl)) goto L_14F31;
    /* 14F25: mov byte ptr [0x411fe5], bl */
    U8(0x00411FE5u, 0) = (uint8_t)(LO8(ebx));
    /* 14F2B: mov dword ptr [0x411fb4], ebx */
    U32(0x00411FB4u, 0) = (uint32_t)(ebx);
L_14F31: ;
    /* 14F31: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 14F37: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 14F3C: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F44: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 14F47: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F49: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 14F4D: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 14F53: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 14F5B: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 14F61: je 0x1502c */
    if (CC_E(fl)) goto L_1502C;
    /* 14F67: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14F68: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F6B: mov dword ptr [0x411fb0], ebx */
    U32(0x00411FB0u, 0) = (uint32_t)(ebx);
    /* 14F71: ja 0x14fe5 */
    if (CC_A(fl)) goto L_14FE5;
    /* 14F73: jmp dword ptr [eax*4 + 0x1505c] */
    switch (eax) {
    case 0: goto L_14F7A;
    case 1: goto L_14F7A;
    case 2: goto L_14F7A;
    case 3: goto L_14F7A;
    case 4: goto L_14F7A;
    default: goto Lret;
    }
L_14F7A: ;
    /* 14F7A: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F81: je 0x14fe5 */
    if (CC_E(fl)) goto L_14FE5;
    /* 14F83: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14F88: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 14F8D: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F94: je 0x14fe5 */
    if (CC_E(fl)) goto L_14FE5;
    /* 14F96: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14F9B: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 14FA0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FA2: jne 0x14fb2 */
    if (CC_NE(fl)) goto L_14FB2;
    /* 14FA4: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 14FA9: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 14FAE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FB0: jne 0x14fc1 */
    if (CC_NE(fl)) goto L_14FC1;
L_14FB2: ;
    /* 14FB2: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 14FB7: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 14FBC: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_14FC1: ;
    /* 14FC1: cmp byte ptr [0x411a88], bl */
    (void)lf_sub(&fl, U8(0x00411A88u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14FC7: je 0x14fd5 */
    if (CC_E(fl)) goto L_14FD5;
    /* 14FC9: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 14FD3: jmp 0x14fe5 */
    goto L_14FE5;
L_14FD5: ;
    /* 14FD5: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14FDA: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 14FDF: mov dword ptr [0x411fac], ebx */
    U32(0x00411FACu, 0) = (uint32_t)(ebx);
L_14FE5: ;
    /* 14FE5: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FEC: jne 0x1502c */
    if (CC_NE(fl)) goto L_1502C;
    /* 14FEE: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 14FF3: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 14FF8: cmp byte ptr [esp + 0x13], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x13u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14FFC: jne 0x15026 */
    if (CC_NE(fl)) goto L_15026;
    /* 14FFE: cmp byte ptr [0x411ef0], bl */
    (void)lf_sub(&fl, U8(0x00411EF0u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 15004: je 0x1501c */
    if (CC_E(fl)) goto L_1501C;
    /* 15006: cmp byte ptr [0x411f1e], bl */
    (void)lf_sub(&fl, U8(0x00411F1Eu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1500C: jne 0x1501c */
    if (CC_NE(fl)) goto L_1501C;
    /* 1500E: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 15013: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 15018: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1501A: jne 0x15026 */
    if (CC_NE(fl)) goto L_15026;
L_1501C: ;
    /* 1501C: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 15021: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_15026: ;
    /* 15026: mov dword ptr [0x411fac], ebx */
    U32(0x00411FACu, 0) = (uint32_t)(ebx);
L_1502C: ;
    /* 1502C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1502D: mov byte ptr [ebp + 0x263], bl */
    U8((ebp + 0x263u), 0) = (uint8_t)(LO8(ebx));
    /* 15033: mov dword ptr [ebp + 0x238], 0x18 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x18u);
    /* 1503D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1503E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1503F: mov dword ptr [0x4d5620], ebx */
    U32(0x004D5620u, 0) = (uint32_t)(ebx);
    /* 15045: mov dword ptr [0x4d5624], ebx */
    U32(0x004D5624u, 0) = (uint32_t)(ebx);
    /* 1504B: mov eax, 0x464038 */
    eax = 0x464038u;
    /* 15050: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15051: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15054: jmp 0x61df0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00061DF0)(eax);      /* EAXT: fn_00061DF0 no escribe EAX en x86 (17-nov) */
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
