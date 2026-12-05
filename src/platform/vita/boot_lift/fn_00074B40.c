/* 0x00074B40 — elevado automáticamente de 772 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E4E0(void);
extern void fn_00063870(void);
extern void fn_00074950(void);
extern void fn_000B98C0(void);
extern void fn_000C5EC0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000D8930(void);
extern void fn_00141350(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_00158C60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00074B40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1926);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 40) boot_log("PAGFN 74B40-abrir-menu [557E24=%X hsm=%X]", U32(0x557E24u, 0), U32(0x567534u, 0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 25 || (nl % 3000) == 0) boot_log("FNLOG fn_00074B40 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_74B40: ;
    /* 74B40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74B41: mov ebp, esp */
    ebp = esp;
    /* 74B43: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 74B46: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 74B49: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 74B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74B4F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 74B53: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 74B5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74B5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74B5F: jne 0x74b75 */
    if (CC_NE(fl)) goto L_74B75;
    /* 74B61: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 74B66: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 74B6B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 74B6D: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 74B73: jmp 0x74b77 */
    goto L_74B77;
L_74B75: ;
    /* 74B75: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_74B77: ;
    /* 74B77: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 74B7A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 74B7D: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 74B82: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74B83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74B84: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 74B89: push 0x3e75c28f */
    esp -= 4;
    P_U32(esp, 0) = 0x3E75C28Fu;
    /* 74B8E: push 0x733c0c75 */
    esp -= 4;
    P_U32(esp, 0) = 0x733C0C75u;
    /* 74B93: push 0x5c900000 */
    esp -= 4;
    P_U32(esp, 0) = 0x5C900000u;
    /* 74B98: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 74B9E: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 74BA4: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 74BAC: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 74BB6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 74BBB: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 74BC1: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 74BC6: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 74BCE: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 74BD1: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 74BD7: mov ecx, 1 */
    ecx = 0x1u;
    /* 74BDC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 74BDE: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 74BE2: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 74BEA: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 74BF0: je 0x74cc2 */
    if (CC_E(fl)) goto L_74CC2;
    /* 74BF6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 74BF7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74BFA: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 74C00: ja 0x74cc2 */
    if (CC_A(fl)) goto L_74CC2;
    /* 74C06: jmp dword ptr [eax*4 + 0x74e44] */
    switch (eax) {
    case 0: goto L_74C0D;
    case 1: goto L_74C0D;
    case 2: goto L_74C0D;
    case 3: goto L_74C0D;
    case 4: goto L_74C0D;
    default: goto Lret;
    }
L_74C0D: ;
    /* 74C0D: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 74C13: je 0x74cc2 */
    if (CC_E(fl)) goto L_74CC2;
    /* 74C19: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 74C1E: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 74C23: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 74C2A: je 0x74c7b */
    if (CC_E(fl)) goto L_74C7B;
    /* 74C2C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 74C31: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 74C36: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74C38: jne 0x74c48 */
    if (CC_NE(fl)) goto L_74C48;
    /* 74C3A: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 74C3F: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 74C44: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74C46: jne 0x74c57 */
    if (CC_NE(fl)) goto L_74C57;
