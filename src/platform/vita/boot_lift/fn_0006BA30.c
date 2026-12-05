/* 0x0006BA30 — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_0002D610(void);
extern void fn_00087DC0(void);
extern void fn_00087E30(void);
extern void fn_00087E90(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006BA30(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1817);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_6BA30: ;
    /* 6BA30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BA31: mov byte ptr [eax + 0x1c], 0 */
    U8((eax + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 6BA35: movsx eax, byte ptr [esp + 8] */
    eax = SX8(P_U8((esp + 0x8u), 0));
    /* 6BA3A: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BA3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BA3E: je 0x6bb08 */
    if (CC_E(fl)) goto L_6BB08;
    /* 6BA44: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6BA45: je 0x6baf3 */
    if (CC_E(fl)) goto L_6BAF3;
    /* 6BA4B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6BA4C: je 0x6bade */
    if (CC_E(fl)) goto L_6BADE;
    /* 6BA52: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* 6BA57: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BA59: je 0x6ba71 */
    if (CC_E(fl)) goto L_6BA71;
    /* 6BA5B: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6BA61: mov ecx, dword ptr [ecx + 0x1bc] */
    ecx = U32((ecx + 0x1BCu), 0);
    /* 6BA67: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6BA69: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x14u), 0))(ecx);
    /* 6BA6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BA6D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BA6E: ret 4 */
    goto Lret;
L_6BA71: ;
    /* 6BA71: mov al, byte ptr [0x464109] */
    SET_LO8(eax, U8(0x00464109u, 0));
    /* 6BA76: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BA78: je 0x6ba92 */
    if (CC_E(fl)) goto L_6BA92;
    /* 6BA7A: mov al, byte ptr [0x46410a] */
    SET_LO8(eax, U8(0x0046410Au, 0));
    /* 6BA7F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BA81: je 0x6ba92 */
    if (CC_E(fl)) goto L_6BA92;
    /* 6BA83: mov ecx, 0x4d55d0 */
    ecx = 0x4D55D0u;
    /* 6BA88: call 0x2d610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002D610)(ecx);
    /* 6BA8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BA8E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BA8F: ret 4 */
    goto Lret;
L_6BA92: ;
    /* 6BA92: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6BA97: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6BA9C: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6BAA1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6BAA3: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6BAA8: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BAAF: mov dword ptr [0x4d4610], 0xc8514ca1 */
    U32(0x004D4610u, 0) = (uint32_t)(0xC8514CA1u);
    /* 6BAB9: mov dword ptr [0x4d4614], 0x94413e09 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413E09u);
    /* 6BAC3: jne 0x6bb18 */
    if (CC_NE(fl)) goto L_6BB18;
    /* 6BAC5: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 6BACF: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
    /* 6BAD9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BADA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BADB: ret 4 */
    goto Lret;
L_6BADE: ;
    /* 6BADE: push 0x467af0 */
    esp -= 4;
    P_U32(esp, 0) = 0x467AF0u;
    /* 6BAE3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BAE4: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6BAE9: call 0x87e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087E90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6BAEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BAEF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BAF0: ret 4 */
    goto Lret;
L_6BAF3: ;
    /* 6BAF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BAF4: mov ecx, 0x467af0 */
    ecx = 0x467AF0u;
    /* 6BAF9: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6BAFE: call 0x87dc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00087DC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6BB03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BB04: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BB05: ret 4 */
    goto Lret;
L_6BB08: ;
    /* 6BB08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BB09: mov ecx, 0x467af0 */
    ecx = 0x467AF0u;
    /* 6BB0E: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6BB13: call 0x87e30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00087E30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_6BB18: ;
    /* 6BB18: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BB19: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BB1A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
