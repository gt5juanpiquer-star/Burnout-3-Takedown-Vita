/* 0x0008DA80 — elevado automáticamente de 638 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C82B0(void);
extern void fn_000CA2F0(void);
extern void fn_000D3EE0(void);
extern void fn_000EEB10(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0008DA80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2172);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_8DA80: ;
    /* 8DA80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DA81: mov ebp, esp */
    ebp = esp;
    /* 8DA83: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DA86: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8DA89: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8DA93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DA94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DA95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DA96: jne 0x8daac */
    if (CC_NE(fl)) goto L_8DAAC;
    /* 8DA98: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8DA9D: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 8DAA2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8DAA4: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 8DAAA: jmp 0x8daae */
    goto L_8DAAE;
L_8DAAC: ;
    /* 8DAAC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_8DAAE: ;
    /* 8DAAE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 8DAB1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8DAB4: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* 8DAB9: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8DABF: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8DAC7: mov dword ptr [0x557e24], ebx */
    U32(0x00557E24u, 0) = (uint32_t)(ebx);
    /* 8DACD: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 8DAD1: mov eax, 0x4aeae4 */
    eax = 0x4AEAE4u;
    /* 8DAD6: mov edx, 4 */
    edx = 0x4u;
    /* 8DADB: jmp 0x8dae0 */
    goto L_8DAE0;
L_8DAE0: ;
    /* 8DAE0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 8DAE2: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DAE7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DAEA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8DAEB: jne 0x8dae0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8DAE0; }
    /* 8DAED: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 8DAF1: mov edx, 4 */
    edx = 0x4u;
L_8DAF6: ;
    /* 8DAF6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 8DAF8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8DAFA: je 0x8db0c */
    if (CC_E(fl)) goto L_8DB0C;
    /* 8DAFC: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8DB04: movss dword ptr [ecx + 0x184], xmm1 */
    U32((ecx + 0x184u), 0) = xm1.u[0];
