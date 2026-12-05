/* 0x0008B2E0 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002B2D0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008B2E0(void)
{
    XB_COV(2153);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_8B2E0: ;
    /* 8B2E0: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 8B2E5: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 8B2EA: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* 8B2F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B2F2: jne 0x8b2fd */
    if (CC_NE(fl)) goto L_8B2FD;
    /* 8B2F4: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 8B2F9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B2FB: je 0x8b320 */
    if (CC_E(fl)) goto L_8B320;
L_8B2FD: ;
    /* 8B2FD: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 8B302: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B304: je 0x8b36a */
    if (CC_E(fl)) goto L_8B36A;
    /* 8B306: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 8B30C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 8B311: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 8B317: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B319: je 0x8b320 */
    if (CC_E(fl)) goto L_8B320;
L_8B31B: ;
    /* 8B31B: call 0x2b2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B2D0)();
L_8B320: ;
    /* 8B320: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8B325: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B327: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B32F: mov dword ptr [0x557e28], 0x41 */
    U32(0x00557E28u, 0) = (uint32_t)(0x41u);
    /* 8B339: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8B340: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8B348: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8B352: jne 0x8b396 */
    if (CC_NE(fl)) goto L_8B396;
    /* 8B354: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8B359: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B35B: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8B362: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8B364: je 0x8b379 */
    if (CC_E(fl)) goto L_8B379;
    /* 8B366: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8B368: jmp 0x8b37b */
    goto L_8B37B;
L_8B36A: ;
    /* 8B36A: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 8B36F: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8B375: je 0x8b31b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_8B31B; }
    /* 8B377: jmp 0x8b320 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8B320; }
L_8B379: ;
    /* 8B379: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8B37B: ;
    /* 8B37B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8B380: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8B385: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8B38A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8B38C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8B391: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8B396: ;
    /* 8B396: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
