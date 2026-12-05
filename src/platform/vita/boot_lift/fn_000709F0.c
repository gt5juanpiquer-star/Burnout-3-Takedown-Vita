/* 0x000709F0 — elevado automáticamente de 465 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CA2B0(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000709F0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1889);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_709F0: ;
    /* 709F0: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 709F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 709F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 709F8: je 0x70a04 */
    if (CC_E(fl)) goto L_70A04;
    /* 709FA: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 709FF: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70A04: ;
    /* 70A04: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 70A09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70A0B: je 0x70a17 */
    if (CC_E(fl)) goto L_70A17;
    /* 70A0D: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70A12: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70A17: ;
    /* 70A17: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70A1F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70A21: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70A26: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70A2B: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70A30: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 70A39: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 70A42: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 70A4C: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70A51: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 70A54: ja 0x70bbf */
    if (CC_A(fl)) goto L_70BBF;
    /* 70A5A: jmp dword ptr [esi*4 + 0x70bc4] */
    switch (esi) {
    case 0: goto L_70A61;
    case 1: goto L_70B75;
    case 2: goto L_70B96;
    case 3: goto L_70BBF;
    case 4: goto L_70BBF;
    case 5: goto L_70A9A;
    case 6: goto L_70B65;
    case 7: goto L_70B05;
    case 8: goto L_70B4E;
    default: goto Lret;
    }
L_70A61: ;
    /* 70A61: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70A66: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70A69: mov edx, dword ptr [ecx + 0x22fc] */
    edx = U32((ecx + 0x22FCu), 0);
    /* 70A6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70A71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70A73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70A74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70A76: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70A78: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70A7D: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70A82: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70A87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70A89: je 0x70bbf */
    if (CC_E(fl)) goto L_70BBF;
    /* 70A8F: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70A94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70A95: jmp 0xd5ed0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    esp -= 4;
    goto Lret;
L_70A9A: ;
    /* 70A9A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70A9F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70AA2: mov edx, dword ptr [ecx + 0x22fc] */
    edx = U32((ecx + 0x22FCu), 0);
    /* 70AA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70AAA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70AAC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70AAD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70AAF: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70AB1: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70AB6: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70ABB: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70AC0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70AC2: je 0x70ace */
    if (CC_E(fl)) goto L_70ACE;
    /* 70AC4: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70AC9: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_70ACE: ;
    /* 70ACE: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 70AD3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70AD5: je 0x70ae1 */
    if (CC_E(fl)) goto L_70AE1;
    /* 70AD7: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70ADC: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70AE1: ;
    /* 70AE1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70AE6: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 70AE9: mov eax, dword ptr [edx + 0x67c] */
    eax = U32((edx + 0x67Cu), 0);
    /* 70AEF: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70AF7: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 70AFC: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70AFE: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
    /* 70B03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70B04: ret  */
    goto Lret;
L_70B05: ;
    /* 70B05: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70B0A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70B0D: mov edx, dword ptr [ecx + 0x2308] */
    edx = U32((ecx + 0x2308u), 0);
    /* 70B13: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70B15: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70B17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70B18: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 70B1A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70B1C: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70B21: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70B26: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70B2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70B2D: je 0x70b39 */
    if (CC_E(fl)) goto L_70B39;
    /* 70B2F: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70B34: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_70B39: ;
    /* 70B39: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70B3B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 70B3D: mov edx, 3 */
    edx = 0x3u;
    /* 70B42: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 70B47: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 70B4C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70B4D: ret  */
    goto Lret;
L_70B4E: ;
    /* 70B4E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70B53: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70B56: mov edx, dword ptr [ecx + 0x230c] */
    edx = U32((ecx + 0x230Cu), 0);
    /* 70B5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70B5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70B60: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70B61: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 70B63: jmp 0x70b8a */
    goto L_70B8A;
L_70B65: ;
    /* 70B65: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70B6A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70B6D: mov edx, dword ptr [ecx + 0x22f0] */
    edx = U32((ecx + 0x22F0u), 0);
    /* 70B73: jmp 0x70b83 */
    goto L_70B83;
L_70B75: ;
    /* 70B75: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70B7A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70B7D: mov edx, dword ptr [ecx + 0x22f4] */
    edx = U32((ecx + 0x22F4u), 0);
L_70B83: ;
    /* 70B83: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70B85: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70B87: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70B88: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_70B8A: ;
    /* 70B8A: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70B8F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70B91: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
L_70B96: ;
    /* 70B96: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70B9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70B9D: je 0x70ba9 */
    if (CC_E(fl)) goto L_70BA9;
    /* 70B9F: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70BA4: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_70BA9: ;
    /* 70BA9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70BAB: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 70BB0: mov edx, 3 */
    edx = 0x3u;
    /* 70BB5: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 70BBA: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_70BBF: ;
    /* 70BBF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70BC0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
