/* 0x000BD980 — elevado automáticamente de 332 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_SetupWorld [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BCE10(void);
extern void fn_000BD520(void);
extern void fn_000BD920(void);
extern void fn_00157780(void);
extern void fn_001577E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BD980(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2524);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_BD980: ;
    /* BD980: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD981: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD982: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD983: mov edi, eax */
    edi = eax;
    /* BD985: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* BD989: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BD98B: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* BD98D: jne 0xbd9ae */
    if (CC_NE(fl)) goto L_BD9AE;
    /* BD98F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BD993: mov eax, 9 */
    eax = 0x9u;
    /* BD998: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD99A: jne 0xbd9a6 */
    if (CC_NE(fl)) goto L_BD9A6;
    /* BD99C: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* BD99F: je 0xbd9c0 */
    if (CC_E(fl)) goto L_BD9C0;
    /* BD9A1: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BD9A4: je 0xbd9c0 */
    if (CC_E(fl)) goto L_BD9C0;
L_BD9A6: ;
    /* BD9A6: cmp dword ptr [esp + 0x18], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD9AA: jne 0xbd9c6 */
    if (CC_NE(fl)) goto L_BD9C6;
    /* BD9AC: jmp 0xbd9c2 */
    goto L_BD9C2;
L_BD9AE: ;
    /* BD9AE: cmp byte ptr [esp + 0x1c], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x1Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* BD9B2: jne 0xbd9c6 */
    if (CC_NE(fl)) goto L_BD9C6;
    /* BD9B4: cmp dword ptr [esp + 0x10], 9 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BD9B9: jne 0xbd9c6 */
    if (CC_NE(fl)) goto L_BD9C6;
    /* BD9BB: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BD9BE: jne 0xbd9c6 */
    if (CC_NE(fl)) goto L_BD9C6;
L_BD9C0: ;
    /* BD9C0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_BD9C2: ;
    /* BD9C2: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
L_BD9C6: ;
    /* BD9C6: cmp dword ptr [esp + 0x14], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BD9CB: je 0xbd9d4 */
    if (CC_E(fl)) goto L_BD9D4;
    /* BD9CD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD9CF: jmp 0xbda71 */
    goto L_BDA71;
L_BD9D4: ;
    /* BD9D4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BD9D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD9D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD9DA: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BD9DF: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BD9E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD9E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD9E6: call 0xbd920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BD920)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* BD9EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BD9ED: jne 0xbda53 */
    if (CC_NE(fl)) goto L_BDA53;
    /* BD9EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD9F0: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BD9F5: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* BD9F7: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BD9FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD9FE: jle 0xbda2d */
    if (CC_LE(fl)) goto L_BDA2D;
L_BDA00: ;
    /* BDA00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA02: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BDA07: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BDA0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA0E: call 0xbd920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BD920)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* BDA13: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BDA15: jne 0xbda29 */
    if (CC_NE(fl)) goto L_BDA29;
    /* BDA17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA18: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BDA1D: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BDA1E: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BDA23: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDA25: jl 0xbda00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BDA00; }
    /* BDA27: jmp 0xbda2d */
    goto L_BDA2D;
L_BDA29: ;
    /* BDA29: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
L_BDA2D: ;
    /* BDA2D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA2E: mov ebx, 0x4d23c0 */
    ebx = 0x4D23C0u;
    /* BDA33: call 0x1577e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001577E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* BDA38: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDA3A: jne 0xbda53 */
    if (CC_NE(fl)) goto L_BDA53;
    /* BDA3C: cmp dword ptr [esp + 0x10], 9 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BDA41: jne 0xbda4b */
    if (CC_NE(fl)) goto L_BDA4B;
    /* BDA43: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* BDA45: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* BDA49: jmp 0xbda53 */
    goto L_BDA53;
L_BDA4B: ;
    /* BDA4B: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
L_BDA53: ;
    /* BDA53: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BDA57: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA58: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA59: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BDA5E: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BDA63: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* BDA65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA67: call 0xbce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BCE10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BDA6C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BDA6F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_BDA71: ;
    /* BDA71: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* BDA75: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BDA79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA7A: mov dword ptr [esi + 0x25c], edx */
    U32((esi + 0x25Cu), 0) = (uint32_t)(edx);
    /* BDA80: mov dl, byte ptr [esp + 0x20] */
    SET_LO8(edx, P_U8((esp + 0x20u), 0));
    /* BDA84: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* BDA86: mov dword ptr [esi + 0x260], ecx */
    U32((esi + 0x260u), 0) = (uint32_t)(ecx);
    /* BDA8C: mov cl, byte ptr [esp + 0x28] */
    SET_LO8(ecx, P_U8((esp + 0x28u), 0));
    /* BDA90: mov byte ptr [esi + 0x264], dl */
    U8((esi + 0x264u), 0) = (uint8_t)(LO8(edx));
    /* BDA96: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BDA9A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDA9B: mov ebx, esi */
    ebx = esi;
    /* BDA9D: mov dword ptr [esi + 0x258], edi */
    U32((esi + 0x258u), 0) = (uint32_t)(edi);
    /* BDAA3: mov dword ptr [esi + 0x254], edi */
    U32((esi + 0x254u), 0) = (uint32_t)(edi);
    /* BDAA9: mov dword ptr [esi + 0x244], eax */
    U32((esi + 0x244u), 0) = (uint32_t)(eax);
    /* BDAAF: mov dword ptr [esi + 0x240], eax */
    U32((esi + 0x240u), 0) = (uint32_t)(eax);
    /* BDAB5: mov byte ptr [esi + 0x265], cl */
    U8((esi + 0x265u), 0) = (uint8_t)(LO8(ecx));
    /* BDABB: mov dword ptr [esi + 0x250], edx */
    U32((esi + 0x250u), 0) = (uint32_t)(edx);
    /* BDAC1: call 0xbd520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000BD520)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* BDAC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BDAC7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BDAC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BDAC9: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
