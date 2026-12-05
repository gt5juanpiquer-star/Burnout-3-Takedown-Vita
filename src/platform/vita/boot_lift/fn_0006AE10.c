/* 0x0006AE10 — elevado automáticamente de 379 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0006A330(void);
extern void fn_0006A680(void);
extern void fn_0006B330(void);
extern void fn_0006B440(void);
extern void fn_0006B4D0(void);
extern void fn_00087AC0(void);
extern void fn_00087DC0(void);
extern void fn_00088B80(void);
extern void fn_0008B500(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0006AE10(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1804);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6AE10: ;
    /* 6AE10: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6AE15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AE16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AE17: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AE19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AE1A: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 6AE20: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 6AE23: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* 6AE26: mov ecx, dword ptr [0x5a37b0] */
    ecx = U32(0x005A37B0u, 0);
    /* 6AE2C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6AE2E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AE30: jle 0x6ae51 */
    if (CC_LE(fl)) goto L_6AE51;
    /* 6AE32: mov ecx, 0x5a357d */
    ecx = 0x5A357Du;
    /* 6AE37: jmp 0x6ae40 */
    goto L_6AE40;
L_6AE40: ;
    /* 6AE40: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 6AE43: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6AE49: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6AE4A: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AE4D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AE4F: jl 0x6ae40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6AE40; }
L_6AE51: ;
    /* 6AE51: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6AE53: mov ecx, esi */
    ecx = esi;
    /* 6AE55: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 6AE5B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AE5E: ja 0x6af8e */
    if (CC_A(fl)) goto L_6AF8E;
    /* 6AE64: jmp dword ptr [eax*4 + 0x6af94] */
    switch (eax) {
    case 0: goto L_6AE6B;
    case 1: goto L_6AF8E;
    case 2: goto L_6AE9B;
    case 3: goto L_6AF01;
    case 4: goto L_6AF4C;
    default: goto Lret;
    }
L_6AE6B: ;
    /* 6AE6B: push 0x55a368 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A368u;
    /* 6AE70: mov eax, 0x220000 */
    eax = 0x220000u;
    /* 6AE75: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6AE7C: call 0x88b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00088B80)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6AE81: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6AE83: mov ecx, esi */
    ecx = esi;
    /* 6AE85: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x98u), 0))(ecx);
    /* 6AE8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AE8C: push 0x55a368 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A368u;
    /* 6AE91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AE92: call 0x6a680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AE97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AE98: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AE99: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AE9A: ret  */
    goto Lret;
L_6AE9B: ;
    /* 6AE9B: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6AEA2: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 6AEA8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6AEAD: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 6AEB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AEB5: jne 0x6aec0 */
    if (CC_NE(fl)) goto L_6AEC0;
    /* 6AEB7: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 6AEBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AEBE: je 0x6aed9 */
    if (CC_E(fl)) goto L_6AED9;
L_6AEC0: ;
    /* 6AEC0: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 6AEC5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AEC7: je 0x6aed9 */
    if (CC_E(fl)) goto L_6AED9;
    /* 6AEC9: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 6AECE: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6AED3: call dword ptr [eax + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xA4u), 0))(ecx);
L_6AED9: ;
    /* 6AED9: push 0x55a3f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A3F0u;
    /* 6AEDE: mov eax, 0x220000 */
    eax = 0x220000u;
    /* 6AEE3: call 0x8b500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008B500)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6AEE8: cmp esi, 0x4d54a4 */
    (void)lf_sub(&fl, esi, 0x4D54A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AEEE: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 6AEF1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AEF2: push 0x55a3f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A3F0u;
    /* 6AEF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AEF8: call 0x6a680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AEFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AEFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AEFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AF00: ret  */
    goto Lret;
L_6AF01: ;
    /* 6AF01: call 0x6b330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0006B330)();
    /* 6AF06: mov eax, edi */
    eax = edi;
    /* 6AF08: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6AF0F: call 0x6b4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006B4D0)(eax, esi);
    /* 6AF14: mov ebx, eax */
    ebx = eax;
    /* 6AF16: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6AF18: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AF1A: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AF1F: mov ebp, edx */
    ebp = edx;
    /* 6AF21: call 0x87dc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00087DC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6AF26: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF27: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF28: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AF2D: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6AF32: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6AF34: mov ecx, esi */
    ecx = esi;
    /* 6AF36: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 6AF3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF3D: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AF42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF43: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AF48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AF49: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AF4A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AF4B: ret  */
    goto Lret;
L_6AF4C: ;
    /* 6AF4C: mov eax, edi */
    eax = edi;
    /* 6AF4E: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6AF55: call 0x6b440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006B440)(eax, esi);
    /* 6AF5A: mov ebx, eax */
    ebx = eax;
    /* 6AF5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6AF5E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AF60: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AF65: mov ebp, edx */
    ebp = edx;
    /* 6AF67: call 0x87dc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00087DC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6AF6C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF6D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF6E: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AF73: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6AF78: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6AF7A: mov ecx, esi */
    ecx = esi;
    /* 6AF7C: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x98u), 0))(ecx);
    /* 6AF82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF83: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AF88: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AF89: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
L_6AF8E: ;
    /* 6AF8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AF8F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AF90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AF91: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
