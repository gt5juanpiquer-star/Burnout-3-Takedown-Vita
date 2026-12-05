/* 0x00028AE0 — elevado automáticamente de 879 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00023EE0(void);
extern void fn_0002A1A0(void);
extern void fn_0002A2A0(void);
extern void fn_0002A2C0(void);
extern void fn_0002A580(void);
extern void fn_0002A6C0(void);
extern void fn_0002A710(void);
extern void fn_0002A860(void);
extern void fn_0002B170(void);
extern void fn_0002B3F0(void);
extern void fn_00052EE0(void);
extern void fn_000FD280(void);
extern void fn_000FDA60(void);
extern void fn_00154450(void);
extern void fn_0018E3F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00028AE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22)
{
    XB_COV(1389);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 96;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
L_28AE0: ;
    /* 28AE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28AE1: mov ebp, esp */
    ebp = esp;
    /* 28AE3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 28AE6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 28AE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28AEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28AEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28AEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28AED: mov ebp, ecx */
    ebp = ecx;
    /* 28AEF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28AF1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28AF2: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 28AF7: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 28AFB: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 28B00: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 28B03: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 28B06: ja 0x28e51 */
    if (CC_A(fl)) goto L_28E51;
    /* 28B0C: jmp dword ptr [eax*4 + 0x28e5c] */
    switch (eax) {
    case 0: goto L_28B13;
    case 1: goto L_28B22;
    case 2: goto L_28B53;
    case 3: goto L_28B99;
    case 4: goto L_28BB6;
    case 5: goto L_28BD3;
    case 6: goto L_28BE2;
    case 7: goto L_28E1C;
    default: goto Lret;
    }
L_28B13: ;
    /* 28B13: mov dword ptr [ebp + 0x60], 1 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x1u);
    /* 28B1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28B1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28B1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28B1D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28B1E: mov esp, ebp */
    esp = ebp;
    /* 28B20: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28B21: ret  */
    goto Lret;
L_28B22: ;
    /* 28B22: mov eax, 4 */
    eax = 0x4u;
    /* 28B27: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 28B2C: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 28B31: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 28B33: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 28B35: mov esi, ebp */
    esi = ebp;
    /* 28B37: call 0x2a1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002A1A0)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 28B3C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28B3E: je 0x28e51 */
    if (CC_E(fl)) goto L_28E51;
    /* 28B44: mov dword ptr [ebp + 0x60], 2 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x2u);
    /* 28B4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28B4C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28B4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28B4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28B4F: mov esp, ebp */
    esp = ebp;
    /* 28B51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28B52: ret  */
    goto Lret;
L_28B53: ;
    /* 28B53: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 28B5B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 28B5D: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 28B62: movss dword ptr [ebp + 0x54], xmm0 */
    U32((ebp + 0x54u), 0) = xm0.u[0];
    /* 28B67: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 28B6C: mov eax, ebp */
    eax = ebp;
    /* 28B6E: call 0x2a2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2A0)(eax);
    /* 28B73: push 0x54fcc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FCC0u;
    /* 28B78: call 0x52ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00052EE0)(P_U32(esp, 0));
    esp += 4;
    /* 28B7D: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 28B82: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 28B87: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 28B89: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28B8B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 28B8E: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 28B91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28B92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28B93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28B94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28B95: mov esp, ebp */
    esp = ebp;
    /* 28B97: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28B98: ret  */
    goto Lret;
L_28B99: ;
    /* 28B99: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28B9A: call 0x2a2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2C0)(P_U32(esp, 0));
    esp += 4;
    /* 28B9F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28BA1: je 0x28e51 */
    if (CC_E(fl)) goto L_28E51;
    /* 28BA7: mov dword ptr [ebp + 0x60], 5 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x5u);
    /* 28BAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28BAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28BB0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28BB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28BB2: mov esp, ebp */
    esp = ebp;
    /* 28BB4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28BB5: ret  */
    goto Lret;
