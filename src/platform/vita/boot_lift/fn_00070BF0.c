/* 0x00070BF0 — elevado automáticamente de 351 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018810(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00070BF0(uint32_t eax)
{
    XB_COV(1890);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_70BF0: ;
    /* 70BF0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 70BF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70BF4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 70BF9: mov cl, byte ptr [0x4ae59f] */
    SET_LO8(ecx, U8(0x004AE59Fu, 0));
    /* 70BFF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 70C01: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 70C03: je 0x70ca5 */
    if (CC_E(fl)) goto L_70CA5;
    /* 70C09: mov dword ptr [eax + 4], 2 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x2u);
    /* 70C10: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70C16: je 0x70c22 */
    if (CC_E(fl)) goto L_70C22;
    /* 70C18: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 70C1D: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70C22: ;
    /* 70C22: cmp byte ptr [0x551002], bl */
    (void)lf_sub(&fl, U8(0x00551002u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70C28: je 0x70c34 */
    if (CC_E(fl)) goto L_70C34;
    /* 70C2A: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70C2F: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70C34: ;
    /* 70C34: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70C3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70C3D: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 70C44: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70C49: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70C4E: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70C53: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 70C5C: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 70C66: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70C6B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70C70: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70C73: mov edx, dword ptr [ecx + 0x22fc] */
    edx = U32((ecx + 0x22FCu), 0);
    /* 70C79: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70C7B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70C7D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70C7E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70C80: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70C82: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70C87: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70C8C: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70C91: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70C93: je 0x70c9f */
    if (CC_E(fl)) goto L_70C9F;
    /* 70C95: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70C9A: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_70C9F: ;
    /* 70C9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70CA0: jmp 0x18810 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    esp -= 4;
    goto Lret;
L_70CA5: ;
    /* 70CA5: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 70CA8: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70CAE: je 0x70cba */
    if (CC_E(fl)) goto L_70CBA;
    /* 70CB0: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 70CB5: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70CBA: ;
    /* 70CBA: cmp byte ptr [0x551002], bl */
    (void)lf_sub(&fl, U8(0x00551002u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70CC0: je 0x70ccc */
    if (CC_E(fl)) goto L_70CCC;
    /* 70CC2: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70CC7: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70CCC: ;
    /* 70CCC: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70CD4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70CD5: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 70CDC: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70CE1: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70CE6: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70CEB: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 70CF4: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 70CFE: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70D03: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70D08: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70D0B: mov edx, dword ptr [ecx + 0x22f0] */
    edx = U32((ecx + 0x22F0u), 0);
    /* 70D11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70D13: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70D15: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70D16: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70D18: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70D1A: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70D1F: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70D24: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70D29: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70D2B: je 0x70d37 */
    if (CC_E(fl)) goto L_70D37;
    /* 70D2D: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70D32: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_70D37: ;
    /* 70D37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70D39: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 70D3E: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 70D43: mov edx, 3 */
    edx = 0x3u;
    /* 70D48: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 70D4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70D4E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
