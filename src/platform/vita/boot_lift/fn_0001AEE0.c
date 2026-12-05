/* 0x0001AEE0 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_001B8C90(void);
extern void fn_001B9110(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0001AEE0(uint32_t ecx)
{
    XB_COV(1209);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1AEE0: ;
    /* 1AEE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEE2: mov esi, ecx */
    esi = ecx;
    /* 1AEE4: mov ecx, dword ptr [esi + 0x1bc] */
    ecx = U32((esi + 0x1BCu), 0);
    /* 1AEEA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEC: mov ebx, 1 */
    ebx = 0x1u;
    /* 1AEF1: mov byte ptr [esi + 0x1c0], bl */
    U8((esi + 0x1C0u), 0) = (uint8_t)(LO8(ebx));
    /* 1AEF7: je 0x1aefe */
    if (CC_E(fl)) goto L_1AEFE;
    /* 1AEF9: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1AEFB: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x8u), 0))(ecx);
L_1AEFE: ;
    /* 1AEFE: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1AF04: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF06: je 0x1af0d */
    if (CC_E(fl)) goto L_1AF0D;
    /* 1AF08: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AF0A: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x10u), 0))(ecx);
L_1AF0D: ;
    /* 1AF0D: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 1AF12: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 1AF17: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* 1AF1D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AF1F: jne 0x1af2a */
    if (CC_NE(fl)) goto L_1AF2A;
    /* 1AF21: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 1AF26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AF28: je 0x1af61 */
    if (CC_E(fl)) goto L_1AF61;
L_1AF2A: ;
    /* 1AF2A: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 1AF2F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AF31: je 0x1af54 */
    if (CC_E(fl)) goto L_1AF54;
    /* 1AF33: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 1AF39: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 1AF3E: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 1AF44: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AF46: je 0x1af61 */
    if (CC_E(fl)) goto L_1AF61;
L_1AF48: ;
    /* 1AF48: push 0x5a3ac0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5A3AC0u;
    /* 1AF4D: call 0x1b9110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9110)(P_U32(esp, 0));
    esp += 4;
    /* 1AF52: jmp 0x1af6b */
    goto L_1AF6B;
L_1AF54: ;
    /* 1AF54: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 1AF59: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AF5F: je 0x1af48 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1AF48; }
L_1AF61: ;
    /* 1AF61: mov eax, 0x5a3a40 */
    eax = 0x5A3A40u;
    /* 1AF66: call 0x1b8c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8C90)(eax);
L_1AF6B: ;
    /* 1AF6B: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF73: mov byte ptr [0x5a3b09], 0 */
    U8(0x005A3B09u, 0) = (uint8_t)(0x0u);
    /* 1AF7A: mov byte ptr [0x5a3b0a], bl */
    U8(0x005A3B0Au, 0) = (uint8_t)(LO8(ebx));
    /* 1AF80: mov byte ptr [0x4cfeb0], bl */
    U8(0x004CFEB0u, 0) = (uint8_t)(LO8(ebx));
    /* 1AF86: movss dword ptr [0x4cfeac], xmm0 */
    U32(0x004CFEACu, 0) = xm0.u[0];
    /* 1AF8E: mov byte ptr [0x4cfed4], bl */
    U8(0x004CFED4u, 0) = (uint8_t)(LO8(ebx));
    /* 1AF94: movss dword ptr [0x4cfed0], xmm0 */
    U32(0x004CFED0u, 0) = xm0.u[0];
    /* 1AF9C: mov eax, 0x57cd64 */
    eax = 0x57CD64u;
L_1AFA1: ;
    /* 1AFA1: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 1AFA4: add eax, 0x4db0 */
    eax = lf_add(&fl, eax, 0x4DB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AFA9: cmp eax, 0x5a3ae4 */
    (void)lf_sub(&fl, eax, 0x5A3AE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AFAE: jl 0x1afa1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AFA1; }
    /* 1AFB0: mov dword ptr [esi + 0x1d0], 0x18 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x18u);
    /* 1AFBA: cmp dword ptr [0x57c64c], 6 */
    (void)lf_sub(&fl, U32(0x0057C64Cu, 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AFC1: mov dword ptr [0x4d5750], ebx */
    U32(0x004D5750u, 0) = (uint32_t)(ebx);
    /* 1AFC7: je 0x1b002 */
    if (CC_E(fl)) goto L_1B002;
    /* 1AFC9: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 1AFCF: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* 1AFD4: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* 1AFD9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AFDA: mov dword ptr [0x57c64c], ebx */
    U32(0x0057C64Cu, 0) = (uint32_t)(ebx);
    /* 1AFE0: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1AFE5: mov edx, dword ptr [0x57c698] */
    edx = U32(0x0057C698u, 0);
    /* 1AFEB: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 1AFF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AFF2: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 1AFF7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AFF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AFF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AFFA: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1AFFF: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_1B002: ;
    /* 1B002: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B003: mov dword ptr [0x3faa18], 2 */
    U32(0x003FAA18u, 0) = (uint32_t)(0x2u);
    /* 1B00D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B00E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
