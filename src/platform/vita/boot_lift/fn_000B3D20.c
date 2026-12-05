/* 0x000B3D20 — elevado automáticamente de 440 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B3250(void);
extern void fn_000B4110(void);
extern void fn_000CC180(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_00141350(void);
extern void fn_00210F60(void);
extern void fn_00210FF0(void);
extern void fn_00211010(void);
extern void fn_00211060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B3D20(uint32_t ebx)
{
    XB_COV(2455);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_B3D20: ;
    /* B3D20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3D21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3D22: mov esi, dword ptr [0x57c074] */
    esi = U32(0x0057C074u, 0);
    /* B3D28: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3D29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3D2A: call 0x211060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211060)(P_U32(esp, 0));
    /* B3D2F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B3D32: mov edi, eax */
    edi = eax;
    /* B3D34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3D35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3D36: call 0x211010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211010)(P_U32(esp, 0), P_U32(esp, 4));
    /* B3D3B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3D3E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* B3D41: je 0xb3d53 */
    if (CC_E(fl)) goto L_B3D53;
    /* B3D43: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B3D46: je 0xb3dde */
    if (CC_E(fl)) goto L_B3DDE;
    /* B3D4C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3D4D: jne 0xb3ed4 */
    if (CC_NE(fl)) goto L_B3ED4;
L_B3D53: ;
    /* B3D53: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B3D56: je 0xb3ece */
    if (CC_E(fl)) goto L_B3ECE;
    /* B3D5C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3D5D: jne 0xb3ed4 */
    if (CC_NE(fl)) goto L_B3ED4;
    /* B3D63: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* B3D6A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3D72: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* B3D78: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* B3D7E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* B3D80: mov eax, 1 */
    eax = 0x1u;
    /* B3D85: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* B3D8A: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B3D91: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B3D99: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* B3DA3: jne 0xb3ed4 */
    if (CC_NE(fl)) goto L_B3ED4;
    /* B3DA9: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* B3DAF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* B3DB1: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* B3DB6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3DB8: je 0xb3ead */
    if (CC_E(fl)) goto L_B3EAD;
    /* B3DBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3DBF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3DC4: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B3DC9: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B3DCE: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B3DD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3DD5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B3DDA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3DDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3DDC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B3DDD: ret  */
    goto Lret;
L_B3DDE: ;
    /* B3DDE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3DDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3DE0: call 0x210f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210F60)(P_U32(esp, 0), P_U32(esp, 4));
    /* B3DE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3DE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3DE7: call 0x210ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210FF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B3DEC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B3DEF: call 0xb3250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B3250)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B3DF4: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B3DF7: mov dword ptr [ebx + 0x114], eax */
    U32((ebx + 0x114u), 0) = (uint32_t)(eax);
    /* B3DFD: jne 0xb3e1d */
    if (CC_NE(fl)) goto L_B3E1D;
    /* B3DFF: mov ecx, dword ptr [ebx + 0x378] */
    ecx = U32((ebx + 0x378u), 0);
    /* B3E05: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3E06: mov eax, ecx */
    eax = ecx;
    /* B3E08: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B3E0B: mov dword ptr [ebx + 0x378], ecx */
    U32((ebx + 0x378u), 0) = (uint32_t)(ecx);
    /* B3E11: jl 0xb3e1d */
    if (CC_L(fl)) goto L_B3E1D;
    /* B3E13: mov dword ptr [ebx + 0x114], 7 */
    U32((ebx + 0x114u), 0) = (uint32_t)(0x7u);
L_B3E1D: ;
    /* B3E1D: mov eax, dword ptr [ebx + 0x114] */
    eax = U32((ebx + 0x114u), 0);
    /* B3E23: mov ecx, dword ptr [eax*8 + 0x3eb490] */
    ecx = U32((eax * 8 + 0x3EB490u), 0);
    /* B3E2A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B3E30: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B3E33: mov edi, dword ptr [eax + ecx*4] */
    edi = U32((eax + ecx * 4), 0);
    /* B3E36: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B3E3B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3E3D: je 0xb3e49 */
    if (CC_E(fl)) goto L_B3E49;
    /* B3E3F: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B3E44: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B3E49: ;
    /* B3E49: mov ecx, dword ptr [ebx + 0x114] */
    ecx = U32((ebx + 0x114u), 0);
    /* B3E4F: mov esi, dword ptr [ecx*8 + 0x3eb494] */
    esi = U32((ecx * 8 + 0x3EB494u), 0);
    /* B3E56: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B3E59: jne 0xb3e90 */
    if (CC_NE(fl)) goto L_B3E90;
    /* B3E5B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B3E61: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B3E64: mov ecx, dword ptr [eax + 0x4f8] */
    ecx = U32((eax + 0x4F8u), 0);
    /* B3E6A: mov edx, dword ptr [eax + 0x22c] */
    edx = U32((eax + 0x22Cu), 0);
    /* B3E70: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* B3E72: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3E73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3E74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3E75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3E76: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B3E78: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B3E7D: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B3E82: mov dword ptr [ebx + 0x110], 5 */
    U32((ebx + 0x110u), 0) = (uint32_t)(0x5u);
    /* B3E8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3E8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3E8E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B3E8F: ret  */
    goto Lret;
L_B3E90: ;
    /* B3E90: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3E92: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* B3E94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3E95: push 0x551160 */
    esp -= 4;
    P_U32(esp, 0) = 0x551160u;
    /* B3E9A: call 0xcc180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000CC180)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* B3E9F: mov dword ptr [ebx + 0x110], 5 */
    U32((ebx + 0x110u), 0) = (uint32_t)(0x5u);
    /* B3EA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3EAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3EAB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B3EAC: ret  */
    goto Lret;
L_B3EAD: ;
    /* B3EAD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3EAF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3EB4: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B3EB9: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B3EBE: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B3EC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3EC5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B3ECA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3ECB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3ECC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B3ECD: ret  */
    goto Lret;
L_B3ECE: ;
    /* B3ECE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3ECF: call 0xb4110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B4110)(P_U32(esp, 0));
    esp += 4;
L_B3ED4: ;
    /* B3ED4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3ED5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3ED6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B3ED7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
