/* 0x000A7800 — elevado automáticamente de 667 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017AA0(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_000A8340(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_00141350(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000A7800(uint32_t a_s0)
{
    XB_COV(2355);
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A7800: ;
    /* A7800: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A7803: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7804: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7805: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7807: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* A780B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7810: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A7815: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_A7817: ;
    /* A7817: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* A781A: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* A781E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7820: je 0xa7829 */
    if (CC_E(fl)) goto L_A7829;
    /* A7822: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A7827: jne 0xa784c */
    if (CC_NE(fl)) goto L_A784C;
L_A7829: ;
    /* A7829: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A782B: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A782E: jl 0xa7817 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A7817; }
    /* A7830: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7832: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7837: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* A783C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A783E: je 0xa785d */
    if (CC_E(fl)) goto L_A785D;
    /* A7840: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A7845: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* A784A: jmp 0xa7877 */
    goto L_A7877;
L_A784C: ;
    /* A784C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* A7850: call 0xa8340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8340)(eax);
    /* A7855: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7856: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7857: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A785A: ret 4 */
    goto Lret;
L_A785D: ;
    /* A785D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A785F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7864: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* A7869: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A786B: je 0xa78a1 */
    if (CC_E(fl)) goto L_A78A1;
    /* A786D: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A7872: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
L_A7877: ;
    /* A7877: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A787C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A787E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A7880: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A7885: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* A788A: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* A788F: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* A7894: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A7899: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A789A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A789B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A789E: ret 4 */
    goto Lret;
L_A78A1: ;
    /* A78A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A78A3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A78A8: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A78AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A78AF: je 0xa78cd */
    if (CC_E(fl)) goto L_A78CD;
    /* A78B1: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A78B6: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* A78BB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A78C0: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* A78C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A78C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A78C7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A78CA: ret 4 */
    goto Lret;
L_A78CD: ;
    /* A78CD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A78CF: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A78D4: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A78D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A78DB: je 0xa78f9 */
    if (CC_E(fl)) goto L_A78F9;
    /* A78DD: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A78E2: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* A78E7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A78EC: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* A78F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A78F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A78F3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A78F6: ret 4 */
    goto Lret;
L_A78F9: ;
    /* A78F9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A78FB: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A7900: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A7905: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7907: je 0xa7933 */
    if (CC_E(fl)) goto L_A7933;
    /* A7909: mov ecx, dword ptr [0x551244] */
    ecx = U32(0x00551244u, 0);
    /* A790F: mov edx, dword ptr [0x551240] */
    edx = U32(0x00551240u, 0);
    /* A7915: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7916: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7917: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A791C: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* A7921: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A7926: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A792B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A792C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A792D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A7930: ret 4 */
    goto Lret;
L_A7933: ;
    /* A7933: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7935: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A793A: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* A793F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7941: je 0xa795f */
    if (CC_E(fl)) goto L_A795F;
    /* A7943: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A7948: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* A794D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A7952: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A7957: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7958: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7959: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A795C: ret 4 */
    goto Lret;
L_A795F: ;
    /* A795F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7961: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7966: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* A796B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A796D: je 0xa798b */
    if (CC_E(fl)) goto L_A798B;
    /* A796F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A7974: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* A7979: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A797E: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A7983: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7984: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7985: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A7988: ret 4 */
    goto Lret;
L_A798B: ;
    /* A798B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A798D: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* A7991: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7996: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A799B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A799D: lea ecx, [ecx] */
    ecx = (ecx);
L_A79A0: ;
    /* A79A0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* A79A3: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* A79A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A79A9: je 0xa79be */
    if (CC_E(fl)) goto L_A79BE;
    /* A79AB: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A79B3: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* A79B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A79B8: jne 0xa7a5a */
    if (CC_NE(fl)) goto L_A7A5A;
L_A79BE: ;
    /* A79BE: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A79C0: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A79C3: jl 0xa79a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A79A0; }
    /* A79C5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A79C7: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* A79CB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A79D0: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A79D5: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_A79D7: ;
    /* A79D7: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* A79DA: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* A79DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A79E0: je 0xa79f5 */
    if (CC_E(fl)) goto L_A79F5;
    /* A79E2: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A79EA: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* A79ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A79EF: jne 0xa7a76 */
    if (CC_NE(fl)) goto L_A7A76;
L_A79F5: ;
    /* A79F5: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A79F7: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A79FA: jl 0xa79d7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A79D7; }
    /* A79FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A79FE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7A03: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A7A08: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7A0A: je 0xa7aaf */
    if (CC_E(fl)) goto L_A7AAF;
    /* A7A10: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A7A15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7A17: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A7A1F: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* A7A29: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A7A30: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A7A38: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A7A42: jne 0xa7aaf */
    if (CC_NE(fl)) goto L_A7AAF;
    /* A7A44: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A7A49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7A4B: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A7A52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A7A54: je 0xa7a92 */
    if (CC_E(fl)) goto L_A7A92;
    /* A7A56: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A7A58: jmp 0xa7a94 */
    goto L_A7A94;
L_A7A5A: ;
    /* A7A5A: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A7A5F: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* A7A64: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A7A69: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A7A6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7A6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7A70: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A7A73: ret 4 */
    goto Lret;
L_A7A76: ;
    /* A7A76: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A7A7B: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* A7A80: mov eax, 0x551230 */
    eax = 0x551230u;
    /* A7A85: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* A7A8A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7A8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7A8C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A7A8F: ret 4 */
    goto Lret;
L_A7A92: ;
    /* A7A92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_A7A94: ;
    /* A7A94: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A7A99: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A7A9E: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A7AA3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A7AA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7AAA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A7AAF: ;
    /* A7AAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7AB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
