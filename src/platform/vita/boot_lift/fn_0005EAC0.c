/* 0x0005EAC0 — elevado automáticamente de 290 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * Path builders (one per mode family), selected by `FUN_0005e8c0` (itself || `FUN_0002B030`, `FUN_0005E8C0`, `FUN_00067330`, …) and ticked from the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005EC00(void);
extern void fn_0005F2A0(void);
extern void fn_0005F6A0(void);
extern void fn_0005F9B0(void);
extern void fn_0005FD20(void);
extern void fn_0005FF30(void);
extern void fn_00060180(void);
extern void fn_00061D20(void);
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0005EAC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1684);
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_5EAC0: ;
    /* 5EAC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EAC1: mov ebx, eax */
    ebx = eax;
    /* 5EAC3: mov dword ptr [0x7358ec], 9 */
    U32(0x007358ECu, 0) = (uint32_t)(0x9u);
    /* 5EACD: mov dword ptr [0x7358f0], 3 */
    U32(0x007358F0u, 0) = (uint32_t)(0x3u);
    /* 5EAD7: mov byte ptr [0x7358fb], 0 */
    U8(0x007358FBu, 0) = (uint8_t)(0x0u);
    /* 5EADE: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 5EAE1: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EAE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EAE5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EAE6: ja 0x5eb3b */
    if (CC_A(fl)) goto L_5EB3B;
    /* 5EAE8: jmp dword ptr [eax*4 + 0x5ebe4] */
    switch (eax) {
    case 0: goto L_5EAEF;
    case 1: goto L_5EB00;
    case 2: goto L_5EB0B;
    case 3: goto L_5EB25;
    case 4: goto L_5EB30;
    default: goto Lret;
    }
L_5EAEF: ;
    /* 5EAEF: movsx eax, byte ptr [0x4d462b] */
    eax = SX8(U8(0x004D462Bu, 0));
    /* 5EAF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EAF7: call 0x5f2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005F2A0)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 5EAFC: mov edi, eax */
    edi = eax;
    /* 5EAFE: jmp 0x5eb3d */
    goto L_5EB3D;
L_5EB00: ;
    /* 5EB00: mov eax, ebx */
    eax = ebx;
    /* 5EB02: call 0x5f6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005F6A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 5EB07: mov edi, eax */
    edi = eax;
    /* 5EB09: jmp 0x5eb3d */
    goto L_5EB3D;
L_5EB0B: ;
    /* 5EB0B: cmp dword ptr [ebx + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EB0F: mov eax, ebx */
    eax = ebx;
    /* 5EB11: je 0x5eb1c */
    if (CC_E(fl)) goto L_5EB1C;
    /* 5EB13: call 0x5f9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005F9B0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 5EB18: mov edi, eax */
    edi = eax;
    /* 5EB1A: jmp 0x5eb3d */
    goto L_5EB3D;
L_5EB1C: ;
    /* 5EB1C: call 0x5fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0005FD20)(eax);
    /* 5EB21: mov edi, eax */
    edi = eax;
    /* 5EB23: jmp 0x5eb3d */
    goto L_5EB3D;
L_5EB25: ;
    /* 5EB25: mov eax, ebx */
    eax = ebx;
    /* 5EB27: call 0x5ff30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005FF30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 5EB2C: mov edi, eax */
    edi = eax;
    /* 5EB2E: jmp 0x5eb3d */
    goto L_5EB3D;
L_5EB30: ;
    /* 5EB30: mov edx, ebx */
    edx = ebx;
    /* 5EB32: call 0x60180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00060180)(edx);
    /* 5EB37: mov edi, eax */
    edi = eax;
    /* 5EB39: jmp 0x5eb3d */
    goto L_5EB3D;
L_5EB3B: ;
    /* 5EB3B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_5EB3D: ;
    /* 5EB3D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EB3E: mov eax, edi */
    eax = edi;
    /* 5EB40: call 0x5ec00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0005EC00)(eax, P_U32(esp, 0));
    esp += 4;
    /* 5EB45: mov byte ptr [0x7530e2], 0 */
    U8(0x007530E2u, 0) = (uint8_t)(0x0u);
    /* 5EB4C: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 5EB51: mov dword ptr [ebx], 2 */
    U32((ebx), 0) = (uint32_t)(0x2u);
    /* 5EB57: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 5EB5C: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 5EB61: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 5EB66: mov esi, eax */
    esi = eax;
    /* 5EB68: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EB6E: je 0x5ebbb */
    if (CC_E(fl)) goto L_5EBBB;
    /* 5EB70: mov edx, dword ptr [0x567530] */
    edx = U32(0x00567530u, 0);
    /* 5EB76: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5EB78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EB79: mov ecx, ebx */
    ecx = ebx;
    /* 5EB7B: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 5EB7E: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 5EB83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EB85: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 5EB8B: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 5EB91: je 0x5ebaa */
    if (CC_E(fl)) goto L_5EBAA;
    /* 5EB93: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EB95: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5EB9A: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 5EBA2: je 0x5ebaa */
    if (CC_E(fl)) goto L_5EBAA;
    /* 5EBA4: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 5EBA7: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_5EBAA: ;
    /* 5EBAA: mov edx, dword ptr [0x567530] */
    edx = U32(0x00567530u, 0);
    /* 5EBB0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5EBB2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EBB3: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 5EBB8: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_5EBBB: ;
    /* 5EBBB: mov eax, 0x464038 */
    eax = 0x464038u;
    /* 5EBC0: call 0x61d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00061D20)(eax);
    /* 5EBC5: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EBCC: jne 0x5ebde */
    if (CC_NE(fl)) goto L_5EBDE;
    /* 5EBCE: mov dword ptr [0x4d5734], edi */
    U32(0x004D5734u, 0) = (uint32_t)(edi);
    /* 5EBD4: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_5EBDE: ;
    /* 5EBDE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5EBDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5EBE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5EBE1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
