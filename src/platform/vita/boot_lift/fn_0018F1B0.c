/* 0x0018F1B0 — elevado automáticamente de 252 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0018EE10`-family: depth-sorts the cars, then for each one that is */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017E2F0(void);
extern void fn_0018F2B0(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C86A0(void);
extern void fn_001C8790(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0018F1B0(uint32_t a_s0)
{
    XB_COV(3660);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18F1B0: ;
    /* 18F1B0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F1B3: cmp dword ptr [0x4d5730], 0x4d4650 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4650u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F1BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F1BE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F1BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F1C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F1C1: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 18F1C6: je 0x18f2a2 */
    if (CC_E(fl)) goto L_18F2A2;
    /* 18F1CC: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 18F1D1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18F1D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F1D5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18F1D9: jle 0x18f2a2 */
    if (CC_LE(fl)) goto L_18F2A2;
    /* 18F1DF: nop  */
L_18F1E0: ;
    /* 18F1E0: mov ebp, dword ptr [edi*4 + 0x732240] */
    ebp = U32((edi * 4 + 0x732240u), 0);
    /* 18F1E7: mov ecx, ebp */
    ecx = ebp;
    /* 18F1E9: mov eax, 0x73a010 */
    eax = 0x73A010u;
    /* 18F1EE: call 0x17e2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017E2F0)(eax, ecx);
    /* 18F1F3: mov ebx, eax */
    ebx = eax;
    /* 18F1F5: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 18F1F9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F1FB: jne 0x18f264 */
    if (CC_NE(fl)) goto L_18F264;
    /* 18F1FD: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 18F202: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 18F207: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18F209: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 18F20E: call 0x1c8790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8790)(esi);
    /* 18F213: mov al, byte ptr [0x4a1f58] */
    SET_LO8(eax, U8(0x004A1F58u, 0));
    /* 18F218: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F21A: je 0x18f264 */
    if (CC_E(fl)) goto L_18F264;
    /* 18F21C: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 18F221: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F223: jbe 0x18f22a */
    if (CC_BE(fl)) goto L_18F22A;
    /* 18F225: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_18F22A: ;
    /* 18F22A: mov eax, dword ptr [0x75e17c] */
    eax = U32(0x0075E17Cu, 0);
    /* 18F22F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F231: jne 0x18f253 */
    if (CC_NE(fl)) goto L_18F253;
    /* 18F233: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 18F238: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 18F243: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18F244: mov dword ptr [0x75e17c], 1 */
    U32(0x0075E17Cu, 0) = (uint32_t)(0x1u);
    /* 18F24E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_18F253: ;
    /* 18F253: mov dword ptr [0x75da9c], 0 */
    U32(0x0075DA9Cu, 0) = (uint32_t)(0x0u);
    /* 18F25D: mov byte ptr [0x4a1f58], 0 */
    U8(0x004A1F58u, 0) = (uint8_t)(0x0u);
L_18F264: ;
    /* 18F264: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18F268: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18F26A: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 18F26F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F270: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F271: mov eax, edi */
    eax = edi;
    /* 18F273: mov esi, ebp */
    esi = ebp;
    /* 18F275: call 0x18f2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0018F2B0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 18F27A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 18F27E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18F27F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F281: jl 0x18f1e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18F1E0; }
    /* 18F287: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 18F28B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F28D: je 0x18f2a2 */
    if (CC_E(fl)) goto L_18F2A2;
    /* 18F28F: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 18F294: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F296: jbe 0x18f29d */
    if (CC_BE(fl)) goto L_18F29D;
    /* 18F298: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_18F29D: ;
    /* 18F29D: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
L_18F2A2: ;
    /* 18F2A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18F2A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18F2A4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18F2A5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18F2A6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F2A9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
