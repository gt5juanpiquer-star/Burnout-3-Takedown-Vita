/* 0x000A5D90 — elevado automáticamente de 241 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000CB130(void);
extern void fn_000D0540(void);
extern void fn_000D0A00(void);
extern void fn_000D4AF0(void);
extern void fn_000E2C80(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A5D90(uint32_t eax)
{
    XB_COV(2338);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_A5D90: ;
    /* A5D90: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* A5D97: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D9A: mov esi, eax */
    esi = eax;
    /* A5D9C: mov eax, dword ptr [0x554d50] */
    eax = U32(0x00554D50u, 0);
    /* A5DA1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5DA3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5DA4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A5DA9: mov byte ptr [0x554d2a], bl */
    U8(0x00554D2Au, 0) = (uint8_t)(LO8(ebx));
    /* A5DAF: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A5DB4: mov eax, dword ptr [0x554d54] */
    eax = U32(0x00554D54u, 0);
    /* A5DB9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5DBB: je 0xa5dd4 */
    if (CC_E(fl)) goto L_A5DD4;
    /* A5DBD: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* A5DC4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A5DC9: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A5DCE: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
L_A5DD4: ;
    /* A5DD4: mov dword ptr [0x554d50], ebx */
    U32(0x00554D50u, 0) = (uint32_t)(ebx);
    /* A5DDA: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* A5DDD: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* A5DDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5DE0: push 0x405a28 */
    esp -= 4;
    P_U32(esp, 0) = 0x405A28u;
    /* A5DE5: mov ebx, 0x405a20 */
    ebx = 0x405A20u;
    /* A5DEA: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* A5DEF: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A5DF4: mov ecx, dword ptr [0x554d78] */
    ecx = U32(0x00554D78u, 0);
    /* A5DFA: fld dword ptr [ecx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xCu), 0)));
    /* A5DFD: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A5E00: fmul dword ptr [0x3b1e5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1E5Cu, 0))));
    /* A5E06: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* A5E09: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* A5E0E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A5E11: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* A5E16: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A5E19: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* A5E1E: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* A5E22: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* A5E27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5E29: je 0xa5e39 */
    if (CC_E(fl)) goto L_A5E39;
    /* A5E2B: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* A5E31: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A5E36: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x4u), 0))(ecx);
L_A5E39: ;
    /* A5E39: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A5E3B: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* A5E3D: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A5E42: mov edx, 3 */
    edx = 0x3u;
    /* A5E47: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A5E4C: movss xmm0, dword ptr [0x56f110] */
    xm0.u[0] = U32(0x0056F110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A5E54: push 0x56f090 */
    esp -= 4;
    P_U32(esp, 0) = 0x56F090u;
    /* A5E59: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* A5E5E: mov eax, esi */
    eax = esi;
    /* A5E60: mov ecx, 0x405a30 */
    ecx = 0x405A30u;
    /* A5E65: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A5E6A: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A5E6F: call 0xd0a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0A00)(eax);
    /* A5E74: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* A5E79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5E7A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5E7B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5E7C: jmp 0xcb130 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
