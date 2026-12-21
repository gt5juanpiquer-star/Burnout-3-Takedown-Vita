/* 0x001170B0 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001AD840(void);
extern void fn_001B0310(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001170B0(uint32_t eax)
{
    XB_COV(3071);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_1170B0: ;
    /* 1170B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1170B1: mov ebp, esp */
    ebp = esp;
    /* 1170B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1170B6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1170B9: movss xmm0, dword ptr [0x73a5c0] */
    xm0.u[0] = U32(0x0073A5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1170C1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1170C7: movss xmm0, dword ptr [0x73a5c4] */
    xm0.u[0] = U32(0x0073A5C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1170CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1170D0: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1170D6: movss xmm0, dword ptr [0x73a5c8] */
    xm0.u[0] = U32(0x0073A5C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1170DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1170DF: mov esi, eax */
    esi = eax;
    /* 1170E1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1170E7: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1170EF: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1170F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1170F4: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1170FA: movaps xmm0, xmmword ptr [esp + 0x14] */
    lf_load_ps_p(&xm0, (esp + 0x14u));
    /* 1170FF: push 0x739b78 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B78u;
    /* 117104: mov dword ptr [0x4a2164], 0 */
    U32(0x004A2164u, 0) = (uint32_t)(0x0u);
    /* 11710E: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 117113: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 117118: mov edx, dword ptr [0x739ba4] */
    edx = U32(0x00739BA4u, 0);
    /* 11711E: mov ecx, eax */
    ecx = eax;
    /* 117120: mov al, byte ptr [esi + 0xa] */
    SET_LO8(eax, U8((esi + 0xAu), 0));
    /* 117123: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117125: mov eax, dword ptr [0x739b9c] */
    eax = U32(0x00739B9Cu, 0);
    /* 11712A: je 0x117190 */
    if (CC_E(fl)) goto L_117190;
    /* 11712C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11712E: mov esi, dword ptr [0x739b84] */
    esi = U32(0x00739B84u, 0);
    /* 117134: mov dword ptr [0x4a2168], 0 */
    U32(0x004A2168u, 0) = (uint32_t)(0x0u);
    /* 11713E: mov dword ptr [0x478dfc], 0x2b9d6f8 */
    U32(0x00478DFCu, 0) = (uint32_t)(0x2B9D6F8u);
    /* 117148: mov dword ptr [0x478df8], 0xfd462907 */
    U32(0x00478DF8u, 0) = (uint32_t)(0xFD462907u);
    /* 117152: je 0x11715f */
    if (CC_E(fl)) goto L_11715F;
    /* 117154: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 117155: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 117157: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 117159: je 0x11721e */
    if (CC_E(fl)) goto L_11721E;
L_11715F: ;
    /* 11715F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 117161: jl 0x11721e */
    if (CC_L(fl)) goto L_11721E;
    /* 117167: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 117169: jge 0x11721e */
    if (CC_GE(fl)) goto L_11721E;
    /* 11716F: mov ecx, dword ptr [ecx*4 + 0x739cf4] */
    ecx = U32((ecx * 4 + 0x739CF4u), 0);
    /* 117176: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 117179: jne 0x11721e */
    if (CC_NE(fl)) goto L_11721E;
    /* 11717F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 117181: je 0x11721e */
    if (CC_E(fl)) goto L_11721E;
    /* 117187: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 117189: push 0x116e10 */
    esp -= 4;
    P_U32(esp, 0) = 0x116E10u;
    /* 11718E: jmp 0x1171c2 */
    goto L_1171C2;
L_117190: ;
    /* 117190: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 117192: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* 117195: mov edi, dword ptr [0x739b84] */
    edi = U32(0x00739B84u, 0);
    /* 11719B: je 0x1171a4 */
    if (CC_E(fl)) goto L_1171A4;
    /* 11719D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 11719E: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1171A0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1171A2: je 0x11721e */
    if (CC_E(fl)) goto L_11721E;
L_1171A4: ;
    /* 1171A4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1171A6: jl 0x11721e */
    if (CC_L(fl)) goto L_11721E;
    /* 1171A8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1171AA: jge 0x11721e */
    if (CC_GE(fl)) goto L_11721E;
    /* 1171AC: mov ecx, dword ptr [ecx*4 + 0x739cf4] */
    ecx = U32((ecx * 4 + 0x739CF4u), 0);
    /* 1171B3: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1171B6: jne 0x11721e */
    if (CC_NE(fl)) goto L_11721E;
    /* 1171B8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1171BA: je 0x11721e */
    if (CC_E(fl)) goto L_11721E;
    /* 1171BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1171BD: push 0x116920 */
    esp -= 4;
    P_U32(esp, 0) = 0x116920u;
L_1171C2: ;
    /* 1171C2: mov eax, dword ptr [ecx + 0xa0] */
    eax = U32((ecx + 0xA0u), 0);
    /* 1171C8: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1171CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1171CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1171CE: call 0x1b0310 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001B0310)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1171D3: mov eax, dword ptr [0x4a2164] */
    eax = U32(0x004A2164u, 0);
    /* 1171D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1171DA: jle 0x11721e */
    if (CC_LE(fl)) goto L_11721E;
    /* 1171DC: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 1171E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1171E3: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 1171E8: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 1171ED: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 1171F2: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 1171F7: mov ecx, dword ptr [0x4a2164] */
    ecx = U32(0x004A2164u, 0);
    /* 1171FD: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1171FF: push 0x5a7b20 */
    esp -= 4;
    P_U32(esp, 0) = 0x5A7B20u;
    /* 117204: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117205: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 117207: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 11720C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11720F: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 117214: mov dword ptr [0x4a2164], 0 */
    U32(0x004A2164u, 0) = (uint32_t)(0x0u);
L_11721E: ;
    /* 11721E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11721F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 117220: mov esp, ebp */
    esp = ebp;
    /* 117222: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 117223: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
