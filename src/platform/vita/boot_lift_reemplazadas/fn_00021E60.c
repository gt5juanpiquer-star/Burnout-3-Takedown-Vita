/* 0x00021E60 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001B45D0(void);
extern void fn_001B5090(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00021E60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(1277);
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
    esp = lf_base + 160 - 40;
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
L_21E60: ;
    /* 21E60: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21E64: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E67: je 0x21f4e */
    if (CC_E(fl)) goto L_21F4E;
    /* 21E6D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21E6E: jne 0x21f7e */
    if (CC_NE(fl)) goto L_21F7E;
    /* 21E74: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 21E78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E7B: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 21E80: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 21E85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E87: je 0x21f1f */
    if (CC_E(fl)) goto L_21F1F;
    /* 21E8D: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 21E90: jne 0x21f7e */
    if (CC_NE(fl)) goto L_21F7E;
    /* 21E96: mov eax, dword ptr [0x4d2380] */
    eax = U32(0x004D2380u, 0);
    /* 21E9B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21E9C: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9F: ja 0x21eec */
    if (CC_A(fl)) goto L_21EEC;
    /* 21EA1: jmp dword ptr [eax*4 + 0x21f84] */
    switch (eax) {
    case 0: goto L_21EA8;
    case 1: goto L_21EB9;
    case 2: goto L_21ECA;
    case 3: goto L_21EEC;
    case 4: goto L_21EEC;
    case 5: goto L_21EEC;
    case 6: goto L_21EEC;
    case 7: goto L_21EEC;
    case 8: goto L_21EDB;
    default: goto Lret;
    }
L_21EA8: ;
    /* 21EA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21EAA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21EAC: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 21EB1: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 21EB6: ret 0x10 */
    goto Lret;
L_21EB9: ;
    /* 21EB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21EBB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 21EBD: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 21EC2: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 21EC7: ret 0x10 */
    goto Lret;
L_21ECA: ;
    /* 21ECA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21ECC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 21ECE: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 21ED3: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 21ED8: ret 0x10 */
    goto Lret;
L_21EDB: ;
    /* 21EDB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21EDD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21EDF: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 21EE4: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 21EE9: ret 0x10 */
    goto Lret;
L_21EEC: ;
    /* 21EEC: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 21EF2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21EF4: je 0x21f7e */
    if (CC_E(fl)) goto L_21F7E;
    /* 21EFA: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 21EFF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 21F01: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 21F09: mov dword ptr [esp + 0xc], 4 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* 21F11: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 21F15: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 21F1D: jmp dword ptr [edx] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_21F1F: ;
    /* 21F1F: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 21F25: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21F27: je 0x21f7e */
    if (CC_E(fl)) goto L_21F7E;
    /* 21F29: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 21F2E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 21F30: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 21F38: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 21F40: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 21F44: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 21F4C: jmp dword ptr [edx] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_21F4E: ;
    /* 21F4E: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 21F53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F55: je 0x21f6d */
    if (CC_E(fl)) goto L_21F6D;
    /* 21F57: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F5A: je 0x21f6d */
    if (CC_E(fl)) goto L_21F6D;
    /* 21F5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21F5E: mov eax, 1 */
    eax = 0x1u;
    /* 21F63: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 21F68: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_21F6D: ;
    /* 21F6D: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 21F71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F74: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 21F79: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_21F7E: ;
    /* 21F7E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
