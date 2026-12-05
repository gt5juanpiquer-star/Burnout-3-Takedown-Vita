/* 0x000B6E50 — elevado automáticamente de 292 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B6FA0(void);
extern void fn_000B7060(void);
extern void fn_000B70C0(void);
extern void fn_00141350(void);
extern void fn_00141B50(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B6E50(uint32_t eax, uint32_t ebx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2478);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B6E50: ;
    /* B6E50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6E51: mov esi, eax */
    esi = eax;
    /* B6E53: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B6E55: je 0xb6e6e */
    if (CC_E(fl)) goto L_B6E6E;
    /* B6E57: call 0xb70c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B70C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B6E5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6E5D: mov eax, esi */
    eax = esi;
    /* B6E5F: mov ecx, edi */
    ecx = edi;
    /* B6E61: call 0xb7060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000B7060)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B6E66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6E67: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B6E69: call 0xb6fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B6FA0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_B6E6E: ;
    /* B6E6E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B6E70: je 0xb6e8b */
    if (CC_E(fl)) goto L_B6E8B;
    /* B6E72: mov eax, esi */
    eax = esi;
    /* B6E74: call 0xb70c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B70C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B6E79: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6E7A: mov eax, ebx */
    eax = ebx;
    /* B6E7C: mov ecx, edi */
    ecx = edi;
    /* B6E7E: call 0xb7060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000B7060)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B6E83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6E84: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B6E86: call 0xb6fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B6FA0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_B6E8B: ;
    /* B6E8B: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B6E90: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B6E95: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6E97: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6E9C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6EA1: push 0x59515e7d */
    esp -= 4;
    P_U32(esp, 0) = 0x59515E7Du;
    /* B6EA6: push 0x68200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x68200000u;
    /* B6EAB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B6EB0: lea eax, [esi - 4] */
    eax = (esi + 0xFFFFFFFCu);
    /* B6EB3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B6EB6: ja 0xb6f11 */
    if (CC_A(fl)) goto L_B6F11;
    /* B6EB8: jmp dword ptr [eax*4 + 0xb6f74] */
    switch (eax) {
    case 0: goto L_B6EBF;
    case 1: goto L_B6EE3;
    case 2: goto L_B6EE3;
    case 3: goto L_B6F07;
    case 4: goto L_B6F20;
    case 5: goto L_B6F44;
    case 6: goto L_B6F44;
    case 7: goto L_B6F68;
    default: goto Lret;
    }
L_B6EBF: ;
    /* B6EBF: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B6EC4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6EC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6EC8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6ECD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6ED2: push 0x5975a035 */
    esp -= 4;
    P_U32(esp, 0) = 0x5975A035u;
    /* B6ED7: push 0xf95c0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xF95C0000u;
    /* B6EDC: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B6EE1: jmp 0xb6f11 */
    goto L_B6F11;
L_B6EE3: ;
    /* B6EE3: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B6EE8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6EEA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6EEC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6EF1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6EF6: push 0x96695b99 */
    esp -= 4;
    P_U32(esp, 0) = 0x96695B99u;
    /* B6EFB: push 0x36200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x36200000u;
    /* B6F00: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B6F05: jmp 0xb6f11 */
    goto L_B6F11;
L_B6F07: ;
    /* B6F07: mov esi, 0x411930 */
    esi = 0x411930u;
    /* B6F0C: call 0x141b50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00141B50)(esi);
L_B6F11: ;
    /* B6F11: lea eax, [ebx - 4] */
    eax = (ebx + 0xFFFFFFFCu);
    /* B6F14: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B6F17: ja 0xb6f72 */
    if (CC_A(fl)) goto L_B6F72;
    /* B6F19: jmp dword ptr [eax*4 + 0xb6f84] */
    switch (eax) {
    case 0: goto L_B6F20;
    case 1: goto L_B6F44;
    case 2: goto L_B6F44;
    case 3: goto L_B6F68;
    default: goto Lret;
    }
L_B6F20: ;
    /* B6F20: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B6F25: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6F27: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6F29: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6F2E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6F33: push 0x5975a035 */
    esp -= 4;
    P_U32(esp, 0) = 0x5975A035u;
    /* B6F38: push 0xf95c0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xF95C0000u;
    /* B6F3D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B6F42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B6F43: ret  */
    goto Lret;
L_B6F44: ;
    /* B6F44: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B6F49: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6F4B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6F4D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6F52: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6F57: push 0x96695b99 */
    esp -= 4;
    P_U32(esp, 0) = 0x96695B99u;
    /* B6F5C: push 0x36200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x36200000u;
    /* B6F61: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B6F66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B6F67: ret  */
    goto Lret;
L_B6F68: ;
    /* B6F68: mov esi, 0x411930 */
    esi = 0x411930u;
    /* B6F6D: call 0x141b50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00141B50)(esi);
L_B6F72: ;
    /* B6F72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B6F73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
