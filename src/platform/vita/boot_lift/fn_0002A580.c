/* 0x0002A580 — elevado automáticamente de 316 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00029C40(void);
extern void fn_000FD280(void);
extern void fn_000FDA60(void);
extern void fn_000FEAF0(void);
extern void fn_00103070(void);
extern void fn_001B8210(void);
extern void fn_001B8D00(void);
extern void fn_001B9180(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002A580(uint32_t a_s0)
{
    XB_COV(1419);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2A580: ;
    /* 2A580: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A581: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A582: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 2A586: mov al, byte ptr [ebp + 0x51] */
    SET_LO8(eax, U8((ebp + 0x51u), 0));
    /* 2A589: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A58B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A58C: jne 0x2a61e */
    if (CC_NE(fl)) goto L_2A61E;
    /* 2A592: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 2A597: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2A59C: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* 2A5A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A5A4: jne 0x2a5af */
    if (CC_NE(fl)) goto L_2A5AF;
    /* 2A5A6: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 2A5AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A5AD: je 0x2a601 */
    if (CC_E(fl)) goto L_2A601;
L_2A5AF: ;
    /* 2A5AF: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 2A5B4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A5B6: je 0x2a5f4 */
    if (CC_E(fl)) goto L_2A5F4;
    /* 2A5B8: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 2A5BE: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2A5C3: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 2A5C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A5CB: je 0x2a601 */
    if (CC_E(fl)) goto L_2A601;
L_2A5CD: ;
    /* 2A5CD: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* 2A5D2: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2A5D6: jne 0x2a5da */
    if (CC_NE(fl)) goto L_2A5DA;
    /* 2A5D8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2A5DA: ;
    /* 2A5DA: movss xmm0, dword ptr [0x5a3ac8] */
    xm0.u[0] = U32(0x005A3AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A5E2: movzx ecx, ax */
    ecx = LO16(eax);
    /* 2A5E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A5E6: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2A5E8: mov edi, 0x5a3ac0 */
    edi = 0x5A3AC0u;
    /* 2A5ED: call 0x1b9180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_001B9180)(ebx, edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* 2A5F2: jmp 0x2a61e */
    goto L_2A61E;
L_2A5F4: ;
    /* 2A5F4: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 2A5F9: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2A5FF: je 0x2a5cd */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2A5CD; }
L_2A601: ;
    /* 2A601: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* 2A606: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2A60A: jne 0x2a60e */
    if (CC_NE(fl)) goto L_2A60E;
    /* 2A60C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2A60E: ;
    /* 2A60E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A60F: mov edi, 0x5a3ac8 */
    edi = 0x5A3AC8u;
    /* 2A614: mov eax, 0x5a3a40 */
    eax = 0x5A3A40u;
    /* 2A619: call 0x1b8d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B8D00)(eax, edi, P_U32(esp, 0));
    esp += 4;
L_2A61E: ;
    /* 2A61E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2A620: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A625: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A62A: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 2A62F: call 0xfeaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FEAF0)(eax);
    /* 2A634: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A636: je 0x2a689 */
    if (CC_E(fl)) goto L_2A689;
    /* 2A638: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A640: subss xmm0, dword ptr [ebp + 0x54] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x54u), 0);
    /* 2A645: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 2A64C: jbe 0x2a689 */
    if (CC_BE(fl)) goto L_2A689;
    /* 2A64E: mov al, byte ptr [ebp + 0x51] */
    SET_LO8(eax, U8((ebp + 0x51u), 0));
    /* 2A651: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A653: jne 0x2a689 */
    if (CC_NE(fl)) goto L_2A689;
    /* 2A655: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A656: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 2A65B: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2A660: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A662: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A663: jne 0x2a689 */
    if (CC_NE(fl)) goto L_2A689;
    /* 2A665: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 2A66A: call 0x29c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00029C40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2A66F: mov ebx, eax */
    ebx = eax;
    /* 2A671: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 2A676: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* 2A67B: add eax, 0xbc0 */
    eax = lf_add(&fl, eax, 0xBC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A680: call 0x103070 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00103070)(eax);      /* EAXT: fn_00103070 no escribe EAX en x86 (17-nov) */
    /* 2A685: mov byte ptr [ebp + 0x51], 1 */
    U8((ebp + 0x51u), 0) = (uint8_t)(0x1u);
L_2A689: ;
    /* 2A689: mov al, byte ptr [0x5a3b1c] */
    SET_LO8(eax, U8(0x005A3B1Cu, 0));
    /* 2A68E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A690: je 0x2a6a7 */
    if (CC_E(fl)) goto L_2A6A7;
    /* 2A692: movss xmm0, dword ptr [0x5a3b14] */
    xm0.u[0] = U32(0x005A3B14u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A69A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A69B: movss dword ptr [ebp + 0x58], xmm0 */
    U32((ebp + 0x58u), 0) = xm0.u[0];
    /* 2A6A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2A6A1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2A6A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A6A4: ret 4 */
    goto Lret;
L_2A6A7: ;
    /* 2A6A7: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A6AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A6B0: movss dword ptr [ebp + 0x58], xmm0 */
    U32((ebp + 0x58u), 0) = xm0.u[0];
    /* 2A6B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2A6B6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A6B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A6B9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