L_28BB6: ;
    /* 28BB6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28BB7: call 0x2a580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A580)(P_U32(esp, 0));
    esp += 4;
    /* 28BBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28BBE: je 0x28e51 */
    if (CC_E(fl)) goto L_28E51;
    /* 28BC4: mov dword ptr [ebp + 0x60], 5 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x5u);
    /* 28BCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28BCC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28BCD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28BCE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28BCF: mov esp, ebp */
    esp = ebp;
    /* 28BD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28BD2: ret  */
    goto Lret;
L_28BD3: ;
    /* 28BD3: mov esi, ebp */
    esi = ebp;
    /* 28BD5: call 0x2a6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A6C0)(esi);
    /* 28BDA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28BDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28BDC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28BDD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28BDE: mov esp, ebp */
    esp = ebp;
    /* 28BE0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28BE1: ret  */
    goto Lret;
L_28BE2: ;
    /* 28BE2: mov eax, 5 */
    eax = 0x5u;
    /* 28BE7: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 28BEC: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 28BF1: call 0x23ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00023EE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 28BF6: call 0x2a710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A710)();
    /* 28BFB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28BFD: je 0x28c22 */
    if (CC_E(fl)) goto L_28C22;
    /* 28BFF: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 28C04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28C05: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 28C07: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 28C0C: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 28C0F: mov byte ptr [0x73cd59], 1 */
    U8(0x0073CD59u, 0) = (uint8_t)(0x1u);
    /* 28C16: call 0x2b170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B170)();
    /* 28C1B: mov dword ptr [ebp + 0x60], 7 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x7u);
L_28C22: ;
    /* 28C22: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 28C28: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 28C2A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28C2C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28C2E: jle 0x28cad */
    if (CC_LE(fl)) goto L_28CAD;
L_28C30: ;
    /* 28C30: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 28C37: mov bl, byte ptr [edx + 0x1172] */
    SET_LO8(ebx, U8((edx + 0x1172u), 0));
    /* 28C3D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 28C3F: je 0x28c43 */
    if (CC_E(fl)) goto L_28C43;
    /* 28C41: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_28C43: ;
    /* 28C43: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28C44: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 28C46: jl 0x28c30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28C30; }
    /* 28C48: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 28C4A: je 0x28cad */
    if (CC_E(fl)) goto L_28CAD;
    /* 28C4C: mov al, byte ptr [0x73b6f0] */
    SET_LO8(eax, U8(0x0073B6F0u, 0));
    /* 28C51: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28C53: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 28C58: je 0x28c62 */
    if (CC_E(fl)) goto L_28C62;
    /* 28C5A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28C5C: jne 0x28cad */
    if (CC_NE(fl)) goto L_28CAD;
    /* 28C5E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 28C60: jmp 0x28c9d */
    goto L_28C9D;
L_28C62: ;
    /* 28C62: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28C64: jne 0x28cad */
    if (CC_NE(fl)) goto L_28CAD;
    /* 28C66: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 28C6B: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 28C71: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 28C73: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 28C76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28C78: je 0x28c9b */
    if (CC_E(fl)) goto L_28C9B;
    /* 28C7A: mov edx, dword ptr [0x73b69c] */
    edx = U32(0x0073B69Cu, 0);
    /* 28C80: mov ecx, dword ptr [0x73b708] */
    ecx = U32(0x0073B708u, 0);
    /* 28C86: mov eax, 0x5dc */
    eax = 0x5DCu;
    /* 28C8B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28C8D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28C8F: mov dword ptr [0x73b69c], edx */
    U32(0x0073B69Cu, 0) = (uint32_t)(edx);
    /* 28C95: mov dword ptr [0x73b708], ecx */
    U32(0x0073B708u, 0) = (uint32_t)(ecx);