L_8DB0C: ;
    /* 8DB0C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DB0F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8DB10: jne 0x8daf6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8DAF6; }
    /* 8DB12: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 8DB18: movsx eax, word ptr [0x550d90] */
    eax = SX16(U16(0x00550D90u, 0));
    /* 8DB1F: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8DB27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DB28: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 8DB2D: mov byte ptr [0x550d92], 1 */
    U8(0x00550D92u, 0) = (uint8_t)(0x1u);
    /* 8DB34: mov byte ptr [0x550d93], bl */
    U8(0x00550D93u, 0) = (uint8_t)(LO8(ebx));
    /* 8DB3A: mov byte ptr [0x550dae], 5 */
    U8(0x00550DAEu, 0) = (uint8_t)(0x5u);
    /* 8DB41: mov word ptr [0x550dac], 0xf91 */
    U16(0x00550DACu, 0) = (uint16_t)(0xF91u);
    /* 8DB4A: mov dword ptr [0x550da8], ebx */
    U32(0x00550DA8u, 0) = (uint32_t)(ebx);
    /* 8DB50: movss dword ptr [0x550da4], xmm1 */
    U32(0x00550DA4u, 0) = xm1.u[0];
    /* 8DB58: mov byte ptr [0x550daf], bl */
    U8(0x00550DAFu, 0) = (uint8_t)(LO8(ebx));
    /* 8DB5E: mov byte ptr [0x550db0], bl */
    U8(0x00550DB0u, 0) = (uint8_t)(LO8(ebx));
    /* 8DB64: mov dword ptr [0x550d94], ebx */
    U32(0x00550D94u, 0) = (uint32_t)(ebx);
    /* 8DB6A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8DB6F: cmp dword ptr [0x557e24], ebx */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8DB75: mov dword ptr [0x550d98], eax */
    U32(0x00550D98u, 0) = (uint32_t)(eax);
    /* 8DB7A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 8DB7D: je 0x8db87 */
    if (CC_E(fl)) goto L_8DB87;
    /* 8DB7F: movss xmm1, dword ptr [0x570b68] */
    xm1.u[0] = U32(0x00570B68u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_8DB87: ;
    /* 8DB87: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 8DB8D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 8DB93: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 8DB99: movss xmm0, dword ptr [0x570ba4] */
    xm0.u[0] = U32(0x00570BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DBA1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 8DBA5: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 8DBA9: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 8DBAD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 8DBB3: call 0xc82b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C82B0)(eax, ecx, edx);
    /* 8DBB8: mov ebx, 0x554dc0 */
    ebx = 0x554DC0u;
    /* 8DBBD: call 0xeeb10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EEB10)(ebx);
    /* 8DBC2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8DBC4: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 8DBC9: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 8DBCE: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 8DBD3: call 0xca2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CA2F0)(ecx);
    /* 8DBD8: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8DBDD: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8DBE2: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 8DBE8: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 8DBED: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DBF5: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 8DBF7: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 8DBFA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8DBFC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8DBFE: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 8DC04: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 8DC0C: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 8DC12: je 0x8dce3 */
    if (CC_E(fl)) goto L_8DCE3;
    /* 8DC18: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8DC19: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DC1C: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 8DC22: ja 0x8dce3 */
    if (CC_A(fl)) goto L_8DCE3;
    /* 8DC28: jmp dword ptr [eax*4 + 0x8dd04] */
    switch (eax) {
    case 0: goto L_8DC2F;
    case 1: goto L_8DC2F;
    case 2: goto L_8DC2F;
    case 3: goto L_8DC2F;
    case 4: goto L_8DC2F;
    default: goto Lret;
    }
L_8DC2F: ;
    /* 8DC2F: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DC36: je 0x8dce3 */
    if (CC_E(fl)) goto L_8DCE3;
    /* 8DC3C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 8DC41: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 8DC46: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DC4D: je 0x8dc9c */
    if (CC_E(fl)) goto L_8DC9C;
    /* 8DC4F: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 8DC54: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 8DC59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DC5B: jne 0x8dc6b */
    if (CC_NE(fl)) goto L_8DC6B;
    /* 8DC5D: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 8DC62: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 8DC67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DC69: jne 0x8dc77 */
    if (CC_NE(fl)) goto L_8DC77;
L_8DC6B: ;
    /* 8DC6B: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 8DC70: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 8DC75: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_8DC77: ;
    /* 8DC77: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 8DC7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DC7E: je 0x8dc8c */
    if (CC_E(fl)) goto L_8DC8C;
    /* 8DC80: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 8DC8A: jmp 0x8dc9c */
    goto L_8DC9C;
L_8DC8C: ;
    /* 8DC8C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 8DC91: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 8DC96: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_8DC9C: ;
    /* 8DC9C: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DCA3: jne 0x8dce3 */
    if (CC_NE(fl)) goto L_8DCE3;
    /* 8DCA5: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 8DCAA: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 8DCAF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 8DCB1: jne 0x8dcdd */
    if (CC_NE(fl)) goto L_8DCDD;
    /* 8DCB3: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 8DCB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DCBA: je 0x8dcd3 */
    if (CC_E(fl)) goto L_8DCD3;
    /* 8DCBC: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 8DCC1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DCC3: jne 0x8dcd3 */
    if (CC_NE(fl)) goto L_8DCD3;
    /* 8DCC5: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 8DCCA: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 8DCCF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DCD1: jne 0x8dcdd */
    if (CC_NE(fl)) goto L_8DCDD;
L_8DCD3: ;
    /* 8DCD3: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 8DCD8: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_8DCDD: ;
    /* 8DCDD: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_8DCE3: ;
    /* 8DCE3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 8DCE6: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 8DCE9: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DCF1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8DCF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8DCF3: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 8DCF8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8DCFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8DCFB: mov esp, ebp */
    esp = ebp;
    /* 8DCFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8DCFE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
