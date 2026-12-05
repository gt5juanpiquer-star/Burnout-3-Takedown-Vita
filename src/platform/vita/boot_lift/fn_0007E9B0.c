/* 0x0007E9B0 — elevado automáticamente de 485 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000188A0(void);
extern void fn_0007EBF0(void);
extern void fn_0007EC50(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0007E9B0(uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(2020);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 208 - 48;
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
L_7E9B0: ;
    /* 7E9B0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 7E9B3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E9B6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7E9B7: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E9BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E9BB: ja 0x7eb90 */
    if (CC_A(fl)) goto L_7EB90;
    /* 7E9C1: jmp dword ptr [eax*4 + 0x7eb98] */
    switch (eax) {
    case 0: goto L_7E9C8;
    case 1: goto L_7EAA4;
    case 2: goto L_7EB90;
    case 3: goto L_7EB0C;
    case 4: goto L_7EB90;
    case 5: goto L_7EB90;
    case 6: goto L_7EB90;
    case 7: goto L_7EB0C;
    case 8: goto L_7E9DB;
    case 9: goto L_7E9DB;
    case 10: goto L_7EB90;
    case 11: goto L_7EB11;
    case 12: goto L_7E9DB;
    case 13: goto L_7EA85;
    case 14: goto L_7EB90;
    case 15: goto L_7EB90;
    case 16: goto L_7EA55;
    case 17: goto L_7E9DB;
    case 18: goto L_7E9DB;
    case 19: goto L_7E9DB;
    case 20: goto L_7E9EC;
    default: goto Lret;
    }
L_7E9C8: ;
    /* 7E9C8: lea eax, [ecx - 0x2e] */
    eax = (ecx + 0xFFFFFFD2u);
    /* 7E9CB: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7E9CE: ja 0x7eb90 */
    if (CC_A(fl)) goto L_7EB90;
    /* 7E9D4: jmp dword ptr [eax*4 + 0x7ebb8] */
    switch (eax) {
    case 0: goto L_7E9DB;
    case 1: goto L_7E9DB;
    case 2: goto L_7EB90;
    case 3: goto L_7EB11;
    case 4: goto L_7E9DB;
    case 5: goto L_7EA85;
    case 6: goto L_7EB90;
    case 7: goto L_7EB90;
    case 8: goto L_7EA55;
    case 9: goto L_7E9DB;
    case 10: goto L_7E9DB;
    case 11: goto L_7E9DB;
    case 12: goto L_7E9EC;
    default: goto Lret;
    }
L_7E9DB: ;
    /* 7E9DB: call 0x7ebf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0007EBF0)();
    /* 7E9E0: mov dword ptr [esi + 4], 4 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x4u);
    /* 7E9E7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E9E8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E9EB: ret  */
    goto Lret;
L_7E9EC: ;
    /* 7E9EC: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E9F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E9F3: je 0x7e9ff */
    if (CC_E(fl)) goto L_7E9FF;
    /* 7E9F5: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E9FA: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E9FF: ;
    /* 7E9FF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7EA04: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7EA07: mov edx, dword ptr [ecx + 0x220] */
    edx = U32((ecx + 0x220u), 0);
L_7EA0D: ;
    /* 7EA0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EA0F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7EA11: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EA12: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7EA17: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7EA19: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 7EA1B: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7EA20: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7EA25: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EA27: je 0x7ea33 */
    if (CC_E(fl)) goto L_7EA33;
    /* 7EA29: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7EA2E: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7EA33: ;
    /* 7EA33: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EA35: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7EA3A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7EA3F: mov edx, 3 */
    edx = 0x3u;
    /* 7EA44: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_7EA49: ;
    /* 7EA49: mov dword ptr [esi + 4], 8 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x8u);
    /* 7EA50: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7EA51: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EA54: ret  */
    goto Lret;
L_7EA55: ;
    /* 7EA55: cmp dword ptr [0x4d2380], 1 */
    (void)lf_sub(&fl, U32(0x004D2380u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EA5C: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7EA61: je 0x7eb16 */
    if (CC_E(fl)) goto L_7EB16;
    /* 7EA67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EA69: je 0x7ea75 */
    if (CC_E(fl)) goto L_7EA75;
    /* 7EA6B: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7EA70: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7EA75: ;
    /* 7EA75: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7EA7A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7EA7D: mov edx, dword ptr [ecx + 0x21c] */
    edx = U32((ecx + 0x21Cu), 0);
    /* 7EA83: jmp 0x7ea0d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7EA0D; }
L_7EA85: ;
    /* 7EA85: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7EA8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EA8C: je 0x7ea49 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_7EA49; }
    /* 7EA8E: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7EA93: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
    /* 7EA98: mov dword ptr [esi + 4], 8 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x8u);
    /* 7EA9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7EAA0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EAA3: ret  */
    goto Lret;
L_7EAA4: ;
    /* 7EAA4: mov eax, ecx */
    eax = ecx;
    /* 7EAA6: sub eax, 0x30 */
    eax = lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EAA9: je 0x7eab4 */
    if (CC_E(fl)) goto L_7EAB4;
    /* 7EAAB: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EAAE: jne 0x7eb90 */
    if (CC_NE(fl)) goto L_7EB90;
L_7EAB4: ;
    /* 7EAB4: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7EAB9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EABB: je 0x7eac7 */
    if (CC_E(fl)) goto L_7EAC7;
    /* 7EABD: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7EAC2: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7EAC7: ;
    /* 7EAC7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7EACC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7EACF: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 7EAD5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EAD7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EAD9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EADA: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7EADF: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7EAE1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EAE3: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7EAE8: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7EAED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EAEF: je 0x7eafb */
    if (CC_E(fl)) goto L_7EAFB;
    /* 7EAF1: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7EAF6: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7EAFB: ;
    /* 7EAFB: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 7EB02: call 0x188a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000188A0)();
    /* 7EB07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7EB08: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EB0B: ret  */
    goto Lret;
L_7EB0C: ;
    /* 7EB0C: cmp ecx, 0x31 */
    (void)lf_sub(&fl, ecx, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EB0F: jne 0x7eb90 */
    if (CC_NE(fl)) goto L_7EB90;
L_7EB11: ;
    /* 7EB11: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
L_7EB16: ;
    /* 7EB16: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EB18: je 0x7eb24 */
    if (CC_E(fl)) goto L_7EB24;
    /* 7EB1A: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7EB1F: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7EB24: ;
    /* 7EB24: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7EB2A: mov eax, dword ptr [0x44ce70] */
    eax = U32(0x0044CE70u, 0);
    /* 7EB2F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7EB32: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 7EB35: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 7EB39: mov eax, dword ptr [edx + 0x210] */
    eax = U32((edx + 0x210u), 0);
    /* 7EB3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EB40: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 7EB44: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EB45: call 0x7ec50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0007EC50)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 7EB4A: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 7EB4D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EB50: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EB52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EB54: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EB55: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7EB5A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7EB5C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7EB5E: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7EB63: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7EB68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EB6A: je 0x7eb76 */
    if (CC_E(fl)) goto L_7EB76;
    /* 7EB6C: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7EB71: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7EB76: ;
    /* 7EB76: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EB78: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 7EB7A: mov edx, 3 */
    edx = 0x3u;
    /* 7EB7F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7EB84: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7EB89: mov dword ptr [esi + 4], 2 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x2u);
L_7EB90: ;
    /* 7EB90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7EB91: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EB94: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
