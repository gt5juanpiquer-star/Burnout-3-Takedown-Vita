/* 0x000E5DA0 — elevado automáticamente de 362 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_0002B4F0(void);
extern void fn_000E4E30(void);
extern void fn_000E4FD0(void);
extern void fn_000E5970(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_f_u_u)(uint32_t, uint32_t, float, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E5DA0(uint32_t eax)
{
    XB_COV(2816);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_E5DA0: ;
    /* E5DA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DA2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DA4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DA5: mov esi, eax */
    esi = eax;
    /* E5DA7: call 0xe4e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4E30)(esi);
    /* E5DAC: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* E5DB2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E5DB4: mov ebp, dword ptr [0x572d58] */
    ebp = U32(0x00572D58u, 0);
    /* E5DBA: jne 0xe5dc3 */
    if (CC_NE(fl)) goto L_E5DC3;
    /* E5DBC: movzx ebp, byte ptr [0x4d56e3] */
    ebp = U8(0x004D56E3u, 0);
L_E5DC3: ;
    /* E5DC3: mov dword ptr [esi + 0x134], 2 */
    U32((esi + 0x134u), 0) = (uint32_t)(0x2u);
    /* E5DCD: mov byte ptr [esi + 0x1fd], 1 */
    U8((esi + 0x1FDu), 0) = (uint8_t)(0x1u);
    /* E5DD4: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* E5DD9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5DDB: je 0xe5de6 */
    if (CC_E(fl)) goto L_E5DE6;
    /* E5DDD: mov eax, ebp */
    eax = ebp;
    /* E5DDF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* E5DE0: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5DE2: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E5DE4: mov ebp, eax */
    ebp = eax;
L_E5DE6: ;
    /* E5DE6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E5DE8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E5DEA: je 0xe5e34 */
    if (CC_E(fl)) goto L_E5E34;
    /* E5DEC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5DEE: jle 0xe5e18 */
    if (CC_LE(fl)) goto L_E5E18;
L_E5DF0: ;
    /* E5DF0: movsx eax, byte ptr [edi + 0x3c8880] */
    eax = SX8(U8((edi + 0x3C8880u), 0));
    /* E5DF7: mov ecx, dword ptr [esi + 0x138] */
    ecx = U32((esi + 0x138u), 0);
    /* E5DFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5DFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5E00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5E01: call 0xe5970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E5970)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* E5E06: mov edx, dword ptr [esi + 0x138] */
    edx = U32((esi + 0x138u), 0);
    /* E5E0C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5E0D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5E0E: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5E10: mov dword ptr [esi + 0x138], edx */
    U32((esi + 0x138u), 0) = (uint32_t)(edx);
    /* E5E16: jl 0xe5df0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5DF0; }
L_E5E18: ;
    /* E5E18: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* E5E1E: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* E5E24: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E5E26: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5E28: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* E5E2C: jle 0xe5ee2 */
    if (CC_LE(fl)) goto L_E5EE2;
    /* E5E32: jmp 0xe5e71 */
    goto L_E5E71;
L_E5E34: ;
    /* E5E34: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5E36: jle 0xe5ee2 */
    if (CC_LE(fl)) goto L_E5EE2;
    /* E5E3C: lea esp, [esp] */
    esp = (esp);
L_E5E40: ;
    /* E5E40: movsx edx, byte ptr [edi + 0x4d56d8] */
    edx = SX8(U8((edi + 0x4D56D8u), 0));
    /* E5E47: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E5E4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5E4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5E4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5E50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5E51: call 0xe5970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E5970)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* E5E56: mov edx, dword ptr [esi + 0x138] */
    edx = U32((esi + 0x138u), 0);
    /* E5E5C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5E5D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5E5E: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5E60: mov dword ptr [esi + 0x138], edx */
    U32((esi + 0x138u), 0) = (uint32_t)(edx);
    /* E5E66: jl 0xe5e40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5E40; }
    /* E5E68: jmp 0xe5ee2 */
    goto L_E5EE2;
L_E5E6D: ;
    /* E5E6D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_E5E71: ;
    /* E5E71: mov eax, dword ptr [ebx*4 + 0x572d38] */
    eax = U32((ebx * 4 + 0x572D38u), 0);
    /* E5E78: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5E7A: je 0xe5ec2 */
    if (CC_E(fl)) goto L_E5EC2;
    /* E5E7C: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* E5E7F: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* E5E85: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5E87: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5E89: jle 0xe5eb9 */
    if (CC_LE(fl)) goto L_E5EB9;
    /* E5E8B: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
L_E5E90: ;
    /* E5E90: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E5E92: je 0xe5ea5 */
    if (CC_E(fl)) goto L_E5EA5;
    /* E5E94: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5E95: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* E5E98: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5E9A: jl 0xe5e90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5E90; }
    /* E5E9C: mov eax, dword ptr [ebx*4 + 0x4a2094] */
    eax = U32((ebx * 4 + 0x4A2094u), 0);
    /* E5EA3: jmp 0xe5ed0 */
    goto L_E5ED0;
L_E5EA5: ;
    /* E5EA5: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* E5EA8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E5EAB: add eax, 0x5a3530 */
    eax = lf_add(&fl, eax, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* E5EB0: je 0xe5eb9 */
    if (CC_E(fl)) goto L_E5EB9;
    /* E5EB2: mov eax, dword ptr [eax + 0x44] */
    eax = U32((eax + 0x44u), 0);
    /* E5EB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5EB7: jge 0xe5ed0 */
    if (CC_GE(fl)) goto L_E5ED0;
L_E5EB9: ;
    /* E5EB9: mov eax, dword ptr [ebx*4 + 0x4a2094] */
    eax = U32((ebx * 4 + 0x4A2094u), 0);
    /* E5EC0: jmp 0xe5ed0 */
    goto L_E5ED0;
L_E5EC2: ;
    /* E5EC2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E5EC4: mov edi, dword ptr [0x572da8] */
    edi = U32(0x00572DA8u, 0);
    /* E5ECA: call dword ptr [edx + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xE8u), 0))(ecx);
L_E5ED0: ;
    /* E5ED0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5ED1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5ED2: call 0x2b4f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002B4F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5ED7: mov byte ptr [eax + 0x3c8880], bl */
    U8((eax + 0x3C8880u), 0) = (uint8_t)(LO8(ebx));
    /* E5EDD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5EDE: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5EE0: jl 0xe5e6d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5E6D; }
L_E5EE2: ;
    /* E5EE2: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E5EE8: movss xmm1, dword ptr [0x399a14] */
    xm1.u[0] = U32(0x00399A14u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E5EF0: movss xmm0, dword ptr [0x395fb0] */
    xm0.u[0] = U32(0x00395FB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E5EF8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5EFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5EFB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5EFD: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E5F02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E5F03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E5F04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E5F05: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E5F07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E5F08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* E5F09: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