L_74C48: ;
    /* 74C48: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 74C4D: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 74C52: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_74C57: ;
    /* 74C57: cmp byte ptr [0x411a88], bl */
    (void)lf_sub(&fl, U8(0x00411A88u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 74C5D: je 0x74c6b */
    if (CC_E(fl)) goto L_74C6B;
    /* 74C5F: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 74C69: jmp 0x74c7b */
    goto L_74C7B;
L_74C6B: ;
    /* 74C6B: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 74C70: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 74C75: mov dword ptr [0x411fac], ebx */
    U32(0x00411FACu, 0) = (uint32_t)(ebx);
L_74C7B: ;
    /* 74C7B: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74C82: jne 0x74cc2 */
    if (CC_NE(fl)) goto L_74CC2;
    /* 74C84: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 74C89: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 74C8E: cmp byte ptr [esp + 0x13], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x13u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 74C92: jne 0x74cbc */
    if (CC_NE(fl)) goto L_74CBC;
    /* 74C94: cmp byte ptr [0x411ef0], bl */
    (void)lf_sub(&fl, U8(0x00411EF0u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 74C9A: je 0x74cb2 */
    if (CC_E(fl)) goto L_74CB2;
    /* 74C9C: cmp byte ptr [0x411f1e], bl */
    (void)lf_sub(&fl, U8(0x00411F1Eu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 74CA2: jne 0x74cb2 */
    if (CC_NE(fl)) goto L_74CB2;
    /* 74CA4: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 74CA9: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 74CAE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74CB0: jne 0x74cbc */
    if (CC_NE(fl)) goto L_74CBC;
L_74CB2: ;
    /* 74CB2: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 74CB7: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_74CBC: ;
    /* 74CBC: mov dword ptr [0x411fac], ebx */
    U32(0x00411FACu, 0) = (uint32_t)(ebx);
L_74CC2: ;
    /* 74CC2: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 74CC5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74CC6: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 74CCB: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 74CCE: mov byte ptr [edi + 0x10], bl */
    U8((edi + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 74CD1: mov byte ptr [edi + 0x11], bl */
    U8((edi + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 74CD4: mov byte ptr [edi + 0x12], bl */
    U8((edi + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 74CD7: mov byte ptr [0x4a2106], bl */
    U8(0x004A2106u, 0) = (uint8_t)(LO8(ebx));
    /* 74CDD: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 74CE2: lea edx, [edi + 0x1d] */
    edx = (edi + 0x1Du);
    /* 74CE5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 74CE7: mov dword ptr [esp + 0x1c], 0x5ec */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x5ECu);
    /* 74CEF: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_74CF3: ;
    /* 74CF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74CF4: call 0x158c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158C60)(P_U32(esp, 0));
    /* 74CF9: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 74CFD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74D00: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 74D02: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 74D04: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 74D06: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 74D0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74D0B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 74D0D: call 0x1e4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E4E0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 74D12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74D14: jne 0x74d24 */
    if (CC_NE(fl)) goto L_74D24;
    /* 74D16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74D17: call 0x1e4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E4E0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 74D1C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74D1E: jne 0x74d24 */
    if (CC_NE(fl)) goto L_74D24;
    /* 74D20: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 74D22: jmp 0x74d26 */
    goto L_74D26;
L_74D24: ;
    /* 74D24: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_74D26: ;
    /* 74D26: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 74D2B: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 74D2E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 74D32: mov ebx, dword ptr [ecx + eax] */
    ebx = U32((ecx + eax), 0);
    /* 74D35: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 74D39: mov dword ptr [eax - 5], ebx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ebx);
    /* 74D3C: mov bl, byte ptr [esp + 0x13] */
    SET_LO8(ebx, P_U8((esp + 0x13u), 0));
    /* 74D40: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 74D43: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 74D45: cmp dword ptr [edi + 8], esi */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 74D48: jne 0x74d55 */
    if (CC_NE(fl)) goto L_74D55;
    /* 74D4A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 74D4C: je 0x74d55 */
    if (CC_E(fl)) goto L_74D55;
    /* 74D4E: mov dword ptr [edi + 8], 0 */
    U32((edi + 0x8u), 0) = (uint32_t)(0x0u);
L_74D55: ;
    /* 74D55: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74D58: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 74D5B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 74D5C: cmp ecx, 0x5f8 */
    (void)lf_sub(&fl, ecx, 0x5F8u, 0xFFFFFFFFu, 0x80000000u);
    /* 74D62: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 74D66: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 74D6A: jl 0x74cf3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_74CF3; }
    /* 74D6C: mov cx, word ptr [edi + 8] */
    SET_LO16(ecx, U16((edi + 0x8u), 0));
    /* 74D70: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 74D73: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 74D75: mov word ptr [edi + 0x14], cx */
    U16((edi + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 74D79: mov word ptr [edi + 0x16], 3 */
    U16((edi + 0x16u), 0) = (uint16_t)(0x3u);
    /* 74D7F: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 74D81: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 74D83: jne 0x74da1 */
    if (CC_NE(fl)) goto L_74DA1;
    /* 74D85: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 74D88: mov eax, edi */
    eax = edi;
    /* 74D8A: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 74D8F: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 74D92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74D93: mov ebx, 0x556050 */
    ebx = 0x556050u;
    /* 74D98: call 0xc5ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C5EC0)(ebx, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 74D9D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 74D9F: jmp 0x74e11 */
    goto L_74E11;
L_74DA1: ;
    /* 74DA1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 74DA4: jne 0x74dcb */
    if (CC_NE(fl)) goto L_74DCB;
    /* 74DA6: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 74DA9: mov eax, edi */
    eax = edi;
    /* 74DAB: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 74DB0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 74DB3: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 74DB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74DB7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74DB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 74DBA: mov ebx, 0x550360 */
    ebx = 0x550360u;
    /* 74DBF: call 0xd8930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D8930)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 74DC4: mov edx, 0xc */
    edx = 0xCu;
    /* 74DC9: jmp 0x74e0d */
    goto L_74E0D;
L_74DCB: ;
    /* 74DCB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74DCE: mov eax, edi */
    eax = edi;
    /* 74DD0: jne 0x74de8 */
    if (CC_NE(fl)) goto L_74DE8;
    /* 74DD2: mov dword ptr [edi + 4], 4 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x4u);
    /* 74DD9: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 74DDE: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 74DE1: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 74DE4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74DE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74DE6: jmp 0x74dfc */
    goto L_74DFC;
L_74DE8: ;
    /* 74DE8: mov dword ptr [edi + 4], 2 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x2u);
    /* 74DEF: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 74DF4: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 74DF7: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 74DFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74DFB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_74DFC: ;
    /* 74DFC: mov ebx, 0x550360 */
    ebx = 0x550360u;
    /* 74E01: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 74E03: call 0xd8930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D8930)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 74E08: mov edx, 3 */
    edx = 0x3u;
L_74E0D: ;
    /* 74E0D: mov byte ptr [edi + 0x10], 1 */
    U8((edi + 0x10u), 0) = (uint8_t)(0x1u);
L_74E11: ;
    /* 74E11: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 74E13: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 74E18: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 74E1D: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 74E22: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 74E27: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 74E2C: movsx eax, byte ptr [0x550c44] */
    eax = SX8(U8(0x00550C44u, 0));
    /* 74E33: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 74E36: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74E37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74E38: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 74E3B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 74E3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 74E3E: mov esp, ebp */
    esp = ebp;
    /* 74E40: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 74E41: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
