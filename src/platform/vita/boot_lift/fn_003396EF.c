/* 0x003396EF — elevado automáticamente de 2440 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_0034A674(void);
extern void fn_0034B4FE(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003396EF(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8030);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1296), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 1296 - 52;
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
L_3396EF: ;
    /* 3396EF: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 3396F5: jmp 0x339dc6 */
    goto L_339DC6;
L_339DC6: ;
    /* 339DC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339DC7: mov edi, ecx */
    edi = ecx;
    /* 339DC9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 339DCB: je 0x339dd7 */
    if (CC_E(fl)) goto L_339DD7;
    /* 339DCD: cmp word ptr [edi + 0xd32], 0 */
    (void)lf_sub(&fl, U16((edi + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 339DD5: ja 0x339de6 */
    if (CC_A(fl)) goto L_339DE6;
L_339DD7: ;
    /* 339DD7: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 339DDC: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339DE1: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 339DE4: jmp 0x339e5f */
    goto L_339E5F;
L_339DE6: ;
    /* 339DE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339DE7: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339DEB: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 339DF0: mov esi, eax */
    esi = eax;
    /* 339DF2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339DF4: jne 0x339dfb */
    if (CC_NE(fl)) goto L_339DFB;
L_339DF6: ;
    /* 339DF6: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 339DF9: jmp 0x339e5e */
    goto L_339E5E;
L_339DFB: ;
    /* 339DFB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 339DFF: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 339E02: je 0x339e0f */
    if (CC_E(fl)) goto L_339E0F;
    /* 339E04: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 339E05: je 0x339e0b */
    if (CC_E(fl)) goto L_339E0B;
    /* 339E07: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 339E09: jmp 0x339e11 */
    goto L_339E11;
L_339E0B: ;
    /* 339E0B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 339E0D: jmp 0x339e11 */
    goto L_339E11;
L_339E0F: ;
    /* 339E0F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
L_339E11: ;
    /* 339E11: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 339E14: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 339E16: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 339E17: jne 0x339e24 */
    if (CC_NE(fl)) goto L_339E24;
    /* 339E19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E1A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E1B: mov ecx, edi */
    ecx = edi;
    /* 339E1D: call 0x34b4fe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034B4FE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 339E22: jmp 0x339e3a */
    goto L_339E3A;
L_339E24: ;
    /* 339E24: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 339E26: jne 0x339e2f */
    if (CC_NE(fl)) goto L_339E2F;
    /* 339E28: mov eax, 0x2749 */
    eax = 0x2749u;
    /* 339E2D: jmp 0x339e49 */
    goto L_339E49;
L_339E2F: ;
    /* 339E2F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 339E31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E33: mov ecx, edi */
    ecx = edi;
    /* 339E35: call 0x34a674 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034A674)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_339E3A: ;
    /* 339E3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339E3C: jl 0x339e42 */
    if (CC_L(fl)) goto L_339E42;
    /* 339E3E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339E40: jmp 0x339e49 */
    goto L_339E49;
L_339E42: ;
    /* 339E42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E43: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
L_339E49: ;
    /* 339E49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339E4B: mov dword ptr [esi + 8], 0x2b434f53 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 339E52: je 0x339e5c */
    if (CC_E(fl)) goto L_339E5C;
    /* 339E54: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E55: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339E5A: jmp 0x339df6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_339DF6; }
L_339E5C: ;
    /* 339E5C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_339E5E: ;
    /* 339E5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_339E5F: ;
    /* 339E5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 339E60: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
