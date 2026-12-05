/* 0x0001EDF0 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E870(void);
extern void fn_0001E930(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0001EDF0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1249);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EDF0: ;
    /* 1EDF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDF1: mov bl, byte ptr [esp + 0xc] */
    SET_LO8(ebx, P_U8((esp + 0xCu), 0));
    /* 1EDF5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDF6: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1EDFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDFB: mov esi, ebp */
    esi = ebp;
    /* 1EDFD: imul esi, esi, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EE03: add esi, 0x73a580 */
    esi = lf_add(&fl, esi, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE09: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 1EE0C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE0D: mov edi, eax */
    edi = eax;
    /* 1EE0F: je 0x1ee22 */
    if (CC_E(fl)) goto L_1EE22;
    /* 1EE11: mov eax, dword ptr [esi + 0x170c] */
    eax = U32((esi + 0x170Cu), 0);
    /* 1EE17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE19: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE1B: mov ecx, edi */
    ecx = edi;
    /* 1EE1D: call 0x1e870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001E870)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1EE22: ;
    /* 1EE22: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 1EE25: je 0x1ee3c */
    if (CC_E(fl)) goto L_1EE3C;
    /* 1EE27: mov ecx, dword ptr [esi + 0x1738] */
    ecx = U32((esi + 0x1738u), 0);
    /* 1EE2D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1EE2F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE31: lea eax, [edi + 0x8c] */
    eax = (edi + 0x8Cu);
    /* 1EE37: call 0x1e930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001E930)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1EE3C: ;
    /* 1EE3C: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 1EE3F: je 0x1ee59 */
    if (CC_E(fl)) goto L_1EE59;
    /* 1EE41: mov edx, dword ptr [esi + 0x1734] */
    edx = U32((esi + 0x1734u), 0);
    /* 1EE47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE48: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE49: lea ecx, [edi + 0x118] */
    ecx = (edi + 0x118u);
    /* 1EE4F: mov eax, 3 */
    eax = 0x3u;
    /* 1EE54: call 0x1e870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001E870)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1EE59: ;
    /* 1EE59: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 1EE5C: je 0x1ee76 */
    if (CC_E(fl)) goto L_1EE76;
    /* 1EE5E: mov eax, dword ptr [esi + 0x172c] */
    eax = U32((esi + 0x172Cu), 0);
    /* 1EE64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE66: lea ecx, [edi + 0x1a4] */
    ecx = (edi + 0x1A4u);
    /* 1EE6C: mov eax, 3 */
    eax = 0x3u;
    /* 1EE71: call 0x1e870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001E870)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1EE76: ;
    /* 1EE76: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE78: lea edx, [edi + 0x14] */
    edx = (edi + 0x14u);
    /* 1EE7B: jmp 0x1ee80 */
    goto L_1EE80;
L_1EE80: ;
    /* 1EE80: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE82: mov ecx, edx */
    ecx = edx;
L_1EE84: ;
    /* 1EE84: movsx edi, byte ptr [ecx] */
    edi = SX8(U8((ecx), 0));
    /* 1EE87: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE89: je 0x1eea9 */
    if (CC_E(fl)) goto L_1EEA9;
    /* 1EE8B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE8C: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8F: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE92: jl 0x1ee84 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EE84; }
    /* 1EE94: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE95: add edx, 0x8c */
    edx = lf_add(&fl, edx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9B: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9E: jl 0x1ee80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EE80; }
    /* 1EEA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EEA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EEA2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EEA3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EEA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EEA6: ret 8 */
    goto Lret;
L_1EEA9: ;
    /* 1EEA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EEAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EEAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EEAC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1EEAE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EEAF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