L_28C9B: ;
    /* 28C9B: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_28C9D: ;
    /* 28C9D: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 28CA2: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 28CA7: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
L_28CAD: ;
    /* 28CAD: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28CAF: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 28CB1: jle 0x28d53 */
    if (CC_LE(fl)) goto L_28D53;
    /* 28CB7: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 28CBF: mov ebp, 2 */
    ebp = 0x2u;
    /* 28CC4: jmp 0x28cd0 */
    goto L_28CD0;
L_28CD0: ;
    /* 28CD0: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 28CD7: mov cl, byte ptr [eax + 0x1170] */
    SET_LO8(ecx, U8((eax + 0x1170u), 0));
    /* 28CDD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 28CDF: jne 0x28d42 */
    if (CC_NE(fl)) goto L_28D42;
    /* 28CE1: mov esi, dword ptr [eax + 0x1920] */
    esi = U32((eax + 0x1920u), 0);
    /* 28CE7: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 28CE9: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 28CEB: jne 0x28d0b */
    if (CC_NE(fl)) goto L_28D0B;
    /* 28CED: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 28CF5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 28CF8: jbe 0x28d0b */
    if (CC_BE(fl)) goto L_28D0B;
    /* 28CFA: mov ecx, dword ptr [eax + 0x1a98] */
    ecx = U32((eax + 0x1A98u), 0);
    /* 28D00: mov dl, byte ptr [ecx + 0x4d8c] */
    SET_LO8(edx, U8((ecx + 0x4D8Cu), 0));
    /* 28D06: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 28D08: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
L_28D0B: ;
    /* 28D0B: cmp dword ptr [eax + 0x16d8], ebp */
    (void)lf_sub(&fl, U32((eax + 0x16D8u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 28D11: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 28D14: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 28D16: je 0x28d3c */
    if (CC_E(fl)) goto L_28D3C;
    /* 28D18: mov cl, byte ptr [eax + 0x1171] */
    SET_LO8(ecx, U8((eax + 0x1171u), 0));
    /* 28D1E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 28D20: jne 0x28d3c */
    if (CC_NE(fl)) goto L_28D3C;
    /* 28D22: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 28D24: jne 0x28d36 */
    if (CC_NE(fl)) goto L_28D36;
    /* 28D26: mov eax, dword ptr [eax + 0x1a98] */
    eax = U32((eax + 0x1A98u), 0);
    /* 28D2C: mov cl, byte ptr [eax + 0x4d8c] */
    SET_LO8(ecx, U8((eax + 0x4D8Cu), 0));
    /* 28D32: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 28D34: jne 0x28d3c */
    if (CC_NE(fl)) goto L_28D3C;
L_28D36: ;
    /* 28D36: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 28D38: jne 0x28d3c */
    if (CC_NE(fl)) goto L_28D3C;
    /* 28D3A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_28D3C: ;
    /* 28D3C: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
L_28D42: ;
    /* 28D42: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28D43: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 28D45: jl 0x28cd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28CD0; }
    /* 28D47: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 28D49: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 28D4D: je 0x28ddf */
    if (CC_E(fl)) goto L_28DDF;
L_28D53: ;
    /* 28D53: mov al, byte ptr [0x73b6f0] */
    SET_LO8(eax, U8(0x0073B6F0u, 0));
    /* 28D58: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28D5A: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 28D5F: je 0x28dcf */
    if (CC_E(fl)) goto L_28DCF;
    /* 28D61: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28D63: jne 0x28ddf */
    if (CC_NE(fl)) goto L_28DDF;
    /* 28D65: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 28D67: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 28D69: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 28D6B: jle 0x28dcb */
    if (CC_LE(fl)) goto L_28DCB;
    /* 28D6D: lea ecx, [ecx] */
    ecx = (ecx);
L_28D70: ;
    /* 28D70: mov eax, dword ptr [ecx*4 + 0x73a558] */
    eax = U32((ecx * 4 + 0x73A558u), 0);
    /* 28D77: mov bl, byte ptr [eax + 0x1770] */
    SET_LO8(ebx, U8((eax + 0x1770u), 0));
    /* 28D7D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 28D7F: jne 0x28d8c */
    if (CC_NE(fl)) goto L_28D8C;
    /* 28D81: cmp dword ptr [eax + 0x16d8], 4 */
    (void)lf_sub(&fl, U32((eax + 0x16D8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 28D88: jne 0x28d8c */
    if (CC_NE(fl)) goto L_28D8C;
    /* 28D8A: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_28D8C: ;
    /* 28D8C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28D8D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 28D8F: jl 0x28d70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28D70; }
    /* 28D91: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 28D93: jne 0x28dcb */
    if (CC_NE(fl)) goto L_28DCB;
    /* 28D95: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 28D9B: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 28DA1: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 28DA3: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 28DA6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28DA8: je 0x28dcb */
    if (CC_E(fl)) goto L_28DCB;
    /* 28DAA: mov edx, dword ptr [0x73b69c] */
    edx = U32(0x0073B69Cu, 0);
    /* 28DB0: mov ecx, dword ptr [0x73b700] */
    ecx = U32(0x0073B700u, 0);
    /* 28DB6: mov eax, 0x3e8 */
    eax = 0x3E8u;
    /* 28DBB: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28DBD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28DBF: mov dword ptr [0x73b69c], edx */
    U32(0x0073B69Cu, 0) = (uint32_t)(edx);
    /* 28DC5: mov dword ptr [0x73b700], ecx */
    U32(0x0073B700u, 0) = (uint32_t)(ecx);
L_28DCB: ;
    /* 28DCB: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 28DCD: jmp 0x28dd5 */
    goto L_28DD5;
L_28DCF: ;
    /* 28DCF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28DD1: jne 0x28de8 */
    if (CC_NE(fl)) goto L_28DE8;
    /* 28DD3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_28DD5: ;
    /* 28DD5: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 28DDA: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
L_28DDF: ;
    /* 28DDF: mov al, byte ptr [0x73b6f0] */
    SET_LO8(eax, U8(0x0073B6F0u, 0));
    /* 28DE4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28DE6: jne 0x28e0d */
    if (CC_NE(fl)) goto L_28E0D;
L_28DE8: ;
    /* 28DE8: movss xmm0, dword ptr [0x73b65c] */
    xm0.u[0] = U32(0x0073B65Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 28DF0: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 28DF7: jbe 0x28e0d */
    if (CC_BE(fl)) goto L_28E0D;
    /* 28DF9: movss xmm1, dword ptr [0x73b920] */
    xm1.u[0] = U32(0x0073B920u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 28E01: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 28E05: movss dword ptr [0x73b8d4], xmm1 */
    U32(0x0073B8D4u, 0) = xm1.u[0];
L_28E0D: ;
    /* 28E0D: mov eax, ebp */
    eax = ebp;
    /* 28E0F: call 0x2b3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002B3F0)(eax);
    /* 28E14: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28E15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28E16: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28E17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28E18: mov esp, ebp */
    esp = ebp;
    /* 28E1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28E1B: ret  */
    goto Lret;
L_28E1C: ;
    /* 28E1C: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 28E23: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 28E29: mov word ptr [eax + 0x4aeb26], di */
    U16((eax + 0x4AEB26u), 0) = (uint16_t)(LO16(edi));
    /* 28E30: call 0x2a860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A860)();
    /* 28E35: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28E37: je 0x28e51 */
    if (CC_E(fl)) goto L_28E51;
    /* 28E39: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 28E3E: mov esi, 0x73bc50 */
    esi = 0x73BC50u;
    /* 28E43: mov edi, 0x565424 */
    edi = 0x565424u;
    /* 28E48: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 28E4A: mov dword ptr [ebp + 0x60], 8 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x8u);
L_28E51: ;
    /* 28E51: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28E52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28E53: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28E54: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28E55: mov esp, ebp */
    esp = ebp;
    /* 28E57: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 28E58: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
